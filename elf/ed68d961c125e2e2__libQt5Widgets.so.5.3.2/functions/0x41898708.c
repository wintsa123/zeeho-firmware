// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418986cc、__aeabi_idiv、__aeabi_idivmod，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41898708
// 地址：0x41898708
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41898708(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  int extraout_r1_00;

  iVar1 = FUN_418986cc();
  uVar2 = __aeabi_idiv(param_2 * iVar1,*(undefined4 *)(param_1 + 0x14));
  __aeabi_idivmod(uVar2,param_2);
  __aeabi_idivmod(uVar2,param_2 << 1);
  iVar1 = extraout_r1;
  if (param_2 <= extraout_r1_00) {
    iVar1 = param_2 - extraout_r1;
  }
  return iVar1;
}
