// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000237ac、fgets、_gfortran_stop_string，使用字符串 "To resume execution, type go. Other input wi…"，并访问全局量 LAB_000241ee，根据条件分支处理。
// 名称：FUN_000241b8
// 地址：0x241b8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000241b8(void)

{
  short local_c;
  char local_a;

  FUN_000237ac("To resume execution, type go.  Other input will terminate the job.\n");
  fgets((char *)&local_c,4,stdin);
  if (local_c == 0x6f67) goto LAB_000241ee;
  do {
    _gfortran_stop_string(0,0);
LAB_000241ee:
  } while (local_a != '\n');
  FUN_000237ac("RESUMED\n");
  return;
}
