// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00062900、fwrite、FUN_000626ec、fputc、FUN_00062a44，使用字符串 "name="，并访问全局量 DAT_000ce190，根据条件分支处理。
// 名称：FUN_00062b0c
// 地址：0x62b0c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00062b0c(undefined4 *param_1,int param_2)

{
  int *piVar1;

  FUN_00062900();
  if (param_1[0x1f] == 0) {
    if (*(int *)(param_2 + 8) != 0) {
      fwrite("name=",1,5,(FILE *)*param_1);
      FUN_000626ec(param_1,param_1[0x1f],*(undefined4 *)(param_2 + 8));
      fputc(10,(FILE *)*param_1);
    }
    if (*(int *)(param_2 + 0x38) != 0) {
      fwrite("version=",1,8,(FILE *)*param_1);
      FUN_000626ec(param_1,param_1[0x1f],*(undefined4 *)(param_2 + 0x38));
      fputc(10,(FILE *)*param_1);
    }
    if (*(int *)(param_2 + 0x3c) != 0) {
      fwrite("encoding=",1,9,(FILE *)*param_1);
      FUN_000626ec(param_1,param_1[0x1f],*(undefined4 *)(param_2 + 0x3c));
      fputc(10,(FILE *)*param_1);
    }
    if (*(int *)(param_2 + 0x48) != 0) {
      fwrite(&DAT_000ce190,1,4,(FILE *)*param_1);
      FUN_000626ec(param_1,param_1[0x1f],*(undefined4 *)(param_2 + 0x48));
      fputc(10,(FILE *)*param_1);
    }
    if (*(int *)(param_2 + 0x28) != 0) {
      fwrite("standalone=true\n",1,0x10,(FILE *)*param_1);
    }
  }
  for (piVar1 = *(int **)(param_2 + 0x34); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    FUN_00062a44(param_1,piVar1);
  }
  return;
}
