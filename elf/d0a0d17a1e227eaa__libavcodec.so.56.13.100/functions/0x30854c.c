// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00307964、FUN_003053c0，读写参数对象字段。
// 名称：FUN_0030854c
// 地址：0x30854c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0030854c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_170 [32];
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [120];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [172];

  FUN_00307964(auStack_170,param_2 + param_3 * -2,param_3,0x14,0x34,6);
  iVar1 = param_1 + param_3 * 8;
  FUN_003053c0(param_1,auStack_150,param_3,0x34,0x14,6);
  FUN_003053c0(param_1 + 8,auStack_148,param_3,0x34,0x14,6);
  FUN_003053c0(iVar1,auStack_d0,param_3,0x34,0x14,6);
  FUN_003053c0(iVar1 + 8,auStack_c8,param_3,0x34,0x14,6);
  return;
}
