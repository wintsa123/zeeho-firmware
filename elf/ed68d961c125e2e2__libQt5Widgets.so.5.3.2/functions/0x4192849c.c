// 功能：由 QAbstractItemView::qt_metacall（0x419292bc）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_4192849c
// 地址：0x4192849c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192849c(QAbstractItemView *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *local_14;

  local_14 = param_4;
  if (param_2 != 0) {
    if (param_2 != 0xc) {
      if (param_2 != 10) {
        return;
      }
      puVar6 = (undefined4 *)*param_4;
      puVar4 = (undefined4 *)param_4[1];
      if (((code *)*puVar4 == QAbstractItemView::pressed) && (puVar4[1] == 0)) {
        *puVar6 = 0;
      }
      if (((code *)*puVar4 == QAbstractItemView::clicked) && (puVar4[1] == 0)) {
        *puVar6 = 1;
      }
      if (((code *)*puVar4 == QAbstractItemView::doubleClicked) && (puVar4[1] == 0)) {
        *puVar6 = 2;
      }
      if (((code *)*puVar4 == QAbstractItemView::activated) && (puVar4[1] == 0)) {
        *puVar6 = 3;
      }
      if (((code *)*puVar4 == QAbstractItemView::entered) && (puVar4[1] == 0)) {
        *puVar6 = 4;
      }
      if ((code *)*puVar4 != QAbstractItemView::viewportEntered) {
        return;
      }
      if (puVar4[1] == 0) {
        *puVar6 = 5;
        return;
      }
      return;
    }
    puVar6 = (undefined4 *)*param_4;
    if ((param_3 == 0x1d) || (param_3 == 0x1e)) {
      if (*(int *)param_4[1] == 0) {
        uVar2 = FUN_4189142c();
        goto LAB_41928706;
      }
    }
    else if ((param_3 == 0x10) && (*(int *)param_4[1] == 2)) {
      uVar2 = FUN_4192a0b8();
LAB_41928706:
      *puVar6 = uVar2;
      return;
    }
    *puVar6 = 0xffffffff;
    return;
  }
  switch(param_3) {
  // 从参数表取值并调用 pressed。
  case 0:
    QAbstractItemView::pressed(param_1,(QModelIndex *)param_4[1]);
    break;
  // 从参数表取值并调用 clicked。
  case 1:
    QAbstractItemView::clicked(param_1,(QModelIndex *)param_4[1]);
    break;
  // 从参数表取值并调用 doubleClicked。
  case 2:
    QAbstractItemView::doubleClicked(param_1,(QModelIndex *)param_4[1]);
    break;
  // 从参数表取值并调用 activated。
  case 3:
    QAbstractItemView::activated(param_1,(QModelIndex *)param_4[1]);
    break;
  // 从参数表取值并调用 entered。
  case 4:
    QAbstractItemView::entered(param_1,(QModelIndex *)param_4[1]);
    break;
  // 分派至 viewportEntered。
  case 5:
    QAbstractItemView::viewportEntered(param_1);
    break;
  // 通过函数指针转发，具体目标待核。
  case 6:
    pcVar3 = *(code **)(*(int *)param_1 + 0xf8);
    goto LAB_4192853e;
  // 通过函数指针转发，具体目标待核。
  case 7:
    uVar2 = param_4[1];
    pcVar3 = *(code **)(*(int *)param_1 + 0xfc);
    goto LAB_4192854a;
  // 通过函数指针转发，具体目标待核。
  case 8:
    pcVar3 = *(code **)(*(int *)param_1 + 0x100);
    goto LAB_4192853e;
  // 通过函数指针转发，具体目标待核。
  case 9:
    pcVar3 = *(code **)(*(int *)param_1 + 0x104);
    goto LAB_4192853e;
  // 从参数表取值并调用 edit。
  case 10:
    QAbstractItemView::edit(param_1,(QModelIndex *)param_4[1]);
    break;
  // 分派至 clearSelection。
  case 0xb:
    QAbstractItemView::clearSelection(param_1);
    break;
  // 从参数表取值并调用 setCurrentIndex。
  case 0xc:
    QAbstractItemView::setCurrentIndex(param_1,(QModelIndex *)param_4[1]);
    break;
  // 分派至 scrollToTop。
  case 0xd:
    QAbstractItemView::scrollToTop(param_1);
    break;
  // 分派至 scrollToBottom。
  case 0xe:
    QAbstractItemView::scrollToBottom(param_1);
    break;
  // 更新，转交 update。
  case 0xf:
    QAbstractItemView::update(param_1,(QModelIndex *)param_4[1]);
    break;
  // 通过函数指针转发，具体目标待核。
  case 0x10:
    pcVar3 = *(code **)(*(int *)param_1 + 0x108);
    uVar2 = param_4[2];
    uVar5 = param_4[3];
    goto LAB_41928592;
  // 通过函数指针转发，具体目标待核。
  case 0x11:
    local_14 = &QArrayData::shared_null;
    (**(code **)(*(int *)param_1 + 0x108))(param_1,param_4[1],param_4[2],&local_14);
    FUN_4187c7ce(&local_14);
    break;
  // 通过函数指针转发，具体目标待核。
  case 0x12:
    puVar6 = (undefined4 *)param_4[2];
    puVar4 = (undefined4 *)param_4[3];
    pcVar3 = *(code **)(*(int *)param_1 + 0x10c);
    goto LAB_419285c0;
  // 通过函数指针转发，具体目标待核。
  case 0x13:
    puVar6 = (undefined4 *)param_4[2];
    puVar4 = (undefined4 *)param_4[3];
    pcVar3 = *(code **)(*(int *)param_1 + 0x110);
    goto LAB_419285c0;
  // 通过函数指针转发，具体目标待核。
  case 0x14:
    pcVar3 = *(code **)(*(int *)param_1 + 0x114);
    goto LAB_419285d8;
  // 通过函数指针转发，具体目标待核。
  case 0x15:
    pcVar3 = *(code **)(*(int *)param_1 + 0x118);
LAB_419285d8:
    uVar2 = param_4[1];
    uVar5 = param_4[2];
LAB_419285dc:
    (*pcVar3)(param_1,uVar2,uVar5);
    break;
  // 通过函数指针转发，具体目标待核。
  case 0x16:
    pcVar3 = *(code **)(*(int *)param_1 + 0x11c);
    goto LAB_4192853e;
  // 通过函数指针转发，具体目标待核。
  case 0x17:
    pcVar3 = *(code **)(*(int *)param_1 + 0x120);
    goto LAB_4192853e;
  // 通过函数指针转发，具体目标待核。
  case 0x18:
    pcVar3 = *(code **)(*(int *)param_1 + 0x124);
    goto LAB_4192853e;
  // 通过函数指针转发，具体目标待核。
  case 0x19:
    puVar6 = (undefined4 *)param_4[1];
    pcVar3 = *(code **)(*(int *)param_1 + 0x128);
    goto LAB_41928608;
  // 通过函数指针转发，具体目标待核。
  case 0x1a:
    puVar6 = (undefined4 *)param_4[1];
    pcVar3 = *(code **)(*(int *)param_1 + 300);
    goto LAB_41928608;
  // 通过函数指针转发，具体目标待核。
  case 0x1b:
    puVar6 = (undefined4 *)param_4[1];
    pcVar3 = *(code **)(*(int *)param_1 + 0x130);
    goto LAB_41928608;
  // 通过函数指针转发，具体目标待核。
  case 0x1c:
    puVar6 = (undefined4 *)param_4[1];
    pcVar3 = *(code **)(*(int *)param_1 + 0x134);
    goto LAB_41928608;
  // 通过函数指针转发，具体目标待核。
  case 0x1d:
    uVar5 = *(undefined4 *)param_4[2];
    pcVar3 = *(code **)(*(int *)param_1 + 0x138);
    uVar2 = *(undefined4 *)param_4[1];
    goto LAB_419285dc;
  // 通过函数指针转发，具体目标待核。
  case 0x1e:
    puVar6 = (undefined4 *)param_4[1];
    pcVar3 = *(code **)(*(int *)param_1 + 0x13c);
    goto LAB_41928608;
  // 通过函数指针转发，具体目标待核。
  case 0x1f:
    puVar6 = (undefined4 *)param_4[1];
    pcVar3 = *(code **)(*(int *)param_1 + 0x140);
LAB_41928608:
    uVar2 = *puVar6;
LAB_4192854a:
    (*pcVar3)(param_1,uVar2);
    break;
  // 通过函数指针转发，具体目标待核。
  case 0x20:
    param_1 = *(QAbstractItemView **)(param_1 + 4);
    puVar6 = (undefined4 *)param_4[2];
    puVar4 = (undefined4 *)param_4[3];
    pcVar3 = *(code **)(*(int *)param_1 + 0x20);
    goto LAB_419285c0;
  // 通过函数指针转发，具体目标待核。
  case 0x21:
    param_1 = *(QAbstractItemView **)(param_1 + 4);
    puVar6 = (undefined4 *)param_4[2];
    puVar4 = (undefined4 *)param_4[3];
    pcVar3 = *(code **)(*(int *)param_1 + 0x24);
    goto LAB_419285c0;
  // 通过函数指针转发，具体目标待核。
  case 0x22:
    param_1 = *(QAbstractItemView **)(param_1 + 4);
    puVar6 = (undefined4 *)param_4[2];
    puVar4 = (undefined4 *)param_4[3];
    pcVar3 = *(code **)(*(int *)param_1 + 0x28);
    goto LAB_419285c0;
  // 通过函数指针转发，具体目标待核。
  case 0x23:
    param_1 = *(QAbstractItemView **)(param_1 + 4);
    puVar6 = (undefined4 *)param_4[2];
    puVar4 = (undefined4 *)param_4[3];
    pcVar3 = *(code **)(*(int *)param_1 + 0x1c);
    goto LAB_419285c0;
  // 通过函数指针转发，具体目标待核。
  case 0x24:
    param_1 = *(QAbstractItemView **)(param_1 + 4);
    puVar6 = (undefined4 *)param_4[2];
    puVar4 = (undefined4 *)param_4[3];
    pcVar3 = *(code **)(*(int *)param_1 + 0x18);
LAB_419285c0:
    uVar5 = *puVar4;
    uVar2 = *puVar6;
LAB_41928592:
    (*pcVar3)(param_1,param_4[1],uVar2,uVar5);
    break;
  // 通过函数指针转发，具体目标待核。
  case 0x25:
    piVar1 = *(int **)(param_1 + 4);
    puVar6 = (undefined4 *)param_4[2];
    puVar4 = (undefined4 *)param_4[3];
    uVar2 = *(undefined4 *)param_4[5];
    uVar5 = param_4[4];
    pcVar3 = *(code **)(*piVar1 + 0x38);
    goto LAB_4192869e;
  // 通过函数指针转发，具体目标待核。
  case 0x26:
    piVar1 = *(int **)(param_1 + 4);
    puVar6 = (undefined4 *)param_4[2];
    puVar4 = (undefined4 *)param_4[3];
    uVar2 = *(undefined4 *)param_4[5];
    uVar5 = param_4[4];
    pcVar3 = *(code **)(*piVar1 + 0x34);
LAB_4192869e:
    (*pcVar3)(piVar1,param_4[1],*puVar6,*puVar4,uVar5,uVar2);
    break;
  // 通过函数指针转发，具体目标待核。
  case 0x27:
    pcVar3 = *(code **)(**(int **)(param_1 + 4) + 0x2c);
    goto LAB_4192853e;
  // 通过函数指针转发，具体目标待核。
  case 0x28:
    pcVar3 = *(code **)(**(int **)(param_1 + 4) + 0x30);
LAB_4192853e:
    (*pcVar3)();
    break;
  // 调用 FUN_41924a50。
  case 0x29:
    FUN_41924a50(*(undefined4 *)(param_1 + 4),0,param_3,param_4,param_1,0,param_3);
    break;
  // 调用 FUN_41925276。
  case 0x2a:
    FUN_41925276(*(undefined4 *)(param_1 + 4));
  }
  return;
}
