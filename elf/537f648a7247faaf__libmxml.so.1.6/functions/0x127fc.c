// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000127fc
// 地址：0x127fc
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int FUN_000127fc(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4,int param_5,
                code *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;

  if ((param_3 != (code *)0x0) &&
     (iVar1 = (*param_3)(param_1,param_4,param_3,param_4,param_4), iVar1 != 0)) {
    pcVar4 = (char *)(iVar1 + -1);
    while( true ) {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == '\0') break;
      iVar1 = (*param_6)(*pcVar4,param_2);
      if (iVar1 < 0) {
        return -1;
      }
      if (*pcVar4 == '\n') {
        param_5 = 0;
      }
      else if (*pcVar4 == '\t') {
        uVar3 = param_5 + 8;
        uVar2 = uVar3 & 7;
        if (-1 < (int)-uVar3) {
          uVar2 = -(-uVar3 & 7);
        }
        param_5 = uVar3 - uVar2;
      }
      else {
        param_5 = param_5 + 1;
      }
    }
  }
  return param_5;
}
