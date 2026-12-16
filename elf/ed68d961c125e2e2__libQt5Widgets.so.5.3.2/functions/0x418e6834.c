// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418dc030、FUN_418e777c、FUN_418e77ba、FUN_4186dff2、FUN_4186e0b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418e6834
// 地址：0x418e6834
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e6834(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  QWidget *this;
  undefined4 uVar4;
  int local_48;
  undefined1 auStack_44 [4];
  int local_40;
  undefined1 auStack_3c [4];
  QHashData *local_38;
  int local_34;
  QHashData *local_30;
  QHashData *pQStack_2c;

  FUN_418dc030(&local_48,param_2 + 0xac);
  FUN_418e777c(auStack_44,param_1 + 0x39c);
  FUN_418e77ba(auStack_44,&local_48);
  if (local_48 != *(int *)(param_1 + 0x39c)) {
    FUN_4186dff2(local_48 + 8);
    iVar2 = FUN_4186e0b6(*(int *)(param_1 + 0x39c) + 8);
    if (iVar2 == 0) {
      QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x39c));
    }
    bVar1 = *(byte *)(local_48 + 0x20);
    *(int *)(param_1 + 0x39c) = local_48;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_418e5584(param_1 + 0x39c);
    }
  }
  FUN_418e779e(&local_38,auStack_44);
  while (iVar2 = FUN_418e70c8(&local_38), iVar2 != 0) {
    this = *(QWidget **)(local_30 + 8);
    for (; local_34 != 0; local_34 = local_34 + -1) {
      QWidget::hide(this);
      while (iVar2 = QTabBar::count((QTabBar *)this), 0 < iVar2) {
        QTabBar::removeTab((QTabBar *)this,0);
      }
      if (**(uint **)(param_1 + 0x3a0) < 2) {
        puVar3 = (undefined4 *)QListData::append();
        *puVar3 = this;
      }
      else {
        puVar3 = (undefined4 *)FUN_418e725a(param_1 + 0x3a0,0x7fffffff,1);
        *puVar3 = this;
      }
    }
    FUN_418e724a(&local_30);
  }
  FUN_418dc360(&local_38);
  if (*(int *)(param_1 + 0x3b0) == 1) {
    FUN_418dc0e8(&local_40,param_2 + 0xac);
    FUN_418e787c(auStack_3c,param_1 + 0x3a8);
    FUN_418e789e(auStack_3c,&local_40);
    if (local_40 != *(int *)(param_1 + 0x3a8)) {
      FUN_4186dff2(local_40 + 8);
      iVar2 = FUN_4186e0b6(*(int *)(param_1 + 0x3a8) + 8);
      if (iVar2 == 0) {
        QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x3a8));
      }
      *(int *)(param_1 + 0x3a8) = local_40;
      if (-1 < (int)((uint)*(byte *)(local_40 + 0x20) << 0x1f)) {
        FUN_418e55cc(param_1 + 0x3a8);
      }
    }
    FUN_418e787c(&local_38,auStack_3c);
    local_34 = 0;
    local_30 = (QHashData *)QHashData::firstNode(local_38);
    pQStack_2c = local_38;
    while( true ) {
      if (local_34 != 0) break;
      if (local_30 == pQStack_2c) break;
      uVar4 = *(undefined4 *)(local_30 + 8);
      local_34 = 1;
      do {
        if (**(uint **)(param_1 + 0x3ac) < 2) {
          puVar3 = (undefined4 *)QListData::append();
          *puVar3 = uVar4;
        }
        else {
          puVar3 = (undefined4 *)FUN_418740ca(param_1 + 0x3ac,0x7fffffff,1);
          *puVar3 = uVar4;
        }
        local_34 = local_34 + -1;
      } while (local_34 != 0);
      local_30 = (QHashData *)QHashData::nextNode((Node *)local_30);
    }
    local_34 = local_34 + 1;
    FUN_41873d10(&local_38);
    FUN_41873d10(auStack_3c);
    FUN_41873d10(&local_40);
  }
  if ((*(uint *)(param_1 + 0x390) & 1) == 0) {
    param_3 = 0;
  }
  FUN_418e4b20(param_2,param_3);
  FUN_418dc360(auStack_44);
  FUN_418dc360(&local_48);
  return;
}
