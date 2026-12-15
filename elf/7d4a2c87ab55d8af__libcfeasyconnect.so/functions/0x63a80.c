// 功能：BaseWidget::ABS_close_show：查询 ConfigWord 标志位 0x20，若未置位则调用仪表对象虚表 +0x2ac 槽并返回；否则调用 +0x2a8 槽传 1 后停止定时器。
// 名称：ABS_close_show
// 地址：0x63a80
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::ABS_close_show() */

void __thiscall BaseWidget::ABS_close_show(BaseWidget *this)

{
  int iVar1;
  int iVar2;

  iVar1 = ConfigWord::GetInstance();
  iVar2 = **(int **)(this + 0x44);
  if ((*(byte *)(iVar1 + 0x19) & 0x20) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00063aae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x2ac))();
    return;
  }
  (**(code **)(iVar2 + 0x2a8))(*(int **)(this + 0x44),1);
  QTimer::stop();
  return;
}
