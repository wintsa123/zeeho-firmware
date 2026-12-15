// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00097564、FUN_000907ae，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000962b8
// 地址：0x962b8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000962b8(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0008b934(iVar2);
  }
  iVar2 = FUN_00097564(iVar2,iVar1 + param_3 + 1);
  FUN_000907ae(iVar2 + iVar1,param_2,param_3 + 1);
  *param_1 = iVar2;
  return;
}
