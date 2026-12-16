// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stpcpy、strstr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00010eb4
// 地址：0x10eb4
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_00010eb4(char *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char acStack_90 [128];

  pcVar3 = (char *)*param_3;
  iVar1 = -(param_2 + 10U & 0xfffffff8);
  if (pcVar3 == (char *)0x0) {
    return false;
  }
  acStack_90[iVar1 + 0x80] = 0x7c;
  pcVar2 = __stpcpy(acStack_90 + iVar1 + 0x81,param_1);
  *pcVar2 = '|';
  pcVar2[1] = '\0';
  pcVar3 = strstr(pcVar3,acStack_90 + iVar1 + 0x80);
  return pcVar3 != (char *)0x0;
}
