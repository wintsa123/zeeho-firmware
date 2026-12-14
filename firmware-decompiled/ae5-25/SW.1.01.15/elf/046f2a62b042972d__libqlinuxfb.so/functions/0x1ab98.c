// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b7ce、QRegion::isEmpty、operator_new、QPainter::QPainter、QRegion::rects，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001ab98
// 地址：0x1ab98
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ab98(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  QPainter *this;
  QArrayData *pQVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  QArrayData *pQVar7;
  QArrayData *local_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  FUN_0001b7ce();
  iVar2 = QRegion::isEmpty();
  if (iVar2 == 0) {
    if (*(int *)(param_2 + 0x98) == 0) {
      this = operator_new(4);
      QPainter::QPainter(this,(QPaintDevice *)(param_2 + 0x74));
      *(QPainter **)(param_2 + 0x98) = this;
    }
    iVar2 = 0;
    QRegion::rects();
    while( true ) {
      if (*(int *)(local_4c + 4) <= iVar2) break;
      uVar5 = *(undefined4 *)(param_2 + 0x98);
      FUN_0001af30(&local_4c);
      uVar4 = *(undefined4 *)(param_2 + 0x54);
      iVar6 = iVar2 * 0x10;
      iVar1 = iVar2 * 0x10;
      iVar2 = iVar2 + 1;
      pQVar3 = local_4c + *(int *)(local_4c + 0xc) + iVar1;
      FUN_0001af30(&local_4c);
      pQVar7 = local_4c + *(int *)(local_4c + 0xc) + iVar6;
      FUN_0001ad48(auStack_38,pQVar3);
      FUN_0001ad48(auStack_48,pQVar7);
      QPainter::drawImage(uVar5,auStack_38,uVar4,auStack_48,0);
    }
    iVar2 = FUN_0001acb6();
    if (iVar2 == 0) {
      QArrayData::deallocate(local_4c,0x10,4);
    }
  }
  return param_1;
}
