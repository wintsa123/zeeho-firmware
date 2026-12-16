// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_42025878、dbus_set_error_const、FUN_4202d4dc、FUN_4202d824、FUN_4202d6d0，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_42049418，根据条件分支处理。
// 名称：FUN_42025aac
// 地址：0x42025aac
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
FUN_42025aac(int param_1,int param_2,int *param_3,undefined4 *param_4,undefined4 param_5,int param_6
            )

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *local_2c;
  undefined1 auStack_28 [20];

  iVar1 = FUN_42025878(*(undefined4 *)(param_1 + 8),param_3,1,0,0);
  if (iVar1 == 0) {
    dbus_set_error_const(param_6,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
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
  iVar1 = FUN_4202d4dc(auStack_28);
  if (iVar1 == 0) {
    local_2c = "(cannot represent path: out of memory!)";
    pcVar3 = (char *)0x0;
    goto LAB_42025b3e;
  }
  if (*param_3 == 0) {
    iVar1 = FUN_4202d824(auStack_28,0x2f);
    if (iVar1 != 0) goto LAB_42025af8;
  }
  else {
    do {
      iVar1 = FUN_4202d824(auStack_28,0x2f);
      if ((iVar1 == 0) || (iVar1 = FUN_4202d6d0(auStack_28,*param_3), iVar1 == 0))
      goto LAB_42025b32;
      param_3 = param_3 + 1;
    } while (*param_3 != 0);
LAB_42025af8:
    iVar1 = FUN_4202d5d8(auStack_28,&local_2c);
    if (iVar1 != 0) {
      FUN_4202d520(auStack_28);
      pcVar3 = local_2c;
      if (local_2c == (char *)0x0) {
        local_2c = "(cannot represent path: out of memory!)";
      }
      else {
      }
      goto LAB_42025b3e;
    }
  }
LAB_42025b32:
  pcVar3 = (char *)0x0;
  FUN_4202d520(auStack_28);
  local_2c = "(cannot represent path: out of memory!)";
LAB_42025b3e:
  dbus_set_error(param_6,"org.freedesktop.DBus.Error.ObjectPathInUse",
                 "A handler is already registered for %s",local_2c);
  dbus_free(pcVar3);
  return 0;
}
