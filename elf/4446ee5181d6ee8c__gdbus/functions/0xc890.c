// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000c394、g_print、s、strlen、FUN_0000c57c，使用字符串 "%*s%s("，并访问全局量 DAT_0000f654，包含循环遍历。
// 名称：FUN_0000c890
// 地址：0xc890
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000c890(int param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  int local_c;

  for (local_c = 0;
      (*(int *)(param_1 + 0xc) != 0 && (*(int *)(*(int *)(param_1 + 0xc) + local_c * 4) != 0));
      local_c = local_c + 1) {
    FUN_0000c394(*(undefined4 *)(*(int *)(param_1 + 0xc) + local_c * 4),param_2,0);
  }
  g_print("%*s%s(",param_2,&DAT_0000f654,*(undefined4 *)(param_1 + 4));
  sVar1 = strlen(*(char **)(param_1 + 4));
  iVar2 = FUN_0000c57c(*(undefined4 *)(param_1 + 8));
  for (local_c = 0;
      (*(int *)(param_1 + 8) != 0 && (*(int *)(*(int *)(param_1 + 8) + local_c * 4) != 0));
      local_c = local_c + 1) {
    FUN_0000c474(*(undefined4 *)(*(int *)(param_1 + 8) + local_c * 4),param_2 + sVar1 + 1,
                 &DAT_0000f654,local_c == 0,iVar2 + -1 != local_c);
  }
  g_print(&DAT_0000f684);
  return;
}
