// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136，使用字符串 "dynamic"，并访问全局量 PTR_s_，根据条件分支处理。
// 名称：FUN_000296a8
// 地址：0x296a8
// 组件：adbd
// 反编译器：Ghidra 12.2

char * FUN_000296a8(int param_1)

{
  int iVar1;
  char *pcVar2;

  if (param_1 < 0) {
    pcVar2 = "dynamic";
  }
  else if (param_1 < 0x29) {
    pcVar2 = (&PTR_s_<<ERROR>>_000b1a3c)[param_1];
  }
  else {
    iVar1 = FUN_00040112(DAT_000e4c10);
    if (iVar1 < param_1 + -0x29) {
      pcVar2 = "ERROR";
    }
    else {
      pcVar2 = (char *)FUN_00040136(DAT_000e4c10,param_1 + -0x29);
    }
  }
  return pcVar2;
}
