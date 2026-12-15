// 功能：内部函数：作为内部辅助例程执行数据处理；调用 recv、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c254
// 地址：0x1c254
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c254(int param_1,size_t param_2,void *param_3,ssize_t *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  ssize_t sVar3;

  sVar3 = recv(*(int *)(param_1 + 8),param_3,param_2,0);
  if (sVar3 == -1) {
    piVar2 = __errno_location();
    if (*piVar2 == 0xb) {
      return 0x192fa3b5;
    }
    uVar1 = errno2result();
    return uVar1;
  }
  if (sVar3 == 0) {
    return 0x192fa3c8;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + sVar3;
  if (param_4 == (ssize_t *)0x0) {
    return 0;
  }
  *param_4 = sVar3;
  return 0;
}
