// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f920、FUN_00019148、FUN_0001f840，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00028ec0
// 地址：0x28ec0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00028ec0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0001f920();
  iVar2 = FUN_00019148(iVar1 + 1,0);
  *param_3 = iVar2;
  FUN_0001f840(iVar2,param_1,iVar1);
  iVar2 = param_1 + iVar1;
  *(undefined1 *)(*param_3 + iVar1) = 0;
  if (*(char *)(param_1 + iVar1) != '\0') {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
