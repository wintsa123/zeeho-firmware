// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005a68c
// 地址：0x5a68c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005a68c(int param_1,uint param_2,uint param_3)

{
  if ((param_2 < *(byte *)(param_1 + 0x21)) && (param_3 < *(byte *)(param_1 + param_2 + 0x22))) {
    return *(undefined4 *)(param_1 + (param_2 + param_3) * 0x10 + 0xc);
  }
  return 0;
}
