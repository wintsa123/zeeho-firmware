// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b2d0、FUN_000974c8，使用字符串 "number %s is not in %lld..%lld range"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b380
// 地址：0x1b380
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001b380(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  if ((*param_1 == '+') || (*param_1 == '-')) {
    pcVar1 = param_1 + 1;
    if (param_1[1] == '-') {
      uVar3 = 0x80000000;
    }
    else {
      uVar3 = 0x7fffffff;
    }
  }
  else {
    uVar3 = 0x7fffffff;
    pcVar1 = param_1;
  }
  iVar2 = FUN_0001b2d0(pcVar1,10,0,uVar3,0,param_2);
  if (*param_1 == '-') {
    iVar2 = -iVar2;
  }
  if ((iVar2 < param_2) || (param_3 < iVar2)) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("number %s is not in %lld..%lld range",param_1,param_2,param_2 >> 0x1f,param_3,
                 param_3 >> 0x1f);
  }
  return;
}
