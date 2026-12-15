// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41570c80、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41570da4
// 地址：0x41570da4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41570da4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  if (8 < param_2 - param_1) {
    iVar2 = param_2 - param_1 >> 3;
    iVar1 = (iVar2 + -2) / 2;
    while( true ) {
      local_2c = *(undefined4 *)(param_1 + 4 + iVar1 * 8);
      uStack_28 = *(undefined4 *)(param_1 + iVar1 * 8);
      *(undefined1 **)(param_1 + iVar1 * 8) = QArrayData::shared_null;
      local_30 = QArrayData::shared_null;
      local_24 = local_2c;
      FUN_41570c80(param_1,iVar1,iVar2,&uStack_28,0);
      FUN_414d7bdc(&uStack_28);
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      FUN_414d7bdc(&local_30);
    }
    FUN_414d7bdc(&local_30);
  }
  return;
}
