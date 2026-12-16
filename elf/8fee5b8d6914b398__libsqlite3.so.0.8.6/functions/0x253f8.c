// 功能：内部函数：作为内部辅助例程执行数据处理；调用 lseek64、__errno_location，操作全局量 DAT_000995c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000253f8
// 地址：0x253f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000253f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,uint param_6,int *param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  __off64_t _Var4;

  do {
    _Var4 = lseek64(param_1,CONCAT44(param_4,param_3),0);
    if (_Var4 < 0) {
      piVar1 = __errno_location();
      iVar3 = -1;
      iVar2 = *piVar1;
      break;
    }
    iVar3 = (*DAT_000995c8)(param_1,param_5,param_6 & 0x1ffff);
    if (-1 < iVar3) {
      return iVar3;
    }
    piVar1 = __errno_location();
    iVar2 = *piVar1;
  } while (iVar2 == 4);
  *param_7 = iVar2;
  return iVar3;
}
