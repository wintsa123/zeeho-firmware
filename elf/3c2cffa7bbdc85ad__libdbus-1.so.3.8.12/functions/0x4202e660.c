// 功能：内部函数：作为内部辅助例程执行数据处理；调用 send、__errno_location，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4202e660
// 地址：0x4202e660
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

ssize_t FUN_4202e660(int param_1,int *param_2,int param_3,size_t param_4)

{
  int *piVar1;
  ssize_t sVar2;
  int iVar3;

  iVar3 = *param_2;
  do {
    sVar2 = send(param_1,(void *)(iVar3 + param_3),param_4,0x4000);
    if (-1 < sVar2) {
      return sVar2;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return sVar2;
}
