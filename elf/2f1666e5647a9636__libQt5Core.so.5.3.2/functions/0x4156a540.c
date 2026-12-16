// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156a50e，读写参数对象字段，返回处理结果。
// 名称：FUN_4156a540
// 地址：0x4156a540
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

char FUN_4156a540(int param_1,int param_2)

{
  char cVar1;

  cVar1 = FUN_4156a50e(param_1 + param_2 * 6);
  return (*(short *)(param_1 + param_2 * 6) == 0x25) * cVar1;
}
