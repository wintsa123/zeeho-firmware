// 功能：实现 thunk_FUN_0002f958：处理相关业务逻辑；调用 FUN_0002d130、FUN_0003067c、FUN_000306d4、FUN_000306b4、FUN_0002d028，操作全局量 DAT_0005984c、LAB_0002f976，根据条件分支处理，读写参数对象字段。
// 名称：thunk_FUN_0002f958
// 地址：0x2f9b0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int thunk_FUN_0002f958(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0002d130(0);
  if (iVar1 == 0) {
    return 0;
  }
  if (DAT_0005984c == 0) {
    DAT_0005984c = FUN_0003067c(0xc,1);
    if (DAT_0005984c != 0) {
      iVar1 = FUN_000306d4();
      if (iVar1 != 0) goto LAB_0002f976;
      FUN_000306b4(DAT_0005984c);
      DAT_0005984c = iVar1;
    }
    iVar1 = DAT_0005984c;
    FUN_0002d028(DAT_0005984c);
  }
  else {
    iVar1 = FUN_000306d4();
    if (iVar1 != 0) {
LAB_0002f976:
      *(undefined4 *)(iVar1 + 8) = param_1;
    }
    FUN_0002d028(0);
  }
  return iVar1;
}
