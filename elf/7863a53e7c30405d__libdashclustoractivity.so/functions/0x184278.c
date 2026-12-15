// 功能：由 TimeSet::qt_metacall（0x1842b4）转入，按元方法编号分派调用。
// 名称：FUN_00184278
// 地址：0x184278
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00184278(TimeSet *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    switch(param_3) {
    // 调用槽 slot_setItem1_updata。
    case 0:
      puVar2 = *(undefined4 **)(param_4 + 4);
      TimeSet::slot_setItem1_updata(param_1,*puVar2,puVar2[1],(uint)*(uint3 *)(puVar2 + 2));
      return;
    // 分派至 UpdataTimeshow。
    case 1:
      iVar1 = TimeSet::UpdataTimeshow(param_1);
      if ((iVar1 == 0) || (-1 < *(int *)(*(int *)(param_1 + 0x14) + 4) << 0x10)) {
        return;
      }
      FirstBaseWidget::UpdateSelectRow((FirstBaseWidget *)param_1);
      return;
    // 调用槽 slot_online_updata。
    case 2:
      TimeSet::slot_online_updata(param_1,**(int **)(param_4 + 4));
      return;
    // 将时间页选中行重置为首行。
    case 3:
      FirstBaseWidget::SetSelectRow((FirstBaseWidget *)param_1,0);
      return;
    }
  }
  return;
}
