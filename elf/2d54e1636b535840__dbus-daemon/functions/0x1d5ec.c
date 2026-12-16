// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001bdd4、FUN_0001d1d4、FUN_0002fac0、FUN_0002fb48、FUN_0002fa9c，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d5ec
// 地址：0x1d5ec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d5ec(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = FUN_0001bdd4(param_2,*(undefined4 *)(param_1 + 8),param_4,param_5);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_0001d1d4(param_1,param_2);
  }
  else {
    iVar1 = FUN_0001d1d4(param_1,param_2);
  }
  if (iVar1 != 0) {
    iVar5 = *(int *)(iVar1 + 8);
    if ((int)(param_3 << 0x1e) < 0) {
      param_1 = param_1 + 0xc;
      FUN_0002fac0(param_1,iVar1);
      uVar2 = FUN_0002fb48(param_1);
      FUN_0002fa9c(param_1,uVar2,iVar1);
    }
    *(byte *)(iVar5 + 0xc) =
         (byte)param_3 & 1 | (byte)(((param_3 & 7) >> 2) << 1) | *(byte *)(iVar5 + 0xc) & 0xfc;
    return 1;
  }
  piVar3 = (int *)FUN_000306d4(*(undefined4 *)(*(int *)(param_1 + 4) + 0x10));
  if (piVar3 != (int *)0x0) {
    piVar3[2] = param_2;
    piVar3[1] = param_1;
    *piVar3 = 1;
    iVar1 = FUN_00019058(param_2,param_1);
    if (iVar1 == 0) {
      FUN_00030758(*(undefined4 *)(*(int *)(param_1 + 4) + 0x10),piVar3);
    }
    else {
      *(byte *)(piVar3 + 3) =
           (byte)param_3 & 1 | (byte)(((param_3 & 7) >> 2) << 1) | *(byte *)(piVar3 + 3) & 0xfc;
      if (((int)(param_3 << 0x1e) < 0) && (*(int *)(param_1 + 0xc) != 0)) {
        uVar2 = FUN_0002fb48(param_1 + 0xc);
        iVar1 = FUN_0002fa38(param_1 + 0xc,uVar2,piVar3);
      }
      else {
        iVar1 = FUN_0002f9f0(param_1 + 0xc,piVar3);
      }
      if (iVar1 == 0) {
        iVar1 = *piVar3;
        *piVar3 = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          FUN_0001d258(piVar3);
        }
      }
      else {
        piVar4 = (int *)FUN_00030594(8);
        if (piVar4 != (int *)0x0) {
          piVar4[1] = param_1;
          *piVar4 = (int)piVar3;
          iVar1 = FUN_00019934(param_4,0x1d339,piVar4,0x1d2d9);
          if (iVar1 != 0) {
            *(int *)piVar4[1] = *(int *)piVar4[1] + 1;
            *piVar3 = *piVar3 + 1;
            FUN_0001ff4c(*(undefined4 *)(*piVar4 + 8));
            return 1;
          }
          FUN_000305a8(piVar4);
        }
        FUN_0001d274(param_1,piVar3);
      }
    }
  }
  FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
  return 0;
}
