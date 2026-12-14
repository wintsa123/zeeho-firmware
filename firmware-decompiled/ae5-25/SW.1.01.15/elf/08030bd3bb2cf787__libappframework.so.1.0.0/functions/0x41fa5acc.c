// 功能：设置动画信息：动画未运行时复制资源名字符串并调用 AnimationPrivate::setAnimationInfo（起止控件、类型、资源名），不启动动画。
// 名称：set
// 地址：0x41fa5acc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Animation::set(QWidget*, QWidget*, spappframework::AnmType, QString) */

void __thiscall
spappframework::Animation::set
          (Animation *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 *param_5)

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
    local_1c = (RefCount *)*param_5;
    QtPrivate::RefCount::ref(local_1c);
    AnimationPrivate::setAnimationInfo
              (this_00,param_1,param_2,param_4,(QString *)&local_1c,uVar2,uVar3);
    QString::~QString((QString *)&local_1c);
  }
  return;
}
