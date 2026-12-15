// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rb32，读写参数对象字段，返回处理结果。
// 名称：FUN_00057650
// 地址：0x57650
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00057650(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = avio_rb32(param_2);
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  return 0;
}
