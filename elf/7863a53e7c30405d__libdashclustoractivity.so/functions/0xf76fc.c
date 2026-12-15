// 功能：配置字节 +0x19 的位 5 为零时请求隐藏 ABS 关闭灯，否则传入 1 请求显示并停止定时器。
// 名称：ABS_close_show
// 地址：0xf76fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::ABS_close_show() */

void __thiscall BaseWidget::ABS_close_show(BaseWidget *this)

{
  // 主题虚表 +0x2ac viewHideABSCloseLight，01/04/升级 0xf0d8c，密码页 0x17d802（空实现）。
  // 主题虚表 +0x2a8 viewShowABSCloseLight，五种视图 0xf0ae0。
  int iVar1;
  int iVar2;

  iVar1 = ConfigWord::GetInstance();
  iVar2 = **(int **)(this + 0x44);
  if ((*(byte *)(iVar1 + 0x19) & 0x20) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000f772a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x2ac))();
    return;
  }
  (**(code **)(iVar2 + 0x2a8))(*(int **)(this + 0x44),1);
  QTimer::stop();
  return;
}
