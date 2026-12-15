// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffffa14、0xfffffffe、0xffff7fb4。
// 名称：FUN_0009dcee
// 地址：0x9dcee
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009dcee(uint *param_1)

{
  *param_1 = *param_1 & 0xfffffa14;
  param_1[1] = param_1[1] & 0xfffffffe;
  param_1[3] = param_1[3] & 0xffff7fb4;
  param_1[2] = param_1[2] & 0xfffffecf | 0x30;
  *(undefined2 *)((int)param_1 + 0x16) = 0x100;
  return;
}
