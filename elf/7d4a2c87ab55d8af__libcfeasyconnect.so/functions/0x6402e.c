// 功能：BaseWidget::slots_setItem3_data：取信号参数 param_3 的第 2 个字节（>>8），据此调用仪表对象虚表 +0x228 槽设置第三项数据显示。
// 名称：slots_setItem3_data
// 地址：0x6402e
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_setItem3_data(_tStrInfo_SetIt3) */

void BaseWidget::slots_setItem3_data(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_7;

  local_7 = (undefined1)((uint)param_3 >> 8);
                    /* WARNING: Could not recover jumptable at 0x0006404a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x44) + 0x228))(*(int **)(param_1 + 0x44),local_7);
  return;
}
