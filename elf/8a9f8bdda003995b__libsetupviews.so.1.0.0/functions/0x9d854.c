// 功能：析构 SetupNcmTest 对象。
// 名称：~SetupNcmTest
// 地址：0x9d854
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNcmTest::~SetupNcmTest() */

SetupNcmTest * __thiscall SetupNcmTest::~SetupNcmTest(SetupNcmTest *this)

{
  *(undefined ***)this = &PTR_metaObject_0018a060;
  *(undefined ***)(this + 8) = &PTR__SetupNcmTest_0018a130;
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20),0x70);
    *(undefined4 *)(this + 0x20) = 0;
  }
  BaseView::~BaseView((BaseView *)this);
  return this;
}
