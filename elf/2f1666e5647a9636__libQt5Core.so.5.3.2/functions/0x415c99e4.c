// 功能：QAbstractTransition：添加 Animation。
// 名称：addAnimation
// 地址：0x415c99e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransition::addAnimation(QAbstractAnimation*) */

void __thiscall
QAbstractTransition::addAnimation(QAbstractTransition *this,QAbstractAnimation *param_1)

{
  QListData *this_00;
  undefined4 *puVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  if (param_1 == (QAbstractAnimation *)0x0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = '\f';
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qabstracttransition.cpp"
    ;
    local_10 = "void QAbstractTransition::addAnimation(QAbstractAnimation*)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QAbstractTransition::addAnimation: cannot add null animation")
    ;
  }
  else {
    this_00 = (QListData *)(*(int *)(this + 4) + 0x44);
    if (**(uint **)(*(int *)(this + 4) + 0x44) < 2) {
      puVar1 = (undefined4 *)QListData::append(this_00);
      *puVar1 = param_1;
    }
    else {
      puVar1 = (undefined4 *)FUN_414d5678(this_00,0x7fffffff,1);
      *puVar1 = param_1;
    }
  }
  return;
}
