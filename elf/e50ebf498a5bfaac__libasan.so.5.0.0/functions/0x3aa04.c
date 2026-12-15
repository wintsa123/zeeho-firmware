// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e8f74、FUN_000e6ef0、FUN_000e6f10、FUN_000e8534、FUN_000dc3f4，使用字符串 "ERROR: AddressSanitizer: specified RSS limit …"，并访问全局量 DAT_000fff88，根据条件分支处理。
// 名称：FUN_0003aa04
// 地址：0x3aa04
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003aa04(int param_1)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = FUN_000e8f74();
  if (iVar1 == 0) {
    FUN_000e6ef0(&DAT_000fff88,&DAT_00115a58);
    FUN_000e6f10("ERROR: AddressSanitizer: specified RSS limit exceeded, currently set to soft_rss_limit_mb=%zd\n"
                 ,DAT_00189a0c);
    puVar2 = &DAT_00115a58;
  }
  else {
    FUN_000e6ef0(&DAT_000fff88,&DAT_001005c8);
    FUN_000e6f10("ERROR: AddressSanitizer: specified RSS limit exceeded, currently set to soft_rss_limit_mb=%zd\n"
                 ,DAT_00189a0c);
    puVar2 = &DAT_00100060;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar2);
  FUN_000e8534(*(undefined4 *)(param_1 + 0x408));
  FUN_000dc3f4();
  FUN_000e8fc0(param_1 + 4,*(undefined4 *)(param_1 + 0x408),0);
  return;
}
