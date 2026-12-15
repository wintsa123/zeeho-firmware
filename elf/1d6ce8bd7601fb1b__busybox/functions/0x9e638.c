// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009e638
// 地址：0x9e638
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e638(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(*(int *)(iVar1 + -0x2c) + param_1 * 4) != param_2) {
    *(int *)(*(int *)(iVar1 + -0x2c) + param_1 * 4) = param_2;
    *(byte *)(iVar1 + -0x4a) = *(byte *)(iVar1 + -0x4a) | 1;
  }
  return 0;
}
