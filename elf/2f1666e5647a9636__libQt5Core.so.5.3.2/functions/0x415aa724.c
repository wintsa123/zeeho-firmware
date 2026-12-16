// 功能：实现 signalIndex：执行同步、等待或加解锁操作；调用 QObjectPrivate::signalIndex、FUN_4159f1dc、FUN_4159cfe0、thunk_FUN_4159ce14、FUN_4159dfa4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：signalIndex
// 地址：0x415aa724
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::signalIndex(char const*, QMetaObject const**) const */

int __thiscall QObjectPrivate::signalIndex(QObjectPrivate *this,char *param_1,QMetaObject **param_2)

{
  int iVar1;
  int iVar2;
  QMetaObject *local_80;
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined4 local_74;
  undefined4 uStack_70;

  local_80 = (QMetaObject *)(**(code **)**(undefined4 **)(this + 4))();
  FUN_4159f1dc(auStack_78,0);
  FUN_4159cfe0(auStack_7c,param_1,auStack_78);
  iVar1 = thunk_FUN_4159ce14(&local_80,auStack_7c,local_74,uStack_70);
  if (-1 < iVar1) {
    iVar1 = FUN_4159dfa4(local_80,iVar1);
    if (param_2 != (QMetaObject **)0x0) {
      *param_2 = local_80;
    }
    iVar2 = QMetaObjectPrivate::signalOffset(local_80);
    iVar1 = iVar1 + iVar2;
  }
  FUN_414d7bbc(auStack_7c);
  FUN_4159f22c(auStack_78);
  return iVar1;
}
