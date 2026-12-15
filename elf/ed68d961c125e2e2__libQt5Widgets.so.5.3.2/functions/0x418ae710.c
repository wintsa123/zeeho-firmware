// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b6308、FUN_418b687a、FUN_418b65b2、FUN_418b6f08、FUN_4188a9ce，操作全局量 DAT_41a3a5f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_418ae710
// 地址：0x418ae710
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ae710(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  QWidget *this;
  uint *local_38;
  QEvent aQStack_34 [12];
  int local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;

  if (((*(int *)(*(int *)(DAT_41a3a5f8 + 8) + 0xc) != 0) ||
      (*(int *)(*(int *)(DAT_41a3a5f8 + 0xc) + 0xc) != 0)) ||
     (*(int *)(*(int *)(DAT_41a3a5f8 + 0x10) + 0xc) != 0)) {
    iVar4 = 0;
    while( true ) {
      iVar3 = *param_1;
      if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar4) break;
      iVar2 = *(int *)(iVar3 + 8) + iVar4;
      iVar4 = iVar4 + 1;
      local_28 = *(int *)(iVar3 + iVar2 * 4 + 0x10);
      FUN_418b6308(DAT_41a3a5f8 + 8,&local_28);
      FUN_418b687a(DAT_41a3a5f8 + 0xc,&local_28);
      FUN_418b65b2(DAT_41a3a5f8 + 0x10,&local_28);
    }
  }
  local_38 = &QListData::shared_null;
  FUN_418b6f08(&local_28,param_1);
  local_1c = (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 0xc) * 4);
  for (local_20 = (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 8) * 4); local_24 = 1,
      local_20 != local_1c; local_20 = local_20 + 1) {
    uVar5 = *local_20;
    local_24 = 1;
    do {
      iVar4 = FUN_4188a9ce(uVar5);
      if (iVar4 != 0) {
        if (*local_38 < 2) {
          piVar1 = (int *)QListData::append();
          *piVar1 = iVar4;
        }
        else {
          piVar1 = (int *)FUN_418740ca(&local_38,0x7fffffff,1);
          *piVar1 = iVar4;
        }
      }
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  FUN_418b558c(&local_28);
  QEvent::QEvent(aQStack_34,100);
  FUN_4186e008(&local_28,&local_38);
  local_1c = (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 0xc) * 4);
  for (local_20 = (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 8) * 4); local_24 = 1,
      local_20 != local_1c; local_20 = local_20 + 1) {
    this = (QWidget *)*local_20;
    local_24 = 1;
    do {
      piVar1 = (int *)QWidget::style(this);
      (**(code **)(*piVar1 + 0x30))(piVar1,this);
      QCoreApplication::sendEvent((QObject *)this,aQStack_34);
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  FUN_41873d92(&local_28);
  QEvent::~QEvent(aQStack_34);
  FUN_41873d92(&local_38);
  return;
}
