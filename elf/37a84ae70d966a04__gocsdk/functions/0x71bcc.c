// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00071bcc
// 地址：0x71bcc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00071bcc(undefined4 *param_1)

{
  undefined4 uVar1;

  *param_1 = &PTR_FUN_000af870;
  param_1[1] = &PTR_LAB_000af8ac;
  uVar1 = thunk_FUN_00072048();
  param_1[2] = uVar1;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  memset(param_1 + 7,0,0x400);
  return param_1;
}
