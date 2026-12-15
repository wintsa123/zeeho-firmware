// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputs、FUN_00010d54、fprintf、FUN_00010d9c，使用字符串 "---dump table----- "，包含循环遍历。
// 名称：FUN_000109b0
// 地址：0x109b0
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

void FUN_000109b0(undefined4 param_1)

{
  int param2;
  int *piVar1;
  int param2_00;

  fputs("---dump table-----\n",stderr);
  param2 = FUN_00010d54(param_1);
  fprintf(stderr,"table size[%d]\n",param2);
  fprintf(stderr,"carplay key[%d]\n",0x5cf);
  fprintf(stderr,"auto key[%d]\n",0x58b);
  for (param2_00 = 0; param2_00 < param2; param2_00 = param2_00 + 1) {
    piVar1 = (int *)FUN_00010d9c(param_1,param2_00);
    fprintf(stderr,"index[%d] key[%d] value[%d]\n",param2_00,*piVar1,piVar1[1]);
  }
  fputs("--------\n",stderr);
  return;
}
