// 功能：内部函数：作为内部辅助例程执行数据处理；调用 accept4、__errno_location、accept、FUN_00032498，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0003265c
// 地址：0x3265c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0003265c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  socklen_t local_2c;
  sockaddr sStack_28;

  local_2c = 0x10;
  do {
    iVar1 = accept4(param_1,&sStack_28,&local_2c,0x80000);
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    if ((iVar3 - 0x16U & 0xffffffef) == 0) {
      iVar1 = accept(param_1,&sStack_28,&local_2c);
      if (-1 < iVar1) break;
      iVar3 = *piVar2;
    }
  } while (iVar3 == 4);
  FUN_00032498(iVar1);
  return iVar1;
}
