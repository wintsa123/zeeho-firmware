// 功能：内部函数：作为内部辅助例程执行数据处理；调用 recv、__errno_location，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001a90a4
// 地址：0x1a90a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a90a4(int param_1,void *param_2,size_t param_3,ssize_t *param_4)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;

  sVar1 = recv(param_1,param_2,param_3,0);
  if (sVar1 != -1) {
    *param_4 = sVar1;
    return 0;
  }
  piVar2 = __errno_location();
  if (*piVar2 == 4 || *piVar2 == 0xb) {
    uVar3 = 0x51;
  }
  else {
    uVar3 = 0x38;
  }
  return uVar3;
}
