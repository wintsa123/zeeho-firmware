// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138、FUN_0000dcb4、FUN_0000e658、FUN_0000e618、FUN_0000f328，使用字符串 "<unknown>"，并访问全局量 DAT_0003d7a4，根据条件分支处理。
// 名称：FUN_0000dd54
// 地址：0xdd54
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000dd54(int param_1)

{
  undefined4 *puVar1;

  DAT_0003d7a4 = *(undefined4 *)(param_1 + 8);
  puVar1 = (undefined4 *)FUN_00009138();
  *puVar1 = 0;
  DAT_0003d308 = *(undefined4 *)(param_1 + 0xc);
  DAT_0003d30c = (char *)**(int **)(param_1 + 4);
  if (DAT_0003d30c == (char *)0x0) {
    DAT_0003d30c = "<unknown>";
  }
  DAT_0003b268 = *(undefined4 *)(param_1 + 0x10);
  puVar1 = (undefined4 *)FUN_0000dcb4(0x19);
  DAT_0003d7a8 = *puVar1;
  FUN_0000e658();
  FUN_0000e618();
  FUN_0000f328();
  return;
}
