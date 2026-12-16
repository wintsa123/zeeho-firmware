// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "Pbm popping %d NS "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00036ce8
// 地址：0x36ce8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00036ce8(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;

  if (*param_2 != 0) {
    iVar3 = *param_1;
    if (*param_1 < param_3) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar4)(*puVar2,"Pbm popping %d NS\n",param_3);
      param_3 = *param_1;
      iVar3 = param_3;
    }
    if (0 < iVar3) {
      if (param_3 < 1) {
        return param_3;
      }
      puVar2 = (undefined4 *)(*param_2 + iVar3 * 4);
      puVar1 = puVar2 + -param_3;
      do {
        puVar2 = puVar2 + -1;
        *puVar2 = 0;
      } while (puVar2 != puVar1);
      *param_1 = iVar3 - param_3;
      return param_3;
    }
  }
  return 0;
}
