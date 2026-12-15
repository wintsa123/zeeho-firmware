// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、__tls_get_addr，根据条件分支处理，返回处理结果。
// 名称：FUN_4101027c
// 地址：0x4101027c
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_4101027c(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  param_1 = (int *)*param_1;
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(uint *)*piVar1 < (uint)param_1[2]) ||
     (uVar3 = ((uint *)*piVar1)[*param_1 * 2], uVar3 == 0xffffffff)) {
    iVar2 = __tls_get_addr(param_1);
    iVar2 = iVar2 - (int)piVar1;
  }
  else {
    iVar2 = (uVar3 + param_1[1]) - (int)piVar1;
  }
  return iVar2;
}
