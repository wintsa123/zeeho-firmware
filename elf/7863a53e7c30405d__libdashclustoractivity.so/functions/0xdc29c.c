// 功能：PasswordUL::slot_shortClick(KeyOpt)：密码输入页按键分发；按 KeyOpt 1/2/3/4 分别调用当前状态对象虚表中偏移 +0x30/+0x34/+0x3c/+0x38 的处理函数（上/下/返回/确认）；若状态对象的 +0xc 状态不等于 5，则调用 resetTimerShutDown 重置关机计时。
// 名称：slot_shortClick
// 地址：0xdc29c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::slot_shortClick(KeyDelegate::KeyOpt) */

void __thiscall PasswordUL::slot_shortClick(PasswordUL *this,undefined4 param_2)

{
  int *piVar1;
  code *pcVar2;

  piVar1 = *(int **)(this + 0x1e0);
  switch(param_2) {
  case 1:
    pcVar2 = *(code **)(*piVar1 + 0x30);
    break;
  case 2:
    pcVar2 = *(code **)(*piVar1 + 0x34);
    break;
  case 3:
    pcVar2 = *(code **)(*piVar1 + 0x3c);
    break;
  case 4:
    pcVar2 = *(code **)(*piVar1 + 0x38);
    break;
  default:
    goto switchD_000dc2aa_default;
  }
  (*pcVar2)();
switchD_000dc2aa_default:
  if (*(int *)(*(int *)(this + 0x1e0) + 0xc) == 5) {
    return;
  }
  resetTimerShutDown(this);
  return;
}
