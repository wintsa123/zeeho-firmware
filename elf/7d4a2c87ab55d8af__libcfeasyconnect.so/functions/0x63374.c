// 功能：BaseWidget::show4HzBlinkLight：4Hz 闪烁灯刷新槽——根据 this+0xd4 的闪烁对象模式调用 on/off 虚函数（模式 3/模式 2/其他），并翻转全局闪烁相位 DAT_000d077d。
// 名称：show4HzBlinkLight
// 地址：0x63374
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::show4HzBlinkLight() */

void __thiscall BaseWidget::show4HzBlinkLight(BaseWidget *this)

{
  int iVar1;
  code *pcVar2;

  if (*(int *)(this + 0xd4) == 2) goto LAB_000633a2;
  iVar1 = **(int **)(this + 0x48);
  if (*(int *)(this + 0xd4) == 3) {
    (**(code **)(iVar1 + 0xdc))(*(int **)(this + 0x48),1);
    if (DAT_000d077d == 0) {
      iVar1 = **(int **)(this + 0x48);
      goto LAB_000633b2;
    }
    pcVar2 = *(code **)(**(int **)(this + 0x48) + 0xd4);
  }
  else {
LAB_000633b2:
    pcVar2 = *(code **)(iVar1 + 0xd8);
  }
  (*pcVar2)();
LAB_000633a2:
  DAT_000d077d = DAT_000d077d ^ 1;
  return;
}
