// 功能：实现 htmlGetMetaEncoding：查询、读取或获取所需数据；调用 xmlStrEqual、xmlStrcasecmp、xmlStrstr，使用字符串 "html"，并访问全局量 DAT_000c724c，根据条件分支处理。
// 名称：htmlGetMetaEncoding
// 地址：0x617a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

char * htmlGetMetaEncoding(int param_1)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;

  if (param_1 == 0) {
    return (char *)0x0;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  do {
    if (iVar5 == 0) {
      return (char *)0x0;
    }
    if ((*(int *)(iVar5 + 4) == 1) && (*(int *)(iVar5 + 8) != 0)) {
      iVar1 = xmlStrEqual(*(int *)(iVar5 + 8),"html");
      if (iVar1 != 0) {
        iVar5 = *(int *)(iVar5 + 0xc);
        do {
          if (iVar5 == 0) {
            return (char *)0x0;
          }
          if ((*(int *)(iVar5 + 4) == 1) && (*(int *)(iVar5 + 8) != 0)) {
            iVar1 = xmlStrEqual(*(int *)(iVar5 + 8),&DAT_000c724c);
            if (iVar1 != 0) {
LAB_0006190e:
              iVar5 = *(int *)(iVar5 + 0xc);
              goto joined_r0x00061912;
            }
            iVar1 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),&DAT_000c961c);
            if (iVar1 != 0) {
LAB_0006181c:
              do {
                if ((((*(int *)(iVar5 + 4) == 1) && (*(int *)(iVar5 + 8) != 0)) &&
                    (iVar1 = xmlStrEqual(*(int *)(iVar5 + 8),&DAT_000c961c), iVar1 != 0)) &&
                   (iVar1 = *(int *)(iVar5 + 0x2c), iVar1 != 0)) {
                  bVar6 = false;
                  iVar7 = 0;
                  do {
                    iVar4 = *(int *)(iVar1 + 0xc);
                    if (((iVar4 != 0) && (*(int *)(iVar4 + 4) == 3)) &&
                       (*(int *)(iVar4 + 0x18) == 0)) {
                      iVar8 = *(int *)(iVar4 + 0x28);
                      iVar4 = xmlStrcasecmp(*(undefined4 *)(iVar1 + 8),"http-equiv");
                      if ((iVar4 == 0) && (iVar4 = xmlStrcasecmp(iVar8,"Content-Type"), iVar4 == 0))
                      {
                        bVar6 = true;
                      }
                      else if (iVar8 != 0) {
                        iVar4 = xmlStrcasecmp(*(undefined4 *)(iVar1 + 8),"content");
                        if (iVar4 == 0) {
                          iVar7 = iVar8;
                        }
                      }
                      bVar3 = bVar6;
                      if (iVar7 == 0) {
                        bVar3 = false;
                      }
                      if (bVar3) {
                        iVar5 = xmlStrstr(iVar7,"charset=");
                        if (((iVar5 == 0) && (iVar5 = xmlStrstr(iVar7,"Charset="), iVar5 == 0)) &&
                           (iVar5 = xmlStrstr(iVar7,"CHARSET="), iVar5 == 0)) {
                          iVar5 = xmlStrstr(iVar7,"charset =");
                          if (((iVar5 == 0) && (iVar5 = xmlStrstr(iVar7,"Charset ="), iVar5 == 0))
                             && (iVar5 = xmlStrstr(iVar7,"CHARSET ="), iVar5 == 0)) {
                            return (char *)0x0;
                          }
                          pcVar2 = (char *)(iVar5 + 9);
                        }
                        else {
                          pcVar2 = (char *)(iVar5 + 8);
                        }
                        if (*pcVar2 != ' ' && *pcVar2 != '\t') {
                          return pcVar2;
                        }
                        do {
                          pcVar2 = pcVar2 + 1;
                        } while (*pcVar2 == '\t' || *pcVar2 == ' ');
                        return pcVar2;
                      }
                    }
                    iVar1 = *(int *)(iVar1 + 0x18);
                  } while (iVar1 != 0);
                }
                iVar5 = *(int *)(iVar5 + 0x18);
joined_r0x00061912:
                if (iVar5 == 0) {
                  return (char *)0x0;
                }
              } while( true );
            }
          }
          iVar5 = *(int *)(iVar5 + 0x18);
        } while( true );
      }
      iVar1 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),&DAT_000c724c);
      if (iVar1 != 0) goto LAB_0006190e;
      iVar1 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),&DAT_000c961c);
      if (iVar1 != 0) goto LAB_0006181c;
    }
    iVar5 = *(int *)(iVar5 + 0x18);
  } while( true );
}
