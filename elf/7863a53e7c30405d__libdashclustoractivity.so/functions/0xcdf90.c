// 功能：platformtheme::AnimationDASH_Init：为仪表 DASH 页面批量配置属性动画；对 this+0x418/0x410 的相对应控件设置 pos 平移与 opacity 0→1→0.85 的入场/退场动画，对 this+0xb4/0xbc/0xc4/0x74/0xcc/0x500/0x7c/0xd4 等多组控件设置 opacity 淡入淡出，时长 0x140/0x2a8/0x370/0x2f8 等，并连接 this+0x4e8 与 this+0x520 的 finished 到开始/结束收尾槽。
// 名称：AnimationDASH_Init
// 地址：0xcdf90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::AnimationDASH_Init() */

void __thiscall platformtheme::AnimationDASH_Init(platformtheme *this)

{
  undefined4 uVar1;
  QByteArray aQStack_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  QVariant aQStack_48 [16];
  QVariant aQStack_38 [20];

  uVar1 = *(undefined4 *)(this + 0x418);
  QByteArray::QByteArray(aQStack_64,"pos",-1);
  local_60 = 0xc3998000;
  local_5c = 0x425c0000;
  QVariant::QVariant(aQStack_48,(QPointF *)&local_60);
  local_54 = 0x425c0000;
  local_58 = 0x43b58000;
  QVariant::QVariant(aQStack_38,(QPointF *)&local_58);
  setQPropertyStartAnimation(this,0,uVar1,aQStack_64,0x140,aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QByteArray::~QByteArray(aQStack_64);
  uVar1 = *(undefined4 *)(this + 0x418);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.85);
  setQPropertyStartAnimation
            (0x3f4ccccd,this,0,uVar1,(QPointF *)&local_60,400,(QPointF *)&local_58,aQStack_48,
             aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar1 = *(undefined4 *)(this + 0x410);
  QByteArray::QByteArray(aQStack_64,"pos",-1);
  local_60 = 0x44814000;
  local_5c = 0x41f80000;
  QVariant::QVariant(aQStack_48,(QPointF *)&local_60);
  local_54 = 0x41f80000;
  local_58 = 0x43a28000;
  QVariant::QVariant(aQStack_38,(QPointF *)&local_58);
  setQPropertyStartAnimation(this,0,uVar1,aQStack_64,0x2a8,aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QByteArray::~QByteArray(aQStack_64);
  uVar1 = *(undefined4 *)(this + 0x410);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant(aQStack_48,0.0);
  QVariant::QVariant(aQStack_38,1.0);
  setQPropertyStartAnimation(this,0,uVar1,(QPointF *)&local_58,0x2a8,aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar1 = *(undefined4 *)(this + 0xb4);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f0ba2e9,this,0,uVar1,(QPointF *)&local_60,0x370,(QPointF *)&local_58,aQStack_48,
             aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar1 = *(undefined4 *)(this + 0xbc);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f0ba2e9,this,0,uVar1,(QPointF *)&local_60,0x370,(QPointF *)&local_58,aQStack_48,
             aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar1 = *(undefined4 *)(this + 0xc4);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f0ba2e9,this,0,uVar1,(QPointF *)&local_60,0x370,(QPointF *)&local_58,aQStack_48,
             aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar1 = *(undefined4 *)(this + 0x74);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f0ba2e9,this,0,uVar1,(QPointF *)&local_60,0x370,(QPointF *)&local_58,aQStack_48,
             aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar1 = *(undefined4 *)(this + 0xcc);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f0ba2e9,this,0,uVar1,(QByteArray *)&local_60,0x370,(QVariant *)&local_58,aQStack_48,
             aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar1 = *(undefined4 *)(this + 500);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f06bca2,this,0,uVar1,(QByteArray *)&local_60,0x2f8,(QVariant *)&local_58,aQStack_48,
             aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar1 = *(undefined4 *)(this + 0x7c);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f06bca2,this,0,uVar1,(QByteArray *)&local_60,0x2f8,(QVariant *)&local_58,aQStack_48,
             aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar1 = *(undefined4 *)(this + 0xd4);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,0.0);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyStartAnimation
            (0x3f06bca2,this,0,uVar1,(QByteArray *)&local_60,0x2f8,(QVariant *)&local_58,aQStack_48,
             aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar1 = *(undefined4 *)(this + 0x418);
  QByteArray::QByteArray(aQStack_64,"pos",-1);
  local_60 = 0x43b58000;
  local_5c = 0x425c0000;
  QVariant::QVariant(aQStack_48,(QPointF *)&local_60);
  local_54 = 0x425c0000;
  local_58 = 0xc3998000;
  QVariant::QVariant(aQStack_38,(QPointF *)&local_58);
  setQPropertyEndAnimation(this,0,uVar1,aQStack_64,600,aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QByteArray::~QByteArray(aQStack_64);
  uVar1 = *(undefined4 *)(this + 0x410);
  QByteArray::QByteArray(aQStack_64,"pos",-1);
  local_60 = 0x43a28000;
  local_5c = 0x41f80000;
  QVariant::QVariant(aQStack_48,(QPointF *)&local_60);
  local_54 = 0x41f80000;
  local_58 = 0x44814000;
  QVariant::QVariant(aQStack_38,(QPointF *)&local_58);
  setQPropertyEndAnimation(this,0,uVar1,aQStack_64,600,aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QByteArray::~QByteArray(aQStack_64);
  uVar1 = *(undefined4 *)(this + 0xb4);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyEndAnimation(this,0,uVar1,(QVariant *)&local_58,200,aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar1 = *(undefined4 *)(this + 0xbc);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyEndAnimation(this,0,uVar1,(QVariant *)&local_58,200,aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar1 = *(undefined4 *)(this + 0xc4);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyEndAnimation(this,0,uVar1,(QVariant *)&local_58,200,aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar1 = *(undefined4 *)(this + 0x74);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyEndAnimation(this,0,uVar1,(QVariant *)&local_58,200,aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar1 = *(undefined4 *)(this + 0xcc);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyEndAnimation(this,0,uVar1,(QByteArray *)&local_58,200,aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar1 = *(undefined4 *)(this + 500);
  QByteArray::QByteArray((QByteArray *)&local_60,"opacity",-1);
  QVariant::QVariant((QVariant *)&local_58,1.0);
  QVariant::QVariant(aQStack_48,0.0);
  QVariant::QVariant(aQStack_38,1.0);
  setQPropertyEndAnimation
            (0x3f1e79e8,this,0,uVar1,(QByteArray *)&local_60,0x348,(QByteArray *)&local_58,
             aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QVariant::~QVariant((QVariant *)&local_58);
  QByteArray::~QByteArray((QByteArray *)&local_60);
  uVar1 = *(undefined4 *)(this + 0x7c);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyEndAnimation(this,0,uVar1,(QByteArray *)&local_58,200,aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  uVar1 = *(undefined4 *)(this + 0xd4);
  QByteArray::QByteArray((QByteArray *)&local_58,"opacity",-1);
  QVariant::QVariant(aQStack_48,1.0);
  QVariant::QVariant(aQStack_38,0.0);
  setQPropertyEndAnimation(this,0,uVar1,(QByteArray *)&local_58,200,aQStack_48,aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QByteArray::~QByteArray((QByteArray *)&local_58);
  QObject::connect(aQStack_38,*(undefined4 *)(this + 0x4e8),"2finished()",this,
                   "1slot_startAnimation_finish()",0);
  QMetaObject::Connection::~Connection(aQStack_38);
  QObject::connect(aQStack_38,*(undefined4 *)(this + 0x520),"2finished()",this,
                   "1slot_endAnimation_finish()",0);
  QMetaObject::Connection::~Connection(aQStack_38);
  return;
}
