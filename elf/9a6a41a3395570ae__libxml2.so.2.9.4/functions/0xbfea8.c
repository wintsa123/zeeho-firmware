// 功能：实现 xmlBufAttrSerializeTxtContent：转换、编码或序列化数据；调用 xmlBufAdd、__xmlSimpleError、xmlStrdup、FUN_000bf584，使用字符串 "&#13;"，并访问全局量 LAB_000bfed4，根据条件分支处理。
// 名称：xmlBufAttrSerializeTxtContent
// 地址：0xbfea8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlBufAttrSerializeTxtContent(undefined4 param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  undefined1 auStack_34 [16];

  if (param_4 == (byte *)0x0) {
    return;
  }
  bVar5 = *param_4;
  if (bVar5 != 0) {
    pbVar8 = param_4;
LAB_000bfed4:
    do {
      if (bVar5 == 10) {
        if (param_4 != pbVar8) {
          xmlBufAdd(param_1,pbVar8,(int)param_4 - (int)pbVar8);
        }
        pbVar7 = param_4 + 1;
        xmlBufAdd(param_1,&DAT_000e1654,5);
        bVar5 = param_4[1];
        pbVar8 = pbVar7;
      }
      else {
        if (bVar5 == 0xd) {
          if (param_4 != pbVar8) {
            xmlBufAdd(param_1,pbVar8,(int)param_4 - (int)pbVar8);
          }
          pbVar7 = param_4 + 1;
          xmlBufAdd(param_1,"&#13;",5);
          bVar5 = param_4[1];
          param_4 = pbVar7;
          pbVar8 = pbVar7;
          if (bVar5 == 0) break;
          goto LAB_000bfed4;
        }
        if (bVar5 == 9) {
          if (param_4 != pbVar8) {
            xmlBufAdd(param_1,pbVar8,(int)param_4 - (int)pbVar8);
          }
          pbVar8 = param_4 + 1;
          xmlBufAdd(param_1,&DAT_000e1664,4);
          bVar5 = param_4[1];
          goto joined_r0x000bffbc;
        }
        if (bVar5 == 0x22) {
          if (param_4 != pbVar8) {
            xmlBufAdd(param_1,pbVar8,(int)param_4 - (int)pbVar8);
          }
          xmlBufAdd(param_1,"&quot;",6);
          bVar5 = param_4[1];
joined_r0x000bffbc:
          pbVar8 = param_4 + 1;
        }
        else {
          if (bVar5 == 0x3c) {
            if (param_4 != pbVar8) {
              xmlBufAdd(param_1,pbVar8,(int)param_4 - (int)pbVar8);
            }
            xmlBufAdd(param_1,&DAT_000e166c,4);
            bVar5 = param_4[1];
            goto joined_r0x000bffbc;
          }
          if (bVar5 == 0x3e) {
            if (param_4 != pbVar8) {
              xmlBufAdd(param_1,pbVar8,(int)param_4 - (int)pbVar8);
            }
            xmlBufAdd(param_1,&DAT_000e1674,4);
            bVar5 = param_4[1];
joined_r0x000c0012:
            pbVar7 = param_4 + 1;
            pbVar8 = pbVar7;
            goto joined_r0x000c00c4;
          }
          if (bVar5 == 0x26) {
            if (param_4 != pbVar8) {
              xmlBufAdd(param_1,pbVar8,(int)param_4 - (int)pbVar8);
            }
            xmlBufAdd(param_1,"&amp;",5);
            bVar5 = param_4[1];
            goto joined_r0x000c0012;
          }
          bVar1 = bVar5 & 0x80;
          bVar5 = param_4[1];
          if (bVar1 != 0) {
            if (bVar5 == 0) {
              pbVar7 = param_4 + 1;
              break;
            }
            if ((param_2 == 0) || (*(int *)(param_2 + 0x3c) == 0)) {
              if (param_4 != pbVar8) {
                xmlBufAdd(param_1,pbVar8,(int)param_4 - (int)pbVar8);
              }
              uVar4 = (uint)*param_4;
              if (uVar4 < 0xc0) {
                __xmlSimpleError(7,0x578,param_3,"string is not in UTF-8\n",0);
                if (param_2 != 0) {
                  uVar2 = xmlStrdup("ISO-8859-1");
                  *(undefined4 *)(param_2 + 0x3c) = uVar2;
                }
              }
              else {
                if (uVar4 < 0xe0) {
                  iVar6 = 2;
                  uVar4 = param_4[1] & 0x3f | (uVar4 & 0x1f) << 6;
LAB_000c0080:
                  if (uVar4 < 0x100) {
                    if (1 < uVar4 - 9 && (uVar4 < 0x20 && uVar4 != 0xd)) goto LAB_000c00ea;
                  }
                  else {
                    uVar3 = uVar4 - 0x100;
                    bVar9 = uVar3 == 0xd700;
                    if (0xd6ff < uVar3) {
                      bVar9 = uVar4 - 0xe000 == 0x1ffd;
                    }
                    if (((0xd6ff < uVar3 && 0x1ffc < uVar4 - 0xe000) && !bVar9) &&
                       (0xfffff < uVar4 - 0x10000)) goto LAB_000c00ea;
                  }
                  pbVar7 = param_4 + iVar6;
                  FUN_000bf584(auStack_34);
                  xmlBufAdd(param_1,auStack_34,0xffffffff);
                  bVar5 = param_4[iVar6];
                  pbVar8 = pbVar7;
                  goto joined_r0x000c00c4;
                }
                if (uVar4 < 0xf0) {
                  if (param_4[2] != 0) {
                    iVar6 = 3;
                    uVar4 = param_4[2] & 0x3f | (param_4[1] & 0x3f | (uVar4 & 0xf) << 6) << 6;
                    goto LAB_000c0080;
                  }
                }
                else if (((uVar4 < 0xf8) && (param_4[2] != 0)) && (param_4[3] != 0)) {
                  iVar6 = 4;
                  uVar4 = param_4[3] & 0x3f |
                          (param_4[2] & 0x3f | (param_4[1] & 0x3f | (uVar4 & 7) << 6) << 6) << 6;
                  goto LAB_000c0080;
                }
LAB_000c00ea:
                __xmlSimpleError(7,0x579,param_3,"invalid character value\n",0);
                if (param_2 != 0) {
                  uVar2 = xmlStrdup("ISO-8859-1");
                  *(undefined4 *)(param_2 + 0x3c) = uVar2;
                }
              }
              pbVar7 = param_4 + 1;
              FUN_000bf584(auStack_34,*param_4);
              xmlBufAdd(param_1,auStack_34,0xffffffff);
              bVar5 = param_4[1];
              pbVar8 = pbVar7;
              goto joined_r0x000c00c4;
            }
          }
        }
joined_r0x000bffbc:
        pbVar7 = param_4 + 1;
      }
joined_r0x000c00c4:
      param_4 = pbVar7;
    } while (bVar5 != 0);
    if (pbVar8 != pbVar7) {
      xmlBufAdd(param_1,pbVar8,(int)pbVar7 - (int)pbVar8);
    }
  }
  return;
}
