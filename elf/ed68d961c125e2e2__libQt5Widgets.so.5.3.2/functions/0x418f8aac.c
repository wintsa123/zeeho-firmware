// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418fa8b2、FUN_418f89e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f8aac
// 地址：0x418f8aac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f8aac(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_3 == 0) {
    iVar2 = *(int *)(param_1 + 0xc);
    uVar1 = FUN_418fa8b2(iVar2 + 0x114,*(undefined4 *)(param_1 + 8));
    FUN_418f89e0(iVar2,uVar1);
    return;
  }
  return;
}
