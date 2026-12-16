// 功能：析构 SetupRearFilter 对象。
// 名称：~SetupRearFilter
// 地址：0x9c00c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::~SetupRearFilter() */

SetupRearFilter * __thiscall SetupRearFilter::~SetupRearFilter(SetupRearFilter *this)

{
  *(undefined ***)this = &PTR_metaObject_0018a634;
  *(undefined ***)(this + 8) = &PTR__SetupRearFilter_0018a704;
  saveInfo(this);
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20),0xfc);
    *(undefined4 *)(this + 0x20) = 0;
  }
  QList<QSharedPointer<_FilterInfo>>::~QList((QList<QSharedPointer<_FilterInfo>> *)(this + 0x44));
  QList<int>::~QList((QList<int> *)(this + 0x3c));
  QList<int>::~QList((QList<int> *)(this + 0x38));
  BaseView::~BaseView((BaseView *)this);
  return this;
}
