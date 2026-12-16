// 功能：第二副头盔的状态入口与 0xf7c7e 的 18 字节指令完全相同。状态为 1 选用第一副头盔的连接槽，否则选其断开槽。
// 名称：app_helmet_2_status
// 地址：0xf7c9a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_helmet_2_status(int) */

void __thiscall BaseWidget::app_helmet_2_status(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x138 updateHelmet1Connected，01/04/升级 0xf66e8，密码页 0x17d74c（空实现）。
  // 主题虚表 +0x13c updateHelmet1DisConnected，01/04/升级 0xf67e8，密码页 0x17d74e（空实现）。
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x138);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x13c);
  }
                    /* WARNING: Could not recover jumptable at 0x000f7caa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
