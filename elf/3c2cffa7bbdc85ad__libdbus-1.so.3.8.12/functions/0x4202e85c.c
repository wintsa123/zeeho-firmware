// 功能：实现 thunk_FUN_4202e7ec：处理相关业务逻辑；调用 FUN_4202d678、__errno_location、FUN_4202d588、read、thunk_FUN_4202d33c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：thunk_FUN_4202e7ec
// 地址：0x4202e85c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

ssize_t thunk_FUN_4202e7ec(int param_1,int param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  void *__buf;
  int *piVar2;
  ssize_t sVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 4);
  iVar1 = FUN_4202d678(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    sVar3 = -1;
    *piVar2 = 0xc;
  }
  else {
    __buf = (void *)FUN_4202d588(param_2,iVar4,param_3);
    while (sVar3 = read(param_1,__buf,param_3), sVar3 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 != 4) {
        thunk_FUN_4202d33c(param_2,iVar4);
        return -1;
      }
    }
    thunk_FUN_4202d33c(param_2,iVar4 + sVar3);
  }
  return sVar3;
}
