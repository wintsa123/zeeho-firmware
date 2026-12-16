// 功能：实现 takeAnimation：处理相关业务逻辑；调用 QAnimationGroup::takeAnimation、FUN_414d83aa、QListData::remove、QObject::setParent、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：takeAnimation
// 地址：0x414d808a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationGroup::takeAnimation(int) */

QObject * __thiscall QAnimationGroup::takeAnimation(QAnimationGroup *this,int param_1)

{
  uint *puVar1;
  QObject *pQVar2;
  int *piVar3;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar3 = *(int **)(this + 4);
  if (-1 < param_1) {
    puVar1 = (uint *)piVar3[0x18];
    if (param_1 < (int)(puVar1[3] - puVar1[2])) {
      pQVar2 = (QObject *)puVar1[puVar1[2] + param_1 + 4];
      *(undefined4 *)(*(int *)(pQVar2 + 4) + 0x5c) = 0;
      if (1 < *puVar1) {
        FUN_414d83aa((QListData *)(piVar3 + 0x18));
      }
      QListData::remove((QListData *)(piVar3 + 0x18),param_1);
      QObject::setParent(pQVar2);
      (**(code **)(*piVar3 + 0xc))(piVar3,param_1,pQVar2);
      return pQVar2;
    }
  }
  local_2c[0] = '\x01';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = -0xf;
  local_2c[5] = '\0';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_24 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qanimationgroup.cpp"
  ;
  local_20 = "QAbstractAnimation* QAnimationGroup::takeAnimation(int)";
  local_1c = "default";
  QMessageLogger::warning
            (local_2c,"QAnimationGroup::takeAnimation: no animation at index %d",param_1);
  return (QObject *)0x0;
}
