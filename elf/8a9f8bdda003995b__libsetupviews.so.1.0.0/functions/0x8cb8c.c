// 功能：析构 SetupSpekTest 对象。
// 名称：~SetupSpekTest
// 地址：0x8cb8c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSpekTest::~SetupSpekTest() */

SetupSpekTest * __thiscall SetupSpekTest::~SetupSpekTest(SetupSpekTest *this)

{
  *(undefined ***)this = &PTR_metaObject_00189c14;
  *(undefined ***)(this + 8) = &PTR__SetupSpekTest_00189ce4;
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20),0x9c);
    *(undefined4 *)(this + 0x20) = 0;
  }
  BaseView::~BaseView((BaseView *)this);
  return this;
}
