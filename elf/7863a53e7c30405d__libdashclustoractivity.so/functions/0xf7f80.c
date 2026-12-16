// 功能：按状态更新越野指示，输入 0 或 255 时停止定时器，依次请求隐藏越野和 ABS 关闭指示。
// 名称：update_OFF_ROAD_show
// 地址：0xf7f80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_OFF_ROAD_show(int) */

void __thiscall BaseWidget::update_OFF_ROAD_show(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x2a0 viewShowOFFROADLight，01/04/升级 0x17cad2（空实现），密码页 0x17d7fc（空实现）。
  // 主题虚表 +0x2a4 viewHideOFFROADLight，01/04/升级 0x17cad4（空实现），密码页 0x17d7fe（空实现）。
  // 主题虚表 +0x2ac viewHideABSCloseLight，01/04/升级 0xf0d8c，密码页 0x17d802（空实现）。
  int iVar1;

  if (param_1 == 1) {
    iVar1 = ConfigWord::GetInstance();
    if ((int)((uint)*(byte *)(iVar1 + 0x19) << 0x1a) < 0) {
      (**(code **)(**(int **)(this + 0x44) + 0x2a0))();
      QTimer::start(*(int *)(this + 0x6c));
      return;
    }
  }
  else if ((param_1 == 0) || (param_1 == 0xff)) {
    QTimer::stop();
    (**(code **)(**(int **)(this + 0x44) + 0x2a4))();
                    /* WARNING: Could not recover jumptable at 0x000f7fcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(this + 0x44) + 0x2ac))();
    return;
  }
  return;
}
