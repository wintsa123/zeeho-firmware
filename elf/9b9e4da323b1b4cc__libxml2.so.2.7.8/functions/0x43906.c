// 功能：实现 xmlStringGetNodeList：查询、读取或获取所需数据；调用 xmlNodeAddContentLen、xmlNewDocTextLen、__xmlSimpleError、xmlCopyCharMultiByte、xmlNewDocText，使用字符串 "invalid decimal character value "，并访问全局量 LAB_00043972，根据条件分支处理。
// 名称：xmlStringGetNodeList
// 地址：0x43906
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlStringGetNodeList(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  char *local_3c;
  undefined1 auStack_34 [16];

  iVar11 = 0;
  if (param_2 != (byte *)0x0) {
    iVar11 = 0;
    iVar12 = 0;
    local_3c = "invalid decimal character value\n";
    pbVar3 = param_2;
    while (*pbVar3 != 0) {
      if (*pbVar3 == 0x26) {
        if (pbVar3 == param_2) {
LAB_00043972:
          iVar6 = iVar11;
        }
        else {
          if ((iVar12 != 0) && (*(int *)(iVar12 + 4) == 3)) {
            xmlNodeAddContentLen(iVar12);
            goto LAB_00043972;
          }
          iVar6 = xmlNewDocTextLen(param_1,param_2,(int)pbVar3 - (int)param_2);
          if (iVar6 == 0) {
            return iVar11;
          }
          if (iVar12 == 0) {
            iVar12 = iVar6;
          }
          else {
            *(int *)(iVar12 + 0x18) = iVar6;
            *(int *)(iVar6 + 0x1c) = iVar12;
            iVar12 = iVar6;
            iVar6 = iVar11;
          }
        }
        iVar11 = iVar6;
        if (pbVar3[1] == 0x23) {
          uVar9 = (uint)pbVar3[2];
          if (uVar9 != 0x78) {
            param_2 = pbVar3 + 2;
            iVar7 = 0;
LAB_00043a3a:
            if (uVar9 != 0x3b) {
              if ((uVar9 - 0x30 & 0xff) < 10) goto code_r0x00043a46;
              uVar8 = 0x515;
              pcVar10 = local_3c;
LAB_00043a2c:
              __xmlSimpleError(2,uVar8,param_1,pcVar10,0);
              goto LAB_00043a32;
            }
            goto LAB_000439a8;
          }
          param_2 = pbVar3 + 3;
          iVar7 = 0;
          bVar1 = pbVar3[3];
          while (uVar9 = (uint)bVar1, uVar9 != 0x3b) {
            if ((uVar9 - 0x30 & 0xff) < 10) {
              iVar7 = (uVar9 - 0x30) + iVar7 * 0x10;
            }
            else {
              if ((uVar9 - 0x61 & 0xff) < 6) {
                iVar7 = (uVar9 - 0x61) + iVar7 * 0x10;
              }
              else {
                if (5 < (uVar9 - 0x41 & 0xff)) {
                  uVar8 = 0x514;
                  pcVar10 = "invalid hexadecimal character value\n";
                  goto LAB_00043a2c;
                }
                iVar7 = (uVar9 - 0x41) + iVar7 * 0x10;
              }
              iVar7 = iVar7 + 10;
            }
            param_2 = param_2 + 1;
            bVar1 = *param_2;
          }
LAB_000439a8:
          param_2 = param_2 + 1;
          if (iVar7 == 0) goto LAB_00043a32;
          iVar11 = xmlCopyCharMultiByte(auStack_34);
          auStack_34[iVar11] = 0;
          iVar11 = xmlNewDocText(param_1,auStack_34);
          if (iVar11 != 0) {
            if (iVar12 == 0) {
              iVar12 = iVar11;
              iVar6 = iVar11;
            }
            else {
              iVar12 = xmlAddNextSibling(iVar12,iVar11);
            }
          }
          pbVar3 = param_2;
          iVar11 = iVar6;
        }
        else {
          pbVar3 = pbVar3 + 1;
          pbVar2 = pbVar3;
          do {
            param_2 = pbVar2;
            if (*param_2 == 0) {
              __xmlSimpleError(2,0x516,param_1,"unterminated entity reference %15s\n",pbVar3);
              return iVar6;
            }
            pbVar2 = param_2 + 1;
          } while (*param_2 != 0x3b);
          if (pbVar3 != param_2) {
            iVar7 = xmlStrndup(pbVar3,(int)param_2 - (int)pbVar3);
            iVar4 = xmlGetDocEntity(param_1,iVar7);
            if ((iVar4 == 0) || (*(int *)(iVar4 + 0x30) != 6)) {
              iVar11 = xmlNewReference(param_1,iVar7);
              if (iVar11 == 0) {
                if (iVar7 == 0) {
                  return iVar6;
                }
                (*xmlFree)(iVar7);
                return iVar6;
              }
              if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) == 0)) {
                iVar5 = xmlStringGetNodeList(param_1,*(undefined4 *)(iVar11 + 0x28));
                *(undefined4 *)(iVar4 + 0x44) = 1;
                *(int *)(iVar4 + 0xc) = iVar5;
                for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
                  *(int *)(iVar5 + 0x14) = iVar4;
                }
              }
              if (iVar12 == 0) {
                iVar12 = iVar11;
              }
              else {
LAB_00043abe:
                iVar12 = xmlAddNextSibling(iVar12,iVar11);
                iVar11 = iVar6;
              }
            }
            else if (iVar12 == 0) {
              iVar11 = xmlNewDocText(param_1);
              iVar12 = iVar11;
            }
            else {
              if (*(int *)(iVar12 + 4) != 3) {
                iVar11 = xmlNewDocText(param_1);
                goto LAB_00043abe;
              }
              xmlNodeAddContent(iVar12,*(undefined4 *)(iVar4 + 0x28));
            }
            (*xmlFree)(iVar7);
          }
          param_2 = param_2 + 1;
LAB_00043a32:
          pbVar3 = param_2;
        }
      }
      else {
        pbVar3 = pbVar3 + 1;
      }
    }
    if ((pbVar3 != param_2) || (iVar11 == 0)) {
      if ((iVar12 == 0) || (*(int *)(iVar12 + 4) != 3)) {
        iVar6 = xmlNewDocTextLen(param_1,param_2,(int)pbVar3 - (int)param_2);
        if (iVar6 != 0) {
          if (iVar12 == 0) {
            iVar11 = iVar6;
          }
          else {
            xmlAddNextSibling(iVar12,iVar6);
          }
        }
      }
      else {
        xmlNodeAddContentLen(iVar12);
      }
    }
  }
  return iVar11;
code_r0x00043a46:
  iVar7 = iVar7 * 10 + (uVar9 - 0x30);
  param_2 = param_2 + 1;
  uVar9 = (uint)*param_2;
  goto LAB_00043a3a;
}
