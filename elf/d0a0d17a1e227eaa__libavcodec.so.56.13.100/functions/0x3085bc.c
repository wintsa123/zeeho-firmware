// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00307964、FUN_003053c0，读写参数对象字段。
// 名称：FUN_003085bc
// 地址：0x3085bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003085bc(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [120];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [168];

  FUN_00307964(auStack_168,param_2 + param_3 * -2,param_3,0x34,0x14,6);
  iVar1 = param_1 + param_3 * 8;
  FUN_003053c0(param_1,auStack_148,param_3,0x14,0x14,5);
  FUN_003053c0(param_1 + 8,auStack_140,param_3,0x14,0x14,5);
  FUN_003053c0(iVar1,auStack_c8,param_3,0x14,0x14,5);
  FUN_003053c0(iVar1 + 8,auStack_c0,param_3,0x14,0x14,5);
  return;
}
