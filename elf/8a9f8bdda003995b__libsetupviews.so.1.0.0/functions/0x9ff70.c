// 功能：构造 SetupAudioEffect 对象。
// 名称：SetupAudioEffect
// 地址：0x9ff70
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioEffect::SetupAudioEffect(QRect, QWidget*) */

SetupAudioEffect * __thiscall
SetupAudioEffect::SetupAudioEffect
          (SetupAudioEffect *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,QObject *param_6)

{
  SetupEqView *pSVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  QObject::QObject((QObject *)this,param_6);
  *(undefined ***)this = &PTR_metaObject_0018a498;
  *(undefined4 *)(this + 8) = 0;
  local_2c = param_5;
  local_38 = param_2;
  uStack_34 = param_3;
  uStack_30 = param_4;
  pSVar1 = operator_new(100);
  SetupEqView::SetupEqView(pSVar1,local_38,uStack_34,uStack_30,local_2c,param_6);
  *(SetupEqView **)(this + 8) = pSVar1;
  QObject::connect((Connection *)&local_38,pSVar1,"2exitEqSig()",this,"1exitSlot()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  return this;
}
