// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x161c，返回处理结果。
// 名称：FUN_0005c418
// 地址：0x5c418
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005c418(undefined4 *param_1,int param_2)

{
  *param_1 = *(undefined4 *)(param_2 + 0x161c);
  return 0;
}
