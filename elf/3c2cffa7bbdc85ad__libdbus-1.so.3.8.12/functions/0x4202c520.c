// 功能：实现 thunk_FUN_4202c4c8：处理相关业务逻辑；调用 FUN_42029ca0、FUN_4202d1ec、FUN_4202d244、FUN_4202d224、FUN_42029b98，操作全局量 DAT_420494b8、LAB_4202c4e6，根据条件分支处理，读写参数对象字段。
// 名称：thunk_FUN_4202c4c8
// 地址：0x4202c520
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int thunk_FUN_4202c4c8(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_42029ca0(0);
  if (iVar1 == 0) {
    return 0;
  }
  if (DAT_420494b8 == 0) {
    DAT_420494b8 = FUN_4202d1ec(0xc,1);
    if (DAT_420494b8 != 0) {
      iVar1 = FUN_4202d244();
      if (iVar1 != 0) goto LAB_4202c4e6;
      FUN_4202d224(DAT_420494b8);
      DAT_420494b8 = iVar1;
    }
    iVar1 = DAT_420494b8;
    FUN_42029b98(DAT_420494b8);
  }
  else {
    iVar1 = FUN_4202d244();
    if (iVar1 != 0) {
LAB_4202c4e6:
      *(undefined4 *)(iVar1 + 8) = param_1;
    }
    FUN_42029b98(0);
  }
  return iVar1;
}
