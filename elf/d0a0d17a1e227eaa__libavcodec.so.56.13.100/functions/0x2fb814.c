// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002fa8d8，读写参数对象字段。
// 名称：FUN_002fb814
// 地址：0x2fb814
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002fb814(int param_1,int param_2,int param_3)

{
  FUN_002fa8d8();
  FUN_002fa8d8(param_1 + 8,param_2 + 8,param_3,param_3,6,0xc);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  FUN_002fa8d8(param_1,param_2,param_3,param_3,6,0xc);
  FUN_002fa8d8(param_1 + 8,param_2 + 8,param_3,param_3,6,0xc);
  return;
}
