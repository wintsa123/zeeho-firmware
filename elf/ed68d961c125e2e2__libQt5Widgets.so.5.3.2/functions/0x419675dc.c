// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsItemPrivate::ensureSequentialSiblingIndex、FUN_4195fee0、FUN_41970a3c，读写参数对象字段。
// 名称：FUN_419675dc
// 地址：0x419675dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419675dc(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  int iVar2;
  int iVar3;
  int local_c;

  iVar3 = param_1;
  local_c = param_2;
  QGraphicsItemPrivate::ensureSequentialSiblingIndex();
  *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) | 0x20;
  uVar1 = FUN_4195fee0(param_1 + 0x90);
  iVar2 = *(int *)(local_c + 4);
  *(undefined4 *)(iVar2 + 0x80) = uVar1;
  FUN_41970a3c(param_1 + 0x90,&local_c,extraout_r2,iVar2,iVar3);
  return;
}
