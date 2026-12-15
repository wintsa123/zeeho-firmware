// 功能：CFmoto Ride 界面信号处理：按信号索引读取系统开关并显示/隐藏控件，或切换/查询 CFmoto Ride 功能状态。
// 名称：FUN_00083ca8
// 地址：0x83ca8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00083ca8(CFmoto_Ride *param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_2 == 0) {
    switch(param_3) {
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
    case 2:
      CFmoto_Ride::Get_CFmoto_Ride(param_1,**(int **)(param_4 + 4));
      return;
    case 3:
      CFmoto_Ride::get_sys_CFmoto_Ride(param_1);
      return;
    case 4:
      CFmoto_Ride::set_sys_CFmoto_Ride();
      return;
    }
  }
  return;
}
