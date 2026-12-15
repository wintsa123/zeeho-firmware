// 功能：platformtheme::AnimationPGEAR_Init：为 P 档位/挡位切换页面批量配置属性动画；连接 this+0x524 的 finished 到 slot_endAnimation_finish，对 this+0x420/0x428/0x430/0x438 的控件设置 opacity 淡入淡出与 pos 位移动画（含 0.6829/0.8049/0.9268 关键帧的圆弧轨迹），对 this+0x438 叠加 opacity 与 rotation 0→-360° 旋转并设置 Quadratic 缓动曲线，另对 0x7c/0xd4/0x400/0x3b8 等做淡入淡出。
// 名称：AnimationPGEAR_Init
// 地址：0xce990
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::AnimationPGEAR_Init() */

void __thiscall platformtheme::AnimationPGEAR_Init(platformtheme *this)

{
  QVariant *pQVar1;
  QEasingCurve *pQVar2;
  undefined4 uVar3;
  uint in_fpscr;
  QByteArray aQStack_74 [4];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_48;
  undefined4 local_44;
  QVariant aQStack_38 [20];

  QObject::connect(aQStack_38,*(undefined4 *)(this + 0x524),"2finished()",this,
                   "1slot_endAnimation_finish()",0);
  QMetaObject::Connection::~Connection(aQStack_38);
  uVar3 = *(undefined4 *)(this + 0x420);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant((QVariant *)&local_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f400000,this,1,uVar3,(QByteArray *)&local_60,0x180,(QVariant *)&local_58,
             (QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar3 = *(undefined4 *)(this + 0x428);
  QByteArray::QByteArray((QByteArray *)&local_68,"pos",-1);
  local_5c = 0x43010000;
  local_60 = 0x44800000;
  QVariant::QVariant((QVariant *)&local_48,(QPointF *)&local_60);
  local_54 = 0x43010000;
  local_58 = 0x441c0000;
  QVariant::QVariant(aQStack_38,(QPointF *)&local_58);
  setQPropertyStartAnimation
            (this,1,uVar3,(QByteArray *)&local_68,0x1b0,(QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QByteArray::~QByteArray((QByteArray *)&local_68);
  uVar3 = *(undefined4 *)(this + 0x428);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_48,0.0);
  QVariant::QVariant(aQStack_38,1.0);
  setQPropertyStartAnimation
            (this,1,uVar3,(QVariant *)&local_58,0x1b0,(QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar3 = *(undefined4 *)(this + 0x430);
  QByteArray::QByteArray(aQStack_74,"pos",-1);
  local_70 = 0x44800000;
  local_6c = VectorSignedToFloat(*(int *)(this + 0x568) + *(int *)(this + 0x560),
                                 (byte)(in_fpscr >> 0x16) & 3);
  QVariant::QVariant((QVariant *)&local_58,(QPointF *)&local_70);
  local_68 = VectorSignedToFloat(*(undefined4 *)(this + 0x564),(byte)(in_fpscr >> 0x16) & 3);
  local_64 = VectorSignedToFloat(*(int *)(this + 0x568) + *(int *)(this + 0x560),
                                 (byte)(in_fpscr >> 0x16) & 3);
  QVariant::QVariant((QVariant *)&local_48,(QPointF *)&local_68);
  local_60 = 0x44800000;
  local_5c = VectorSignedToFloat(*(int *)(this + 0x568) + *(int *)(this + 0x560),
                                 (byte)(in_fpscr >> 0x16) & 3);
  QVariant::QVariant(aQStack_38,(QPointF *)&local_60);
  pQVar1 = (QVariant *)
           setQPropertyStartAnimation
                     (0x3eaed44b,this,1,uVar3,aQStack_74,0x3d8,(QVariant *)&local_58,
                      (QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray(aQStack_74);
  local_48 = VectorSignedToFloat(*(int *)(this + 0x564) + -0x32,(byte)(in_fpscr >> 0x16) & 3);
  local_44 = VectorSignedToFloat(*(int *)(this + 0x568) + *(int *)(this + 0x560),
                                 (byte)(in_fpscr >> 0x16) & 3);
  QVariant::QVariant(aQStack_38,(QPointF *)&local_48);
  QVariantAnimation::setKeyValueAt(0.68292683,pQVar1);
  QVariant::~QVariant(aQStack_38);
  local_48 = VectorSignedToFloat(*(int *)(this + 0x564) + 0x14,(byte)(in_fpscr >> 0x16) & 3);
  local_44 = VectorSignedToFloat(*(int *)(this + 0x568) + *(int *)(this + 0x560),
                                 (byte)(in_fpscr >> 0x16) & 3);
  QVariant::QVariant(aQStack_38,(QPointF *)&local_48);
  QVariantAnimation::setKeyValueAt(0.80487806,pQVar1);
  QVariant::~QVariant(aQStack_38);
  local_48 = VectorSignedToFloat(*(undefined4 *)(this + 0x564),(byte)(in_fpscr >> 0x16) & 3);
  local_44 = VectorSignedToFloat(*(int *)(this + 0x568) + *(int *)(this + 0x560),
                                 (byte)(in_fpscr >> 0x16) & 3);
  QVariant::QVariant(aQStack_38,(QPointF *)&local_48);
  QVariantAnimation::setKeyValueAt(0.9268293,pQVar1);
  QVariant::~QVariant(aQStack_38);
  uVar3 = *(undefined4 *)(this + 0x438);
  QByteArray::QByteArray(aQStack_74,"pos",-1);
  local_70 = VectorSignedToFloat(*(int *)(this + 0x56c) + 0x400,(byte)(in_fpscr >> 0x16) & 3);
  local_6c = VectorSignedToFloat(*(int *)(this + 0x568) + *(int *)(this + 0x570),
                                 (byte)(in_fpscr >> 0x16) & 3);
  QVariant::QVariant((QVariant *)&local_58,(QPointF *)&local_70);
  local_68 = VectorSignedToFloat(*(int *)(this + 0x564) + *(int *)(this + 0x56c),
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_64 = VectorSignedToFloat(*(int *)(this + 0x568) + *(int *)(this + 0x570),
                                 (byte)(in_fpscr >> 0x16) & 3);
  QVariant::QVariant((QVariant *)&local_48,(QPointF *)&local_68);
  local_60 = VectorSignedToFloat(*(int *)(this + 0x56c) + 0x400,(byte)(in_fpscr >> 0x16) & 3);
  local_5c = VectorSignedToFloat(*(int *)(this + 0x568) + *(int *)(this + 0x570),
                                 (byte)(in_fpscr >> 0x16) & 3);
  QVariant::QVariant(aQStack_38,(QPointF *)&local_60);
  pQVar1 = (QVariant *)
           setQPropertyStartAnimation
                     (0x3eaed44b,this,1,uVar3,aQStack_74,0x3d8,(QVariant *)&local_58,
                      (QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray(aQStack_74);
  local_48 = VectorSignedToFloat(*(int *)(this + 0x564) + *(int *)(this + 0x56c) + -0x32,
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_44 = VectorSignedToFloat(*(int *)(this + 0x568) + *(int *)(this + 0x570),
                                 (byte)(in_fpscr >> 0x16) & 3);
  QVariant::QVariant(aQStack_38,(QPointF *)&local_48);
  QVariantAnimation::setKeyValueAt(0.68292683,pQVar1);
  QVariant::~QVariant(aQStack_38);
  local_48 = VectorSignedToFloat(*(int *)(this + 0x564) + *(int *)(this + 0x56c) + 0x14,
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_44 = VectorSignedToFloat(*(int *)(this + 0x568) + *(int *)(this + 0x570),
                                 (byte)(in_fpscr >> 0x16) & 3);
  QVariant::QVariant(aQStack_38,(QPointF *)&local_48);
  QVariantAnimation::setKeyValueAt(0.80487806,pQVar1);
  QVariant::~QVariant(aQStack_38);
  local_48 = VectorSignedToFloat(*(int *)(this + 0x564) + *(int *)(this + 0x56c),
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_44 = VectorSignedToFloat(*(int *)(this + 0x568) + *(int *)(this + 0x570),
                                 (byte)(in_fpscr >> 0x16) & 3);
  QVariant::QVariant(aQStack_38,(QPointF *)&local_48);
  QVariantAnimation::setKeyValueAt(0.9268293,pQVar1);
  QVariant::~QVariant(aQStack_38);
  uVar3 = *(undefined4 *)(this + 0x430);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant((QVariant *)&local_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f155555,this,1,uVar3,(QByteArray *)&local_60,0x240,(QVariant *)&local_58,
             (QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar3 = *(undefined4 *)(this + 0x438);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant((QVariant *)&local_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f155555,this,1,uVar3,(QByteArray *)&local_60,0x240,(QVariant *)&local_58,
             (QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar3 = *(undefined4 *)(this + 0x438);
  QByteArray::QByteArray((QByteArray *)&local_60,"rotation",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant((QVariant *)&local_48,-360.0);
  QVariant::QVariant(aQStack_38,0.0);
  pQVar2 = (QEasingCurve *)
           setQPropertyStartAnimation
                     (0x3eaed44b,this,1,uVar3,(QByteArray *)&local_60,0x3d8,(QVariant *)&local_58,
                      (QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  QEasingCurve::QEasingCurve((QEasingCurve *)aQStack_38,2);
  QVariantAnimation::setEasingCurve(pQVar2);
  QEasingCurve::~QEasingCurve((QEasingCurve *)aQStack_38);
  uVar3 = *(undefined4 *)(this + 0x7c);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant((QVariant *)&local_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f400000,this,1,uVar3,(QByteArray *)&local_60,0x180,(QVariant *)&local_58,
             (QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar3 = *(undefined4 *)(this + 0xd4);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant((QVariant *)&local_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f400000,this,1,uVar3,(QByteArray *)&local_60,0x180,(QVariant *)&local_58,
             (QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar3 = *(undefined4 *)(this + 0x7c);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant((QVariant *)&local_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f400000,this,6,uVar3,(QByteArray *)&local_60,0x180,(QVariant *)&local_58,
             (QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar3 = *(undefined4 *)(this + 0xd4);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant((QVariant *)&local_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f400000,this,6,uVar3,(QByteArray *)&local_60,0x180,(QVariant *)&local_58,
             (QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar3 = *(undefined4 *)(this + 0x428);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyEndAnimation(this,1,uVar3,(QVariant *)&local_58,800,(QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar3 = *(undefined4 *)(this + 0x420);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyEndAnimation(this,1,uVar3,(QVariant *)&local_58,800,(QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar3 = *(undefined4 *)(this + 0x430);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyEndAnimation(this,1,uVar3,(QVariant *)&local_58,800,(QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar3 = *(undefined4 *)(this + 0x438);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyEndAnimation
            (this,1,uVar3,(QByteArray *)&local_58,600,(QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar3 = *(undefined4 *)(this + 0x400);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  uVar3 = setQPropertyEndAnimation
                    (this,1,uVar3,(QByteArray *)&local_58,800,(QVariant *)&local_48,aQStack_38);
  *(undefined4 *)(this + 0x640) = uVar3;
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar3 = *(undefined4 *)(this + 0x7c);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyEndAnimation
            (this,1,uVar3,(QByteArray *)&local_58,800,(QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar3 = *(undefined4 *)(this + 0xd4);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyEndAnimation
            (this,1,uVar3,(QByteArray *)&local_58,800,(QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar3 = *(undefined4 *)(this + 0x3b8);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyEndAnimation
            (this,1,uVar3,(QByteArray *)&local_58,800,(QVariant *)&local_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant((QVariant *)&local_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  return;
}
