// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Unwind_VRS_Get，返回处理结果。
// 名称：FUN_420d8bf8
// 地址：0x420d8bf8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 FUN_420d8bf8(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;

  _Unwind_VRS_Get(param_1,0,param_2,0,&local_c);
  return local_c;
}
