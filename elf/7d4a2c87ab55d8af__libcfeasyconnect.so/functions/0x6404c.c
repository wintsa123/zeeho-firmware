// 功能：BaseWidget::signal_indLight：按转向/指示灯光信号参数的高字节判定——(b&3)==1 调用仪表虚表 +0x288 槽，否则若 0x300 位非零直接返回，其余调用 +0x28c 槽。
// 名称：signal_indLight
// 地址：0x6404c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::signal_indLight(_tStr_IndLight) */

void BaseWidget::signal_indLight(int param_1,undefined4 param_2,uint param_3)

{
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
                    /* WARNING: Could not recover jumptable at 0x00064070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
