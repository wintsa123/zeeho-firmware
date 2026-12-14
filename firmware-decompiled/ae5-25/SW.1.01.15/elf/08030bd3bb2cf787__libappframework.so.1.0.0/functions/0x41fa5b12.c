// 功能：设置动画参数后启动：动画未运行时复制资源名并调用 setAnimationInfo，再以时长参数调用 AnimationPrivate::start。
// 名称：start
// 地址：0x41fa5b12
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Animation::start(QWidget*, QWidget*, spappframework::AnmType, int, QString) */

void __thiscall
spappframework::Animation::start
          (Animation *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,int param_5,
          undefined4 *param_6)

{
  int iVar1;
  AnimationPrivate *this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  RefCount *local_1c;

  this_00 = *(AnimationPrivate **)(this + 8);
  uVar2 = param_1;
  uVar3 = param_2;
  local_1c = (RefCount *)param_4;
  iVar1 = AnimationPrivate::isRunning(this_00);
  if (iVar1 == 0) {
    local_1c = (RefCount *)*param_6;
    QtPrivate::RefCount::ref(local_1c);
    AnimationPrivate::setAnimationInfo
              (this_00,param_1,param_2,param_4,(QString *)&local_1c,uVar2,uVar3);
    QString::~QString((QString *)&local_1c);
    AnimationPrivate::start(this_00,param_5);
  }
  return;
}
