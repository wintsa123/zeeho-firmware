// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getpid、FUN_4201d334、geteuid、FUN_4201d33c，根据条件分支处理，返回处理结果。
// 名称：FUN_4202e8e0
// 地址：0x4202e8e0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202e8e0(undefined4 param_1)

{
  __pid_t _Var1;
  int iVar2;
  __uid_t _Var3;

  _Var1 = getpid();
  iVar2 = FUN_4201d334(param_1,_Var1);
  if (iVar2 == 0) {
    return false;
  }
  _Var3 = geteuid();
  iVar2 = FUN_4201d33c(param_1,_Var3);
  return iVar2 != 0;
}
