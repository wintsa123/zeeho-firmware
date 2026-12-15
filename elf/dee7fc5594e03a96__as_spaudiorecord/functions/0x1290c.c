// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fwrite、fopen、fprintf，使用字符串 "[AST][ERR]File path is NULL. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001290c
// 地址：0x1290c
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined4 FUN_0001290c(int param_1,char *param_2,int param_3)

{
  FILE *pFVar1;
  undefined4 uVar2;
  char *__modes;

  if (param_2 == (char *)0x0) {
    fwrite("[AST][ERR]File path is NULL.\n",1,0x1d,stdout);
    uVar2 = 0;
  }
  else {
    if (param_3 << 0x1f < 0) {
      __modes = "rb";
    }
    else if (param_3 << 0x1e < 0) {
      __modes = "wb";
    }
    else {
      __modes = "rb+";
    }
    pFVar1 = fopen(param_2,__modes);
    *(FILE **)(param_1 + 4) = pFVar1;
    if (pFVar1 == (FILE *)0x0) {
      fprintf(stdout,"[AST][ERR]Failed to open file \'%s\'.\n",param_2);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *(short *)(param_1 + 8) = (short)param_3;
    }
  }
  return uVar2;
}
