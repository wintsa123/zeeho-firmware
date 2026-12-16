// 功能：实现 xmlStringLenGetNodeList：查询、读取或获取所需数据；调用 xmlNodeAddContentLen、xmlNewDocTextLen、xmlCopyCharMultiByte、xmlNewDocText、xmlAddNextSibling，使用字符串 "invalid decimal character value "，并访问全局量 LAB_0004405c，根据条件分支处理。
// 名称：xmlStringLenGetNodeList
// 地址：0x43fe8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlStringLenGetNodeList(undefined4 param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  char *local_40;
  undefined1 auStack_34 [16];

  pbVar11 = param_2 + param_3;
  iVar10 = 0;
  if (param_2 != (byte *)0x0) {
    iVar10 = 0;
    iVar12 = 0;
    local_40 = "invalid decimal character value\n";
    pbVar9 = param_2;
    while ((pbVar9 < pbVar11 && (*pbVar9 != 0))) {
      if (*pbVar9 == 0x26) {
        if (pbVar9 == param_2) {
LAB_0004405c:
          iVar4 = iVar10;
        }
        else {
          if ((iVar12 != 0) && (*(int *)(iVar12 + 4) == 3)) {
            xmlNodeAddContentLen(iVar12);
            goto LAB_0004405c;
          }
          iVar4 = xmlNewDocTextLen(param_1,param_2,(int)pbVar9 - (int)param_2);
          if (iVar4 == 0) {
            return iVar10;
          }
          if (iVar12 == 0) {
            iVar12 = iVar4;
          }
          else {
            *(int *)(iVar12 + 0x18) = iVar4;
            *(int *)(iVar4 + 0x1c) = iVar12;
            iVar12 = iVar4;
            iVar4 = iVar10;
          }
        }
        param_2 = pbVar9 + 2;
        iVar10 = iVar4;
        if (((param_2 < pbVar11) && (pbVar9[1] == 0x23)) && (pbVar9[2] == 0x78)) {
          param_2 = pbVar9 + 3;
          iVar5 = 0;
          if (param_2 < pbVar11) {
            uVar7 = (uint)pbVar9[3];
          }
          else {
            uVar7 = 0;
          }
          while (uVar7 != 0x3b) {
            while( true ) {
              if ((uVar7 - 0x30 & 0xff) < 10) {
                iVar5 = (uVar7 - 0x30) + iVar5 * 0x10;
              }
              else {
                if ((uVar7 - 0x61 & 0xff) < 6) {
                  iVar5 = (uVar7 - 0x61) + iVar5 * 0x10;
                }
                else {
                  if (5 < (uVar7 - 0x41 & 0xff)) {
                    uVar6 = 0x514;
                    pcVar8 = "invalid hexadecimal character value\n";
                    goto LAB_00044110;
                  }
                  iVar5 = (uVar7 - 0x41) + iVar5 * 0x10;
                }
                iVar5 = iVar5 + 10;
              }
              param_2 = param_2 + 1;
              if (param_2 < pbVar11) break;
              uVar7 = 0;
            }
            uVar7 = (uint)*param_2;
          }
LAB_0004409e:
          param_2 = param_2 + 1;
          if (iVar5 == 0) goto LAB_00044116;
          iVar10 = xmlCopyCharMultiByte(auStack_34);
          auStack_34[iVar10] = 0;
          iVar10 = xmlNewDocText(param_1,auStack_34);
          if (iVar10 != 0) {
            if (iVar12 == 0) {
              iVar12 = iVar10;
              iVar4 = iVar10;
            }
            else {
              iVar12 = xmlAddNextSibling(iVar12,iVar10);
            }
          }
          pbVar9 = param_2;
          iVar10 = iVar4;
        }
        else {
          pbVar1 = pbVar9 + 1;
          if ((pbVar1 < pbVar11) && (pbVar9[1] == 0x23)) {
            iVar5 = 0;
            if (param_2 < pbVar11) {
              uVar7 = (uint)pbVar9[2];
            }
            else {
              uVar7 = 0;
            }
            while (uVar7 != 0x3b) {
LAB_00044150:
              if (9 < (uVar7 - 0x30 & 0xff)) {
                uVar6 = 0x515;
                pcVar8 = local_40;
LAB_00044110:
                __xmlSimpleError(2,uVar6,param_1,pcVar8,0);
                goto LAB_00044116;
              }
              param_2 = param_2 + 1;
              iVar5 = iVar5 * 10 + (uVar7 - 0x30);
              if (pbVar11 <= param_2) goto code_r0x00044164;
              uVar7 = (uint)*param_2;
            }
            goto LAB_0004409e;
          }
          pbVar9 = pbVar1;
          do {
            param_2 = pbVar9;
            if (param_2 == pbVar11) {
LAB_00044194:
              __xmlSimpleError(2,0x516,param_1,"unterminated entity reference %15s\n",pbVar1);
              return iVar4;
            }
            if (*param_2 == 0) goto LAB_00044194;
            pbVar9 = param_2 + 1;
          } while (*param_2 != 0x3b);
          if (pbVar1 != param_2) {
            iVar5 = xmlStrndup(pbVar1,(int)param_2 - (int)pbVar1);
            iVar2 = xmlGetDocEntity(param_1,iVar5);
            if ((iVar2 == 0) || (*(int *)(iVar2 + 0x30) != 6)) {
              iVar10 = xmlNewReference(param_1,iVar5);
              if (iVar10 == 0) {
                if (iVar5 == 0) {
                  return iVar4;
                }
                (*xmlFree)(iVar5);
                return iVar4;
              }
              if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 0)) {
                iVar3 = xmlStringGetNodeList(param_1,*(undefined4 *)(iVar10 + 0x28));
                *(undefined4 *)(iVar2 + 0x44) = 1;
                *(int *)(iVar2 + 0xc) = iVar3;
                for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
                  *(int *)(iVar3 + 0x14) = iVar2;
                  *(int *)(iVar2 + 0x10) = iVar3;
                }
              }
              if (iVar12 == 0) {
                iVar12 = iVar10;
              }
              else {
LAB_000441f4:
                iVar12 = xmlAddNextSibling(iVar12,iVar10);
                iVar10 = iVar4;
              }
            }
            else if (iVar12 == 0) {
              iVar10 = xmlNewDocText(param_1);
              iVar12 = iVar10;
            }
            else {
              if (*(int *)(iVar12 + 4) != 3) {
                iVar10 = xmlNewDocText(param_1);
                goto LAB_000441f4;
              }
              xmlNodeAddContent(iVar12,*(undefined4 *)(iVar2 + 0x28));
            }
            (*xmlFree)(iVar5);
          }
          param_2 = param_2 + 1;
LAB_00044116:
          pbVar9 = param_2;
        }
      }
      else {
        pbVar9 = pbVar9 + 1;
      }
    }
    if ((pbVar9 != param_2) || (iVar10 == 0)) {
      if ((iVar12 == 0) || (*(int *)(iVar12 + 4) != 3)) {
        iVar4 = xmlNewDocTextLen(param_1,param_2,(int)pbVar9 - (int)param_2);
        if (iVar4 != 0) {
          if (iVar12 == 0) {
            iVar10 = iVar4;
          }
          else {
            xmlAddNextSibling(iVar12,iVar4);
          }
        }
      }
      else {
        xmlNodeAddContentLen(iVar12);
      }
    }
  }
  return iVar10;
code_r0x00044164:
  uVar7 = 0;
  goto LAB_00044150;
}
