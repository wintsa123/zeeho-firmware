// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009e61a
// 地址：0x9e61a
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e61a(uint param_1,uint *param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (2 < param_1) {
    return 0x16;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(byte *)(iVar1 + -0x4c);
  }
  *(char *)(iVar1 + -0x4c) = (char)param_1;
  return 0;
}
