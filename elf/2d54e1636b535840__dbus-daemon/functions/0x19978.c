// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00028814、FUN_000268b0、thunk_FUN_0002fb48、FUN_00024214、FUN_0001c5a8，使用字符串 "org.freedesktop.DBus.Error.AccessDenied"，并访问全局量 LAB_00018708_1，根据条件分支处理。
// 名称：FUN_00019978
// 地址：0x19978
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_00019978(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;

  uVar6 = 1;
  iVar4 = param_4;
  iVar1 = FUN_00028814(param_5);
  if (iVar1 == 0) {
    iVar2 = FUN_000268b0(param_5);
    iVar3 = thunk_FUN_0002fb48(*(undefined4 *)(param_1 + 0x24));
    iVar1 = 0;
    while (uVar6 = 0, iVar3 != 0) {
      iVar7 = *(int *)(iVar3 + 8);
      if (((*(int *)(iVar7 + 0x10) == iVar2) && (*(int *)(iVar7 + 8) == param_3)) &&
         (*(int *)(iVar7 + 0xc) == param_4)) {
        FUN_00024214(param_6,"org.freedesktop.DBus.Error.AccessDenied",
                     "Message has the same reply serial as a currently-outstanding existing method call"
                     ,*(int *)(iVar7 + 0xc),iVar4);
        return 0;
      }
      iVar3 = FUN_0001c5a8(*(undefined4 *)(param_1 + 0x24));
      if (*(int *)(iVar7 + 8) == param_3) {
        iVar1 = iVar1 + 1;
      }
    }
    iVar4 = FUN_000150e8(*(undefined4 *)(param_1 + 0x14));
    if (iVar4 <= iVar1) {
      FUN_00024214(param_6,"org.freedesktop.DBus.Error.LimitsExceeded",
                   "The maximum number of pending replies per connection has been reached");
      return 0;
    }
    iVar4 = FUN_0003059c(0x14);
    if (iVar4 == 0) {
      FUN_0002410c(param_6,"org.freedesktop.DBus.Error.NoMemory",
                   "Memory allocation failure in message bus");
    }
    else {
      *(int *)(iVar4 + 8) = param_3;
      *(int *)(iVar4 + 0xc) = param_4;
      *(int *)(iVar4 + 0x10) = iVar2;
      piVar5 = (int *)FUN_0003059c(8);
      if (piVar5 == (int *)0x0) {
        FUN_0002410c(param_6,"org.freedesktop.DBus.Error.NoMemory",
                     "Memory allocation failure in message bus");
        FUN_000305a8(iVar4);
      }
      else {
        iVar1 = FUN_0001c54c(*(undefined4 *)(param_1 + 0x24),iVar4);
        if (iVar1 == 0) {
          FUN_0002410c(param_6,"org.freedesktop.DBus.Error.NoMemory",
                       "Memory allocation failure in message bus");
          FUN_000305a8(piVar5);
          FUN_000305a8(iVar4);
          uVar6 = 0;
        }
        else {
          iVar1 = FUN_00019934(param_2,0x188b9,piVar5,&LAB_00018708_1);
          if (iVar1 != 0) {
            *piVar5 = iVar4;
            piVar5[1] = param_1;
            FUN_00031e30(iVar4,iVar4 + 4);
            return 1;
          }
          FUN_0002410c(param_6,"org.freedesktop.DBus.Error.NoMemory",
                       "Memory allocation failure in message bus");
          thunk_FUN_0002faf8(*(undefined4 *)(param_1 + 0x24),iVar4);
          FUN_000305a8(piVar5);
          FUN_000305a8(iVar4);
          uVar6 = 0;
        }
      }
    }
  }
  return uVar6;
}
