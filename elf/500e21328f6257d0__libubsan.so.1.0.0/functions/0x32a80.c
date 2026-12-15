// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00032894、FUN_00032d48、FUN_0002ed58、__asan_internal_strlen、sprintf，使用字符串 "{default arg#"，并访问全局量 LAB_00032aa2，根据条件分支处理。
// 名称：FUN_00032a80
// 地址：0x32a80
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00032a80(int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  char cVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char acStack_44 [32];

  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  do {
    if (*(int *)(param_1 + 0x118) != 0) {
      return;
    }
    if (param_3[2] == 0) {
      puVar4 = (uint *)param_3[1];
      uVar1 = *puVar4;
      if (param_4 == 0) {
        if (uVar1 != 0x4d) {
          if (uVar1 < 0x4e) {
            if (4 < uVar1 - 0x1c) goto LAB_00032aa2;
          }
          else if (1 < uVar1 - 0x4f) {
            uVar12 = *(undefined4 *)(param_1 + 0x110);
            param_3[2] = 1;
            *(undefined4 *)(param_1 + 0x110) = param_3[3];
            goto LAB_00032abc;
          }
        }
      }
      else {
LAB_00032aa2:
        uVar12 = *(undefined4 *)(param_1 + 0x110);
        param_3[2] = 1;
        *(undefined4 *)(param_1 + 0x110) = param_3[3];
        if (uVar1 == 0x29) {
          FUN_00032894(param_1,param_2,puVar4 + 3,*param_3);
          *(undefined4 *)(param_1 + 0x110) = uVar12;
          return;
        }
        if (uVar1 == 0x2a) {
          FUN_00032d48(param_1,param_2,puVar4 + 2,*param_3);
          *(undefined4 *)(param_1 + 0x110) = uVar12;
          return;
        }
        if (uVar1 == 2) {
          uVar11 = *(undefined4 *)(param_1 + 0x114);
          uVar1 = puVar4[2];
          *(undefined4 *)(param_1 + 0x114) = 0;
          FUN_0002ed58(param_1,param_2,uVar1);
          *(undefined4 *)(param_1 + 0x114) = uVar11;
          if ((param_2 & 4) == 0) {
            iVar2 = __asan_internal_strlen(&DAT_00041470);
            if (iVar2 != 0) {
              uVar9 = 0x3a;
              iVar5 = *(int *)(param_1 + 0x100);
              puVar8 = &DAT_00041471;
              while( true ) {
                if (iVar5 == 0xff) {
                  *(undefined1 *)(param_1 + 0xff) = 0;
                  (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                  iVar5 = 0;
                  iVar3 = 1;
                  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                }
                else {
                  iVar3 = iVar5 + 1;
                }
                *(int *)(param_1 + 0x100) = iVar3;
                *(undefined1 *)(param_1 + iVar5) = uVar9;
                *(undefined1 *)(param_1 + 0x104) = uVar9;
                if (puVar8 == &DAT_00041470 + iVar2) break;
                uVar9 = *puVar8;
                iVar5 = iVar3;
                puVar8 = puVar8 + 1;
              }
            }
          }
          else {
            iVar2 = *(int *)(param_1 + 0x100);
            if (iVar2 == 0xff) {
              *(undefined1 *)(param_1 + 0xff) = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar2 = 0;
              iVar5 = 1;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            else {
              iVar5 = iVar2 + 1;
            }
            *(int *)(param_1 + 0x100) = iVar5;
            *(undefined1 *)(param_1 + iVar2) = 0x2e;
            *(undefined1 *)(param_1 + 0x104) = 0x2e;
          }
          puVar4 = *(uint **)(param_3[1] + 0xc);
          uVar1 = *puVar4;
          if (uVar1 == 0x47) {
            iVar2 = __asan_internal_strlen("{default arg#");
            if (iVar2 != 0) {
              pcVar6 = "{default arg#";
              cVar10 = '{';
              iVar5 = *(int *)(param_1 + 0x100);
              while( true ) {
                pcVar6 = pcVar6 + 1;
                if (iVar5 == 0xff) {
                  *(undefined1 *)(param_1 + 0xff) = 0;
                  (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                  iVar5 = 0;
                  iVar3 = 1;
                  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                }
                else {
                  iVar3 = iVar5 + 1;
                }
                *(int *)(param_1 + 0x100) = iVar3;
                *(char *)(param_1 + iVar5) = cVar10;
                *(char *)(param_1 + 0x104) = cVar10;
                if ("{default arg#" + iVar2 == pcVar6) break;
                cVar10 = *pcVar6;
                iVar5 = iVar3;
              }
            }
            sprintf(acStack_44,"%d",puVar4[3] + 1);
            iVar2 = __asan_internal_strlen(acStack_44);
            if (iVar2 != 0) {
              iVar5 = *(int *)(param_1 + 0x100);
              pcVar6 = acStack_44;
              do {
                pcVar7 = pcVar6 + 1;
                cVar10 = *pcVar6;
                if (iVar5 == 0xff) {
                  *(undefined1 *)(param_1 + 0xff) = 0;
                  (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                  iVar5 = 0;
                  iVar3 = 1;
                  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                }
                else {
                  iVar3 = iVar5 + 1;
                }
                *(int *)(param_1 + 0x100) = iVar3;
                *(char *)(param_1 + iVar5) = cVar10;
                *(char *)(param_1 + 0x104) = cVar10;
                iVar5 = iVar3;
                pcVar6 = pcVar7;
              } while (acStack_44 + iVar2 != pcVar7);
            }
            iVar2 = __asan_internal_strlen(&DAT_00041484);
            if (iVar2 == 0) goto LAB_00032bb4;
            uVar9 = 0x7d;
            iVar5 = *(int *)(param_1 + 0x100);
            puVar8 = &DAT_00041485;
            do {
              if (iVar5 == 0xff) {
                *(undefined1 *)(param_1 + 0xff) = 0;
                (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                iVar5 = 0;
                iVar3 = 1;
                *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              }
              else {
                iVar3 = iVar5 + 1;
              }
              *(int *)(param_1 + 0x100) = iVar3;
              *(undefined1 *)(param_1 + iVar5) = uVar9;
              *(undefined1 *)(param_1 + 0x104) = uVar9;
              if (&DAT_00041484 + iVar2 == puVar8) goto LAB_00032bb4;
              uVar9 = *puVar8;
              iVar5 = iVar3;
              puVar8 = puVar8 + 1;
            } while( true );
          }
          do {
            if (uVar1 != 0x4d) {
              if (uVar1 < 0x4e) {
                if (4 < uVar1 - 0x1c) goto LAB_00032b70;
              }
              else if (1 < uVar1 - 0x4f) {
LAB_00032b70:
                FUN_0002ed58(param_1,param_2,puVar4);
                *(undefined4 *)(param_1 + 0x110) = uVar12;
                return;
              }
            }
LAB_00032bb4:
            puVar4 = (uint *)puVar4[2];
            uVar1 = *puVar4;
          } while( true );
        }
LAB_00032abc:
        FUN_00032188(param_1,param_2);
        *(undefined4 *)(param_1 + 0x110) = uVar12;
      }
    }
    param_3 = (undefined4 *)*param_3;
    if (param_3 == (undefined4 *)0x0) {
      return;
    }
  } while( true );
}
