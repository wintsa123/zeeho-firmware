// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fopen、fgets、fclose，使用字符串 "rb"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011ea8
// 地址：0x11ea8
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00011ea8(undefined4 param_1,char *param_2,code *param_3)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  char acStack_118 [256];

  iVar2 = -1;
  __stream = fopen(param_2,"rb");
  if (__stream != (FILE *)0x0) {
    iVar2 = -1;
    do {
      pcVar1 = fgets(acStack_118,0x100,__stream);
      if (pcVar1 == (char *)0x0) break;
      iVar2 = (*param_3)(param_1,acStack_118);
    } while (iVar2 == 0);
    fclose(__stream);
  }
  return iVar2;
}
