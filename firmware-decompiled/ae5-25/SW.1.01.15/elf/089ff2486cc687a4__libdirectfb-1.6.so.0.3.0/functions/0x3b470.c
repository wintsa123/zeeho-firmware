// 功能：内部函数：作为内部辅助例程执行数据处理；调用 Core_PushIdentity、dfb_surface_unlock_buffer、Core_PopIdentity，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003b470
// 地址：0x3b470
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0003b470(int param_1)

{
  int iVar1;

  Core_PushIdentity(0);
  iVar1 = *(int *)(param_1 + 0xf0);
  if (iVar1 << 0x16 < 0) {
    dfb_surface_unlock_buffer(*(undefined4 *)(param_1 + 0x25c),param_1 + 0x274);
    iVar1 = *(int *)(param_1 + 0xf0);
  }
  if (iVar1 << 0x1a < 0) {
    dfb_surface_unlock_buffer(*(undefined4 *)(param_1 + 0x210),param_1 + 0x214);
    iVar1 = *(int *)(param_1 + 0xf0);
  }
  if (iVar1 << 0x1b < 0) {
    dfb_surface_unlock_buffer(*(undefined4 *)(param_1 + 0x130),param_1 + 0x1b4);
    iVar1 = *(int *)(param_1 + 0xf0);
  }
  if (iVar1 << 0x13 < 0) {
    dfb_surface_unlock_buffer(*(undefined4 *)(param_1 + 300),param_1 + 0x18c);
  }
  Core_PopIdentity();
  *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) & 0xffffedcf;
  return;
}
