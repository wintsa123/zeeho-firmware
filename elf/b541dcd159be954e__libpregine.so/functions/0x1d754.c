// 功能：实现 SOBJ_SetVODBuf_Threshold_Low：设置、写入或发送数据；调用 FUN_0001a65c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SOBJ_SetVODBuf_Threshold_Low
// 地址：0x1d754
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_SetVODBuf_Threshold_Low(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    FUN_0001a65c(0xfffffffa);
    return 0xfffffffa;
  }
  *(undefined4 *)(param_1 + 0x240c) = param_2;
  return 0;
}
