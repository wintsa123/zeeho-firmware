// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00038070、FUN_0002d130、FUN_0002410c、FUN_0002ee38、FUN_0002d028，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_00022052，根据条件分支处理。
// 名称：FUN_00021ee8
// 地址：0x21ee8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00021ee8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int local_50;
  int local_4c [3];
  uint local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30;
  undefined4 uStack_2c;

  local_4c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar1 = local_4c + 1;
  local_4c[1] = 0;
  local_38 = 0;
  local_40 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
  local_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
  uStack_34 = local_4c[2];
  uStack_2c = uStack_3c;
  iVar2 = FUN_00038070(param_1,&local_50,local_4c,param_3);
  iVar4 = 0;
  if (iVar2 != 0) {
    if (0 < local_4c[0]) {
      iVar2 = 0;
      do {
        if (param_2 != 0) {
          uVar7 = *(undefined4 *)(local_50 + iVar2 * 4);
          iVar4 = FUN_0002d130(10);
          if (iVar4 == 0) {
LAB_00022052:
            FUN_0002410c(piVar1,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
            goto LAB_00021f4e;
          }
          if (DAT_000597d8 == 0) {
            DAT_000597d8 = FUN_0002ee38(0,FUN_000305a8 + 1);
            if (DAT_000597d8 == 0) {
              FUN_0002d028(10);
            }
            else {
              iVar4 = FUN_00030610(0x222e1,0);
              if (iVar4 != 0) goto LAB_00022044;
              FUN_0002eeb4(DAT_000597d8);
              DAT_000597d8 = iVar4;
              FUN_0002d028(10);
            }
            goto LAB_00022052;
          }
          iVar4 = FUN_0003802c(uVar7,&DAT_0004243c);
          if ((iVar4 == 0) || (iVar4 = FUN_0002f01c(DAT_000597d8,iVar4), iVar4 == 0)) {
LAB_00022044:
            FUN_0002d028(10);
            goto LAB_00021f4e;
          }
          FUN_0002cfcc(*(undefined4 *)(iVar4 + 4));
          *(byte *)(iVar4 + 0x88) = *(byte *)(iVar4 + 0x88) | 0x20;
          iVar3 = FUN_0002d508(*(undefined4 *)(iVar4 + 0x34));
          if (iVar3 == 0) {
            FUN_0001f900(iVar4);
            goto LAB_00022044;
          }
          FUN_0001ff30(iVar4);
          FUN_0001f900(iVar4);
          FUN_0002d028(10);
LAB_00021f76:
          FUN_00023fb4(&local_38);
          goto LAB_00021f7c;
        }
LAB_00021f4e:
        iVar3 = FUN_0002d28c(*(undefined4 *)(local_50 + iVar2 * 4),piVar1);
        if (iVar3 != 0) {
          iVar4 = FUN_0001fcac();
          FUN_0002d444(iVar3);
          if (iVar4 == 0) {
            FUN_0002410c(piVar1,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
          }
          else {
            if (param_2 == 0) goto LAB_00021f76;
            *(byte *)(iVar4 + 0x88) = *(byte *)(iVar4 + 0x88) | 1;
            iVar3 = FUN_0003802c(*(undefined4 *)(local_50 + iVar2 * 4),&DAT_0004243c);
            FUN_0002cfcc(*(undefined4 *)(iVar4 + 4));
            *(byte *)(iVar4 + 0x88) = *(byte *)(iVar4 + 0x88) | 0x20;
            FUN_0001ff30(iVar4);
            if (iVar3 == 0) {
              iVar3 = FUN_0002d130(10);
              if (iVar3 != 0) {
                iVar3 = FUN_0002f9b8(&DAT_000597dc,iVar4);
                if (iVar3 != 0) {
LAB_00022114:
                  FUN_0002d028(10);
                  FUN_0001f900(iVar4);
                  goto LAB_00021f76;
                }
LAB_00021fa0:
                FUN_0002d028(10);
              }
            }
            else {
              iVar5 = FUN_0002f548(iVar3);
              if (iVar5 != 0) {
                iVar3 = FUN_0002f548(iVar3);
                if (iVar3 != 0) {
                  iVar6 = FUN_0002d130(10);
                  if (iVar6 != 0) {
                    iVar6 = FUN_0002f3e8(DAT_000597d8,iVar5,iVar4);
                    if (iVar6 == 0) {
                      FUN_000305a8(iVar5);
                      FUN_000305a8(iVar3);
                      goto LAB_00021fa0;
                    }
                    *(int *)(iVar4 + 0x7c) = iVar3;
                    goto LAB_00022114;
                  }
                  FUN_000305a8(iVar3);
                }
                FUN_000305a8(iVar5);
              }
            }
            FUN_0002410c(piVar1,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
            FUN_00021db4(iVar4);
            FUN_00020ff0(iVar4);
          }
        }
        if (iVar2 == 0) {
          FUN_000241a4(piVar1,&local_38);
        }
        else {
          FUN_00023fb4(piVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_4c[0]);
    }
    FUN_000241a4(&local_38,param_3);
    iVar4 = 0;
LAB_00021f7c:
    FUN_00038008(local_50);
  }
  return iVar4;
}
