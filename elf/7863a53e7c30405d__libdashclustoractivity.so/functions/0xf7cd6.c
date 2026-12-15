// 功能：取 r2 的位 8 至 9，值 1 请求显示 QS 灯，0 请求隐藏，其他值原样返回。
// 名称：signal_indLight
// 地址：0xf7cd6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::signal_indLight(_tStr_IndLight) */

void BaseWidget::signal_indLight(int param_1,undefined4 param_2,uint param_3)

{
  // 主题虚表 +0x288 viewShowQSLight，01/04/升级 0x17cace（空实现），密码页 0x17d7f0（空实现）。
  // 主题虚表 +0x28c viewHideQSLight，01/04/升级 0x17cad0（空实现），密码页 0x17d7f2（空实现）。
  code *UNRECOVERED_JUMPTABLE;
  byte local_7;

  local_7 = (byte)(param_3 >> 8);
  if ((local_7 & 3) == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0x44) + 0x288);
  }
  else {
    if ((param_3 & 0x300) != 0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0x44) + 0x28c);
  }
                    /* WARNING: Could not recover jumptable at 0x000f7cfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
