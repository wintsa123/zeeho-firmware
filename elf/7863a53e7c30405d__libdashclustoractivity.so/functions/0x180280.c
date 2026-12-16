// 功能：由 CFmoto_Ride::qt_metacall（0x1802d8）转入，按元方法编号分派调用。
// 名称：FUN_00180280
// 地址：0x180280
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00180280(CFmoto_Ride *param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_2 == 0) {
    switch(param_3) {
    // 调用 get_sys_CFmoto_Ride 读取数据。
    case 0:
      CFmoto_Ride::get_sys_CFmoto_Ride(param_1);
      if (param_1[0x18] != (CFmoto_Ride)0x0) {
        QWidget::show();
        QWidget::show();
        QWidget::show();
        QWidget::show();
        QWidget::show();
        QWidget::show();
        QWidget::show();
        QWidget::show();
        param_1[0x19] = (CFmoto_Ride)0x1;
      }
      return;
    // 依次隐藏多项骑行界面控件。
    case 1:
      QWidget::hide();
      QWidget::hide();
      QWidget::hide();
      QWidget::hide();
      QWidget::hide();
      QWidget::hide();
      QWidget::hide();
      QWidget::hide();
      param_1[0x19] = (CFmoto_Ride)0x0;
      return;
    // 分派至 Get_CFmoto_Ride。
    case 2:
      CFmoto_Ride::Get_CFmoto_Ride(param_1,**(int **)(param_4 + 4));
      return;
    // 调用 get_sys_CFmoto_Ride 读取数据。
    case 3:
      CFmoto_Ride::get_sys_CFmoto_Ride(param_1);
      return;
    // 分派至 set_sys_CFmoto_Ride。
    case 4:
      CFmoto_Ride::set_sys_CFmoto_Ride();
      return;
    }
  }
  return;
}
