// 功能：AnimationPrivate：设置 AnimationInfo。
// 名称：setAnimationInfo
// 地址：0x41fa5a08
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::AnimationPrivate::setAnimationInfo(QWidget*, QWidget*, spappframework::AnmType,
   QString) */

void __thiscall
spappframework::AnimationPrivate::setAnimationInfo
          (AnimationPrivate *this,int param_1,int param_2,undefined4 param_4,QString *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  RefCount *local_28;
  int local_24;

  uVar3 = 0;
  if ((*(int *)(this + 0x18) != 0) && (uVar3 = 0, *(int *)(*(int *)(this + 0x18) + 4) != 0)) {
    uVar3 = *(undefined4 *)(this + 0x1c);
  }
  if ((param_1 != 0) || (param_2 != 0)) {
    QString::operator=((QString *)(this + 0x28),param_5);
    getAniAction((Connection *)&local_28,this,param_4);
    iVar1 = *(int *)(this + 0x24);
    *(int *)(this + 0x24) = local_24;
    uVar2 = *(undefined4 *)(this + 0x20);
    *(RefCount **)(this + 0x20) = local_28;
    local_28 = (RefCount *)uVar2;
    local_24 = iVar1;
    if (iVar1 != 0) {
      FUN_41fa59e2();
    }
    piVar4 = *(int **)(this + 0x20);
    if (piVar4 == (int *)0x0) {
      local_28 = *(RefCount **)(this + 0x28);
      QtPrivate::RefCount::ref(local_28);
      Animation::animationErr(uVar3,(Connection *)&local_28,0);
      QString::~QString((QString *)&local_28);
    }
    else {
      (**(code **)(*piVar4 + 0x30))(piVar4,param_2,param_1);
      (**(code **)(**(int **)(this + 0x20) + 0x38))
                (*(int **)(this + 0x20),*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc),
                 *(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x14),0);
      QObject::connect((Connection *)&local_28,*(undefined4 *)(this + 0x20),"2finished()",this,
                       "1animFinished()",0);
      QMetaObject::Connection::~Connection((Connection *)&local_28);
    }
  }
  return;
}
