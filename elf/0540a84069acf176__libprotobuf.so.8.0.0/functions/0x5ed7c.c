// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidivmod、FUN_0005ed1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005ed7c
// 地址：0x5ed7c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

int FUN_0005ed7c(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 extraout_r1;
  int iVar2;

  iVar2 = *param_2 * 0xffff + param_2[1];
  __aeabi_uidivmod(iVar2,*(undefined4 *)(param_1 + 4));
  piVar1 = (int *)FUN_0005ed1c(param_1,extraout_r1,param_2,iVar2);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return 0;
  }
  return *piVar1;
}
