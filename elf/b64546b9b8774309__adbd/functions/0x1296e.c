// 功能：内部函数：作为内部辅助例程执行数据处理；调用 accept、__errno_location、fcntl、setsockopt、FUN_00019848，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001296e
// 地址：0x1296e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001296e(int param_1)

{
  int *piVar1;
  int __fd;
  int iVar2;
  socklen_t local_28 [2];
  sockaddr sStack_20;

  local_28[0] = 0x10;
  while (__fd = accept(param_1,&sStack_20,local_28), __fd == -1) {
    piVar1 = __errno_location();
    if (*piVar1 != 4) {
      return;
    }
  }
  if (__fd < 0) {
    return;
  }
  fcntl(__fd,2,1);
  local_28[1] = 0x10000;
  setsockopt(__fd,1,8,local_28 + 1,4);
  iVar2 = FUN_00019848(__fd);
  if (iVar2 == 0) {
    close(__fd);
    return;
  }
  FUN_0001a290();
  return;
}
