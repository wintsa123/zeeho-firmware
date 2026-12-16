// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007026c、send、__errno_location，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009bffc
// 地址：0x9bffc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0009bffc(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  if (((*(int *)(param_1 + 0x10) << 0x1c < 0) ||
      (iVar1 = FUN_0007026c(*(undefined4 *)(iVar3 + 0x80),1), -1 < iVar1)) &&
     (iVar1 = send(*(int *)(iVar3 + 0x80),param_2,param_3,0x4000), iVar1 < 0)) {
    piVar2 = __errno_location();
    return -*piVar2;
  }
  return iVar1;
}
