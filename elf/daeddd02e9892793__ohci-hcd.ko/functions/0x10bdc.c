// 功能：实现 debug_registers_open：输出日志或调试信息；调用 FUN_00010b9c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：debug_registers_open
// 地址：0x10bdc
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 debug_registers_open(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00010b9c(*(undefined4 *)(param_1 + 0x120),fill_registers_buffer);
  *(int *)(param_2 + 0x78) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
