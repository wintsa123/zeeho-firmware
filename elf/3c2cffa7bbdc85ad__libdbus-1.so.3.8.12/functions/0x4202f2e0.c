// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open、FUN_4202e7ec、FUN_4202f2a0、thunk_FUN_4202d33c、FUN_4202d678，使用字符串 "/dev/urandom"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202f2e0
// 地址：0x4202f2e0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202f2e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar1 = open("/dev/urandom",0);
  if (-1 < iVar1) {
    iVar2 = FUN_4202e7ec(iVar1,param_1,param_2);
    if (iVar2 == param_2) {
      FUN_4202f2a0(iVar1,0);
      return 1;
    }
    FUN_4202f2a0(iVar1,0);
    thunk_FUN_4202d33c(param_1,uVar3);
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_4202d678();
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = FUN_4202d588(param_1,uVar3,param_2);
  FUN_42031898(uVar3,param_2);
  return 1;
}
