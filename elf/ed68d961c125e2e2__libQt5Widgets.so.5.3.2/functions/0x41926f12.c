// 功能：实现 reset：清理、释放相关资源或注销对象；调用 QAbstractItemView::reset、QBasicTimer::stop、FUN_41929bd0、QHashData::firstNode、FUN_4186e0fe，操作全局量 PTR_LAB_41929560_1_41a2ce2c，根据条件分支处理，包含循环遍历。
// 名称：reset
// 地址：0x41926f12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::reset() */

void __thiscall QAbstractItemView::reset(QAbstractItemView *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  QHashData *pQVar4;
  QHashData *local_54;
  int local_50;
  QHashData *local_4c;
  QHashData *pQStack_48;
  undefined **local_44;
  undefined4 local_40;
  QAbstractItemView *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  iVar3 = *(int *)(this + 4);
  QBasicTimer::stop();
  FUN_41929bd0(&local_54,iVar3 + 0x1bc);
  local_50 = 0;
  local_4c = (QHashData *)QHashData::firstNode(local_54);
  pQStack_48 = local_54;
  while( true ) {
    if (local_50 != 0) break;
    if (local_4c == pQStack_48) break;
    pQVar4 = local_4c + 0xc;
    local_50 = 1;
    do {
      iVar1 = FUN_4186e0fe(pQVar4);
      if (iVar1 != 0) {
        FUN_41926ec0(&local_44,iVar3,iVar1);
        FUN_41929a1c(iVar3,iVar1,&local_44);
      }
      local_50 = local_50 + -1;
    } while (local_50 != 0);
    local_4c = (QHashData *)QHashData::nextNode((Node *)local_4c);
  }
  local_50 = local_50 + 1;
  FUN_419297a0(&local_54);
  local_44 = *(undefined ***)(iVar3 + 0x1b8);
  *(undefined4 **)(iVar3 + 0x1b8) = &QHashData::shared_null;
  FUN_41929770((QAccessibleEvent *)&local_44);
  local_44 = *(undefined ***)(iVar3 + 0x1bc);
  *(undefined4 **)(iVar3 + 0x1bc) = &QHashData::shared_null;
  FUN_419297a0((QAccessibleEvent *)&local_44);
  local_44 = *(undefined ***)(iVar3 + 0x1c0);
  *(undefined4 **)(iVar3 + 0x1c0) = &QHashData::shared_null;
  FUN_41873d10((QAccessibleEvent *)&local_44);
  *(undefined1 *)(iVar3 + 0x290) = 0;
  setState(this,0);
  local_3c = (QAbstractItemView *)0x0;
  local_38 = 0;
  local_44 = (undefined **)0xffffffff;
  local_40 = 0xffffffff;
  (**(code **)(*(int *)this + 0xfc))(this,(QAccessibleEvent *)&local_44);
  piVar2 = (int *)FUN_4186e0fe(iVar3 + 0x1a0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x40))();
  }
  iVar1 = QAccessible::isActive();
  if (iVar1 != 0) {
    local_38 = 0xffffffff;
    local_2c = 0xffffffff;
    uStack_28 = 0xffffffff;
    local_24 = 0xffffffff;
    local_44 = &PTR_LAB_41929560_1_41a2ce2c;
    local_34 = 0;
    uStack_30 = 0xffffffff;
    local_40 = 0x116;
    local_3c = this;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_44);
  }
  FUN_41924b56(iVar3);
  return;
}
