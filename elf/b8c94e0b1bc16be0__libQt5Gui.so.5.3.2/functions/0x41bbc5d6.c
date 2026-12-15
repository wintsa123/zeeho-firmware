// 功能：实现 insertRows：设置、写入或发送数据；调用 QStandardItem::insertRows、FUN_41bbb1c4、setColumnCount、FUN_41bbe144、FUN_41bbda28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：insertRows
// 地址：0x41bbc5d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::insertRows(int, QList<QStandardItem*> const&) */

QStandardItem * __thiscall QStandardItem::insertRows(QStandardItem *this,int param_1,QList *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QStandardItem *pQVar9;
  int local_2c;
  QList *pQStack_28;

  if (param_1 < 0) {
    return this;
  }
  iVar3 = *(int *)(this + 4);
  if ((param_1 < 0) || (*(int *)(iVar3 + 0x14) < param_1)) {
    pQVar9 = (QStandardItem *)0x0;
  }
  else {
    pQVar9 = *(QStandardItem **)(iVar3 + 0x1c);
    iVar7 = *(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8);
    local_2c = param_1;
    pQStack_28 = param_2;
    if (*(int *)(iVar3 + 4) != 0) {
      FUN_41bbb1c4(*(undefined4 *)(*(int *)(iVar3 + 4) + 4),pQVar9,param_1,param_1 + iVar7 + -1,
                   iVar3);
    }
    if (*(int *)(iVar3 + 0x14) == 0) {
      if (*(int *)(iVar3 + 0x18) == 0) {
        setColumnCount(pQVar9,1);
      }
      FUN_41bbe144(iVar3 + 0x10,iVar7 * *(int *)(iVar3 + 0x18));
      *(int *)(iVar3 + 0x14) = iVar7;
    }
    else {
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + iVar7;
      iVar8 = FUN_41bbda28(iVar3,param_1,0);
      if (iVar8 != -1) {
        local_2c = 0;
        FUN_41bbe2b4(iVar3 + 0x10,iVar8,iVar7 * *(int *)(iVar3 + 0x18),&local_2c);
      }
    }
    iVar8 = 0;
    while( true ) {
      iVar6 = *(int *)param_2;
      iVar1 = *(int *)(iVar3 + 4);
      if (*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8) <= iVar8) break;
      iVar4 = *(int *)(iVar6 + 8) + iVar8;
      iVar5 = param_1 + iVar8;
      iVar8 = iVar8 + 1;
      iVar4 = *(int *)(iVar6 + iVar4 * 4 + 0x10);
      iVar6 = *(int *)(iVar4 + 4);
      *(int *)(iVar6 + 4) = iVar1;
      *(QStandardItem **)(iVar6 + 8) = pQVar9;
      uVar2 = FUN_41bbda28(iVar3,iVar5,0);
      FUN_41bbb4e0(iVar3 + 0x10,uVar2,iVar4);
    }
    if (iVar1 != 0) {
      FUN_41bbb730(*(undefined4 *)(iVar1 + 4),pQVar9,param_1,iVar7);
    }
    pQVar9 = (QStandardItem *)0x1;
  }
  return pQVar9;
}
