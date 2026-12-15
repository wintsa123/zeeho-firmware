// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、FUN_0007b794、xmlStrEqual、FUN_0007b570、FUN_0007bd78，使用字符串 "SYSTEM"，并访问全局量 LAB_0007c584，根据条件分支处理。
// 名称：FUN_0007c554
// 地址：0x7c554
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0007c554(int param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  int local_30;
  char *local_2c [2];

  if (param_3 == 0 || param_2 == (char *)0x0) {
    return -1;
  }
  iVar1 = xmlStrdup(param_3);
LAB_0007c584:
  cVar7 = *param_2;
  if (cVar7 != '\0') {
    do {
      uVar8 = (uint)(byte)(cVar7 - 9);
      if (uVar8 < 0x18) {
        do {
          if (-1 < (int)((0x800013U >> uVar8) << 0x1f)) goto LAB_0007c5c4;
          param_2 = param_2 + 1;
          cVar7 = *param_2;
          uVar8 = (uint)(byte)(cVar7 - 9);
        } while (uVar8 < 0x18);
        if (cVar7 == '\0') break;
      }
      if ((cVar7 == '-') && (param_2[1] == '-')) {
        cVar7 = param_2[2];
        param_2 = param_2 + 2;
        goto joined_r0x0007c84e;
      }
LAB_0007c5c4:
      iVar9 = 0;
      local_30 = 0;
      local_2c[0] = (char *)0x0;
      param_2 = (char *)FUN_0007b794(param_2,local_2c);
      if (local_2c[0] == (char *)0x0) {
LAB_0007c8d6:
        iVar9 = -(uint)(param_2 == (char *)0x0);
LAB_0007c7e6:
        if (iVar1 == 0) {
          return iVar9;
        }
        goto LAB_0007c7ec;
      }
      if ((0x17 < (byte)(*param_2 - 9)) ||
         (-1 < (int)((0x800013U >> (uint)(byte)(*param_2 - 9)) << 0x1f))) goto LAB_0007c7e6;
      do {
        param_2 = param_2 + 1;
        if (0x17 < (byte)(*param_2 - 9)) break;
      } while ((int)((0x800013U >> (uint)(byte)(*param_2 - 9)) << 0x1f) < 0);
      iVar9 = xmlStrEqual(local_2c[0],"SYSTEM");
      if (iVar9 == 0) {
        iVar9 = xmlStrEqual(local_2c[0],"PUBLIC");
        if (iVar9 != 0) {
          iVar9 = 0xe;
          (*xmlFree)(local_2c[0]);
LAB_0007c6dc:
          local_2c[0] = (char *)0x0;
          param_2 = (char *)FUN_0007b570(param_2,local_2c);
          if (param_2 == (char *)0x0) {
LAB_0007c7ce:
            if (local_2c[0] != (char *)0x0) {
              (*xmlFree)();
            }
            if (local_30 == 0) {
              iVar9 = -1;
            }
            else {
              iVar9 = -1;
              (*xmlFree)();
            }
            goto LAB_0007c7e6;
          }
          pcVar5 = (char *)FUN_0007bd78(local_2c[0]);
          if (pcVar5 != (char *)0x0) {
            if (local_2c[0] != (char *)0x0) {
              (*xmlFree)();
            }
            if (*pcVar5 == '\0') {
              (*xmlFree)(pcVar5);
              local_2c[0] = (char *)0x0;
            }
            else {
              local_2c[0] = pcVar5;
            }
          }
          uVar8 = (uint)(byte)(*param_2 - 9);
          if (uVar8 < 0x18) goto LAB_0007c642;
LAB_0007c71a:
          if (iVar9 - 0xdU < 2) goto LAB_0007c672;
          goto LAB_0007c722;
        }
        iVar9 = xmlStrEqual(local_2c[0],"DELEGATE");
        if (iVar9 != 0) {
          iVar9 = 0x14;
          (*xmlFree)(local_2c[0]);
          goto LAB_0007c6dc;
        }
        iVar9 = xmlStrEqual(local_2c[0],"ENTITY");
        if (iVar9 != 0) {
          (*xmlFree)(local_2c[0]);
          if (*param_2 == '%') {
            iVar9 = 0x10;
          }
          else {
            iVar9 = 0xf;
          }
LAB_0007c792:
          local_2c[0] = (char *)0x0;
          param_2 = (char *)FUN_0007b794(param_2,local_2c);
          if (param_2 != (char *)0x0) {
            if ((0x17 < (byte)(*param_2 - 9)) ||
               (-1 < (int)((0x800013U >> (uint)(byte)(*param_2 - 9)) << 0x1f))) goto LAB_0007c71a;
            do {
              param_2 = param_2 + 1;
              if (0x17 < (byte)(*param_2 - 9)) break;
            } while ((int)((0x800013U >> (uint)(byte)(*param_2 - 9)) << 0x1f) < 0);
            param_2 = (char *)FUN_0007b570(param_2,&local_30);
joined_r0x0007c94a:
            if (param_2 == (char *)0x0) goto LAB_0007c7ce;
            goto LAB_0007c722;
          }
          goto LAB_0007c7ce;
        }
        iVar9 = xmlStrEqual(local_2c[0],"DOCTYPE");
        if (iVar9 != 0) {
          iVar9 = 0x11;
LAB_0007c8c6:
          (*xmlFree)(local_2c[0]);
          goto LAB_0007c792;
        }
        iVar9 = xmlStrEqual(local_2c[0],"LINKTYPE");
        if (iVar9 != 0) {
          iVar9 = 0x12;
          (*xmlFree)(local_2c[0]);
          goto LAB_0007c792;
        }
        pcVar5 = (char *)xmlStrEqual(local_2c[0],"NOTATION");
        if (pcVar5 != (char *)0x0) {
          iVar9 = 0x13;
          goto LAB_0007c8c6;
        }
        pcVar6 = (char *)xmlStrEqual(local_2c[0],"SGMLDECL");
        if (pcVar6 != (char *)0x0) {
          (*xmlFree)(local_2c[0]);
          local_2c[0] = pcVar5;
          param_2 = (char *)FUN_0007b570(param_2,&local_30);
          goto joined_r0x0007c94a;
        }
        iVar9 = xmlStrEqual(local_2c[0],"DOCUMENT");
        if (iVar9 != 0) {
          (*xmlFree)(local_2c[0]);
          local_2c[0] = pcVar6;
          param_2 = (char *)FUN_0007b570(param_2,&local_30);
          goto joined_r0x0007c94a;
        }
        iVar9 = xmlStrEqual(local_2c[0],"CATALOG");
        if (iVar9 != 0) {
          (*xmlFree)(local_2c[0]);
          local_2c[0] = (char *)0x0;
          param_2 = (char *)FUN_0007b570(param_2,&local_30);
          if (param_2 != (char *)0x0) {
            if (param_4 == 0) {
              iVar9 = xmlBuildURI(local_30,iVar1);
              if (iVar9 != 0) {
                FUN_0007c4b4(param_1,iVar9);
                (*xmlFree)(iVar9);
              }
            }
            else {
              iVar2 = FUN_0007be20(0x16,local_30,0,0,0,0);
              iVar3 = xmlHashAddEntry(*(undefined4 *)(param_1 + 0x34),local_30,iVar2);
              iVar9 = 0;
              if (iVar2 != 0) {
                iVar9 = iVar3;
              }
              if ((iVar9 < 0) && (*(int *)(iVar2 + 0x20) != 1)) {
                FUN_0007bcac(iVar2);
              }
            }
            goto LAB_0007c722;
          }
          goto LAB_0007c7ce;
        }
        iVar9 = xmlStrEqual(local_2c[0],&DAT_000d1454);
        if (iVar9 != 0) {
          (*xmlFree)(local_2c[0]);
          local_2c[0] = (char *)0x0;
          param_2 = (char *)FUN_0007b570(param_2,&local_30);
          if (param_2 == (char *)0x0) goto LAB_0007c7ce;
          if (iVar1 != 0) {
            (*xmlFree)(iVar1);
          }
          iVar1 = xmlStrdup(local_30);
          goto LAB_0007c722;
        }
        iVar9 = xmlStrEqual(local_2c[0],"OVERRIDE");
        if (iVar9 != 0) {
          (*xmlFree)();
          param_2 = (char *)FUN_0007b794(param_2,local_2c);
          if (local_2c[0] == (char *)0x0) goto LAB_0007c8d6;
          (*xmlFree)(local_2c[0]);
          if (param_2 == (char *)0x0) goto LAB_0007c89e;
          goto LAB_0007c584;
        }
        (*xmlFree)(local_2c[0]);
        local_2c[0] = (char *)0x0;
      }
      else {
        (*xmlFree)(local_2c[0]);
        local_2c[0] = (char *)0x0;
        param_2 = (char *)FUN_0007b570(param_2,local_2c);
        if (param_2 == (char *)0x0) goto LAB_0007c7ce;
        iVar9 = 0xd;
        uVar8 = (uint)(byte)(*param_2 - 9);
        if (uVar8 < 0x18) {
LAB_0007c642:
          if (-1 < (int)((0x800013U >> uVar8) << 0x1f)) goto LAB_0007c71a;
          do {
            param_2 = param_2 + 1;
            if (0x17 < (byte)(*param_2 - 9)) break;
          } while ((int)((0x800013U >> (uint)(byte)(*param_2 - 9)) << 0x1f) < 0);
          param_2 = (char *)FUN_0007b570(param_2,&local_30);
          if (param_2 == (char *)0x0) goto LAB_0007c7ce;
          if (1 < iVar9 - 0xdU) goto LAB_0007c722;
        }
LAB_0007c672:
        iVar2 = xmlBuildURI(local_30,iVar1);
        if (iVar2 != 0) {
          iVar3 = FUN_0007be20(iVar9,local_2c[0],iVar2,0,0,0);
          iVar4 = xmlHashAddEntry(*(undefined4 *)(param_1 + 0x34),local_2c[0],iVar3);
          iVar9 = 0;
          if (iVar3 != 0) {
            iVar9 = iVar4;
          }
          if ((iVar9 < 0) && (*(int *)(iVar3 + 0x20) != 1)) {
            FUN_0007bcac(iVar3);
            (*xmlFree)(iVar2);
          }
          else {
            (*xmlFree)(iVar2);
          }
        }
LAB_0007c722:
        if (local_2c[0] != (char *)0x0) {
          (*xmlFree)();
        }
      }
      if (local_30 == 0) goto LAB_0007c584;
      (*xmlFree)();
      cVar7 = *param_2;
      if (cVar7 == '\0') break;
    } while( true );
  }
  if (iVar1 == 0) {
    return 0;
  }
  iVar9 = 0;
  goto LAB_0007c7ec;
joined_r0x0007c84e:
  if (cVar7 == '\0') goto LAB_0007c89e;
  bVar10 = cVar7 == '-';
  cVar7 = param_2[1];
  if ((bVar10) && (cVar7 == '-')) goto code_r0x0007c860;
  param_2 = param_2 + 1;
  goto joined_r0x0007c84e;
code_r0x0007c860:
  param_2 = param_2 + 2;
  goto LAB_0007c584;
LAB_0007c89e:
  iVar9 = -1;
  if (iVar1 == 0) {
    return -1;
  }
LAB_0007c7ec:
  (*xmlFree)(iVar1);
  return iVar9;
}
