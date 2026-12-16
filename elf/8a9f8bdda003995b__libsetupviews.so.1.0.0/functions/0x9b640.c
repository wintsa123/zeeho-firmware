// 功能：析构 SetupTimeCorrection 对象。
// 名称：~SetupTimeCorrection
// 地址：0x9b640
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTimeCorrection::~SetupTimeCorrection() */

SetupTimeCorrection * __thiscall
SetupTimeCorrection::~SetupTimeCorrection(SetupTimeCorrection *this)

{
  *(undefined ***)this = &PTR_metaObject_0018a72c;
  *(undefined ***)(this + 8) = &PTR__SetupTimeCorrection_0018a7fc;
  saveSetting(this);
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20),0x168);
    *(undefined4 *)(this + 0x20) = 0;
  }
  QHash<AudioControl::AudioOutChannel,float>::~QHash
            ((QHash<AudioControl::AudioOutChannel,float> *)(this + 0x30));
  QList<AudioControl::AudioOutChannel>::~QList
            ((QList<AudioControl::AudioOutChannel> *)(this + 0x2c));
  QList<float>::~QList((QList<float> *)(this + 0x28));
  BaseView::~BaseView((BaseView *)this);
  return this;
}
