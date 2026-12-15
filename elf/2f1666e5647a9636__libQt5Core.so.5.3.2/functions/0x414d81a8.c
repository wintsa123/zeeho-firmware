// 功能：实现 insertAnimation：设置、写入或发送数据；调用 QAnimationGroup::insertAnimation、QMessageLogger::warning、QAbstractAnimation::group、removeAnimation、QListData::insert，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：insertAnimation
// 地址：0x414d81a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationGroup::insertAnimation(int, QAbstractAnimation*) */

void __thiscall
QAnimationGroup::insertAnimation(QAnimationGroup *this,int param_1,QAbstractAnimation *param_2)

{
  QAnimationGroup *this_00;
  undefined4 *puVar1;
  int *piVar2;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar2 = *(int **)(this + 4);
  if ((param_1 < 0) || (*(int *)(piVar2[0x18] + 0xc) - *(int *)(piVar2[0x18] + 8) < param_1)) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x3f;
    local_2c[5] = '\0';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qanimationgroup.cpp"
    ;
    local_20 = "void QAnimationGroup::insertAnimation(int, QAbstractAnimation*)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QAnimationGroup::insertAnimation: index is out of bounds");
  }
  else {
    this_00 = (QAnimationGroup *)QAbstractAnimation::group(param_2);
    if (this_00 != (QAnimationGroup *)0x0) {
      removeAnimation(this_00,param_2);
    }
    if (*(uint *)piVar2[0x18] < 2) {
      puVar1 = (undefined4 *)QListData::insert((QListData *)(piVar2 + 0x18),param_1);
      *puVar1 = param_2;
    }
    else {
      puVar1 = (undefined4 *)FUN_414d5678((QListData *)(piVar2 + 0x18),param_1,1);
      *puVar1 = param_2;
    }
    *(QAnimationGroup **)(*(int *)(param_2 + 4) + 0x5c) = this;
    QObject::setParent((QObject *)param_2);
    (**(code **)(*piVar2 + 8))(piVar2,param_1);
  }
  return;
}
