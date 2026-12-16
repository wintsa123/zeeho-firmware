// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00025fe6、memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025814
// 地址：0x25814
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00025814(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x88);
  iVar1 = param_2;
  if (param_2 < iVar2) {
    iVar1 = iVar2;
  }
  FUN_00025fe6((int *)(param_1 + 0x88),param_2,iVar1);
  memset(*(void **)(param_1 + 0x90),0,*(int *)(param_1 + 0x8c) << 2);
  return;
}
