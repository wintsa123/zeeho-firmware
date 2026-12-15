// 功能：内部函数：作为内部辅助例程执行数据处理；调用 accept、__errno_location、fcntl、FUN_00019848、close，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012916
// 地址：0x12916
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00012916(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int __fd;
  int iVar2;
  undefined4 uVar3;
  socklen_t local_24;
  sockaddr sStack_20;

  local_24 = 0x10;
  while (__fd = accept(param_1,&sStack_20,&local_24), __fd == -1) {
    piVar1 = __errno_location();
    if (*piVar1 != 4) {
      return;
    }
  }
  if (__fd < 0) {
    return;
  }
  fcntl(__fd,2,1);
  iVar2 = FUN_00019848(__fd);
  if (iVar2 == 0) {
    close(__fd);
    return;
  }
  uVar3 = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(param_3 + 0x30);
  FUN_00019b70(iVar2,uVar3);
  return;
}
