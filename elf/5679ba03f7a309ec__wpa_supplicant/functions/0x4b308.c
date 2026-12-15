// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c7cd2、FUN_0004b27a、FUN_000257a0、FUN_000c7c1c、FUN_000204c8，使用字符串 "P2P: Drop pending Action TX due to new operat…"，并访问全局量 LAB_0004b34c_1，根据条件分支处理。
// 名称：FUN_0004b308
// 地址：0x4b308
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004b308(int param_1)

{
  int iVar1;

  iVar1 = FUN_000c7cd2();
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc80) != 0) {
    FUN_0004b27a(param_1 + 0xc80);
    FUN_000257a0(&LAB_0004b34c_1,param_1,0);
    FUN_000c7c1c(param_1);
  }
  FUN_000204c8(2,"P2P: Drop pending Action TX due to new operation request");
  FUN_000c7cd8(param_1);
  return;
}
