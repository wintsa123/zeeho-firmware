// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017dcf8、FUN_001825e0、FUN_0018b924，读写参数对象字段。
// 名称：FUN_0018c318
// 地址：0x18c318
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018c318(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [292];

  FUN_0017dcf8(auStack_178,param_2 + param_3,8,param_3);
  FUN_001825e0(auStack_158,auStack_138,param_2,8,param_3);
  FUN_0018b924(param_1,auStack_178,auStack_158,param_3,8);
  return;
}
