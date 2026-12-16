// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_41971a74、FUN_41970cba、QHashData::firstNode、QHashData::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4196905e
// 地址：0x4196905e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196905e(int param_1,QAbstractScrollArea *param_2)

{
  undefined4 *puVar1;
  Node *pNVar2;
  int iVar3;
  QWidget *pQVar4;
  undefined4 uVar5;
  undefined4 *local_2c;
  undefined1 auStack_28 [4];
  int local_24;
  undefined4 *local_20;

  if (**(uint **)(param_1 + 0x100) < 2) {
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = param_2;
  }
  else {
    puVar1 = (undefined4 *)FUN_41971a74(param_1 + 0x100,0x7fffffff,1);
    *puVar1 = param_2;
  }
  local_2c = &QListData::shared_null;
  FUN_41970cba(&local_2c,*(undefined4 *)(*(int *)(param_1 + 400) + 0xc));
  for (pNVar2 = (Node *)QHashData::firstNode(*(QHashData **)(param_1 + 400));
      *(Node **)(param_1 + 400) != pNVar2; pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    FUN_41971836(&local_2c,pNVar2 + 8);
  }
  FUN_41971862(auStack_28,&local_2c);
  FUN_4188ad08(&local_2c);
  while (iVar3 = FUN_41970620(auStack_28), iVar3 != 0) {
    uVar5 = *(undefined4 *)*local_20;
    for (; local_24 != 0; local_24 = local_24 + -1) {
      pQVar4 = (QWidget *)QAbstractScrollArea::viewport(param_2);
      QWidget::grabGesture(pQVar4,uVar5,0);
    }
    local_20 = local_20 + 1;
  }
  FUN_4188ad08(auStack_28);
  return;
}
