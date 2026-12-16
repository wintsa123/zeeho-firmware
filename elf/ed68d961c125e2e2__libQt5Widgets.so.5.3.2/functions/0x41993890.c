// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4199385c、FUN_4199387c、FUN_418c9286、FUN_418c97fc、operator_new，操作全局量 PTR_LAB_419937c2_1_41a31064、PTR_LAB_41993b30_1_41a311dc，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41993890
// 地址：0x41993890
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41993890(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QListView *this;
  undefined4 *puVar1;
  int *piVar2;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_4199385c(param_1,param_4[1]);
      return;
    case 1:
      FUN_4199387c();
      return;
    case 2:
      FUN_418c9286(param_1,*(undefined4 *)param_4[1]);
      return;
    case 3:
      FUN_418c97fc();
      return;
    case 4:
      *(undefined4 *)(param_1 + 0x40) = 0;
      this = operator_new(0x1c);
      QListView::QListView(this,(QWidget *)0x0);
      *(undefined4 *)(this + 0x18) = 0;
      *(undefined ***)this = &PTR_LAB_419937c2_1_41a31064;
      *(undefined ***)(this + 8) = &PTR_LAB_41993b30_1_41a311dc;
      FUN_418c98cc(param_1,this,&PTR_LAB_419937c2_1_41a31064,param_4);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    piVar2 = (int *)param_4[1];
    if ((*piVar2 == 0x4199385d) && (piVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if ((*piVar2 == 0x4199387d) && (piVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
