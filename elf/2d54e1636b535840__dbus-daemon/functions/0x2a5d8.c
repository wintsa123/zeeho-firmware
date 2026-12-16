// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002a3a4、FUN_0002410c、FUN_0003096c、FUN_00030cb4、FUN_00030b60，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_0005935c，根据条件分支处理。
// 名称：FUN_0002a5d8
// 地址：0x2a5d8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_0002a5d8(int param_1,int param_2,int *param_3,undefined4 *param_4,undefined4 param_5,int param_6
            )

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *local_2c;
  undefined1 auStack_28 [20];

  iVar1 = FUN_0002a3a4(*(undefined4 *)(param_1 + 8),param_3,1,0,0);
  if (iVar1 == 0) {
    FUN_0002410c(param_6,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
    return 0;
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    *(undefined4 *)(iVar1 + 0xc) = param_4[1];
    uVar2 = *param_4;
    *(byte *)(iVar1 + 0x20) = *(byte *)(iVar1 + 0x20) & 0xfe | param_2 != 0;
    *(undefined4 *)(iVar1 + 8) = uVar2;
    *(undefined4 *)(iVar1 + 0x10) = param_5;
    return 1;
  }
  if (param_6 == 0) {
    return 0;
  }
  iVar1 = FUN_0003096c(auStack_28);
  if (iVar1 == 0) {
    local_2c = "(cannot represent path: out of memory!)";
    pcVar3 = (char *)0x0;
    goto LAB_0002a66a;
  }
  if (*param_3 == 0) {
    iVar1 = FUN_00030cb4(auStack_28,0x2f);
    if (iVar1 != 0) goto LAB_0002a624;
  }
  else {
    do {
      iVar1 = FUN_00030cb4(auStack_28,0x2f);
      if ((iVar1 == 0) || (iVar1 = FUN_00030b60(auStack_28,*param_3), iVar1 == 0))
      goto LAB_0002a65e;
      param_3 = param_3 + 1;
    } while (*param_3 != 0);
LAB_0002a624:
    iVar1 = FUN_00030a68(auStack_28,&local_2c);
    if (iVar1 != 0) {
      FUN_000309b0(auStack_28);
      pcVar3 = local_2c;
      if (local_2c == (char *)0x0) {
        local_2c = "(cannot represent path: out of memory!)";
      }
      else {
      }
      goto LAB_0002a66a;
    }
  }
LAB_0002a65e:
  pcVar3 = (char *)0x0;
  FUN_000309b0(auStack_28);
  local_2c = "(cannot represent path: out of memory!)";
LAB_0002a66a:
  FUN_00024214(param_6,"org.freedesktop.DBus.Error.ObjectPathInUse",
               "A handler is already registered for %s",local_2c);
  FUN_000305a8(pcVar3);
  return 0;
}
