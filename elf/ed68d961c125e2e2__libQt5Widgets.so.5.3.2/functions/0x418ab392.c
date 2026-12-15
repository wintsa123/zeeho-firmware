// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418ab340、QPainter::renderHints、QPainter::setRenderHint、QPixmap::size、qDrawBorderPixmap，操作全局量 DAT_419a1c34，读写参数对象字段。
// 名称：FUN_418ab392
// 地址：0x418ab392
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ab392(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int local_24;

  FUN_418ab340();
  iVar3 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(iVar3 + 0x54);
  uStack_4c = *(undefined4 *)(iVar2 + 4);
  local_48 = *(undefined4 *)(iVar2 + 8);
  uStack_44 = *(undefined4 *)(iVar2 + 0xc);
  local_50 = *(undefined4 *)(iVar2 + 0x10);
  local_40 = *(undefined4 *)(iVar3 + 0x10);
  uStack_3c = *(undefined4 *)(iVar3 + 4);
  local_38 = *(undefined4 *)(iVar3 + 8);
  uStack_34 = *(undefined4 *)(iVar3 + 0xc);
  uVar1 = QPainter::renderHints();
  QPainter::setRenderHint(param_2,4,1);
  QPixmap::size();
  local_28 = local_60 + -1;
  local_30 = 0;
  uStack_2c = 0;
  local_24 = local_5c + -1;
  local_58 = *(undefined4 *)(&DAT_419a1c34 + *(int *)(iVar2 + 0x3c) * 4);
  uStack_54 = *(undefined4 *)(&DAT_419a1c34 + *(int *)(iVar2 + 0x40) * 4);
  qDrawBorderPixmap(param_2,param_3,&local_40,iVar2 + 0x14,&local_30,&local_50,&local_58,0);
  QPainter::setRenderHint(param_2,4,(uVar1 & 7) >> 2);
  FUN_418a939e(param_1,param_2);
  return;
}
