// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418fa900，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418f75ee
// 地址：0x418f75ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418f75ee(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_418fa900();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)
             (*(int *)(param_1 + 0x114) + (param_2 + *(int *)(*(int *)(param_1 + 0x114) + 8)) * 4 +
             0x10);
  }
  return uVar2;
}
