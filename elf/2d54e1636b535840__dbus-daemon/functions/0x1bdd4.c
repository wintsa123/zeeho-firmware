// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002865c、FUN_0002410c、FUN_000192a8、FUN_00028f60、FUN_00028570，使用字符串 "/org/freedesktop/DBus"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001bdd4
// 地址：0x1bdd4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bdd4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_1c [2];

  local_1c[0] = param_2;
  iVar1 = FUN_0002865c("/org/freedesktop/DBus","org.freedesktop.DBus","NameAcquired");
  if (iVar1 == 0) {
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return 0;
  }
  uVar2 = FUN_000192a8(param_1);
  iVar3 = FUN_00028f60(iVar1,uVar2);
  if (((iVar3 == 0) || (iVar3 = FUN_00028570(iVar1,0x73,local_1c,0), iVar3 == 0)) ||
     (iVar3 = FUN_000193fc(param_3,param_1,iVar1), iVar3 == 0)) {
    FUN_00026440(iVar1);
    FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    return 0;
  }
  FUN_00026440(iVar1);
  return 1;
}
