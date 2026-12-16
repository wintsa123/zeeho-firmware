// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cfd8，读写参数对象字段，返回处理结果。
// 名称：FUN_00049934
// 地址：0x49934
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00049934(undefined4 param_1,int param_2)

{
  *(uint *)(param_2 + 0x5c) = *(uint *)(param_2 + 0x5c) & 0xfffffffd;
  FUN_0001cfd8();
  return 0;
}
