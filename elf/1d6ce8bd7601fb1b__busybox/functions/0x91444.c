// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xff00、0x1300，返回处理结果。
// 名称：FUN_00091444
// 地址：0x91444
// 组件：busybox
// 反编译器：Ghidra 12.2

uint * FUN_00091444(uint *param_1)

{
  uint *puVar1;

  puVar1 = (uint *)*param_1;
  if ((puVar1 == (uint *)0x0) || ((*puVar1 & 0xff00) != 0x1300)) {
    *param_1 = 0;
    return puVar1;
  }
  *param_1 = puVar1[3];
  return (uint *)puVar1[2];
}
