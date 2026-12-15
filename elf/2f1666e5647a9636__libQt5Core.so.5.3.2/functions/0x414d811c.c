// 功能：QAnimationGroup：移除 Animation。
// 名称：removeAnimation
// 地址：0x414d811c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationGroup::removeAnimation(QAbstractAnimation*) */

void __thiscall QAnimationGroup::removeAnimation(QAnimationGroup *this,QAbstractAnimation *param_1)

{
  int iVar1;
  char *pcVar2;
  QAbstractAnimation *local_24 [2];
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  local_24[0] = param_1;
  if (param_1 == (QAbstractAnimation *)0x0) {
    local_1c[4] = -0x26;
    local_1c[5] = '\0';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    pcVar2 = "QAnimationGroup::remove: cannot remove null animation";
  }
  else {
    iVar1 = FUN_414d54e6(*(int *)(this + 4) + 0x60,local_24,0);
    if (iVar1 != -1) {
      takeAnimation(this,iVar1);
      return;
    }
    local_1c[4] = -0x21;
    local_1c[5] = '\0';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    pcVar2 = "QAnimationGroup::remove: animation is not part of this group";
  }
  local_c = "default";
  local_10 = "void QAnimationGroup::removeAnimation(QAbstractAnimation*)";
  local_14 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qanimationgroup.cpp"
  ;
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  QMessageLogger::warning(local_1c,pcVar2);
  return;
}
