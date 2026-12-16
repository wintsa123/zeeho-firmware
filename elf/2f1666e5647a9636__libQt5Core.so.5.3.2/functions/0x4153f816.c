// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4153f7ba、FUN_4153f7d6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4153f816
// 地址：0x4153f816
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4153f816(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    FUN_4153f7ba(param_1,param_2,0xffff);
    return;
  }
  iVar1 = FUN_4153f7d6();
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x10) * 0x14 + *(int *)(param_1 + 0x18) + -0x14) = param_2;
  }
  return;
}
