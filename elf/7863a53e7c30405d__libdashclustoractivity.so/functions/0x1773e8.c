// 功能：构造 ecDeclarationView 对象。
// 名称：ecDeclarationView
// 地址：0x1773e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecDeclarationView::ecDeclarationView(QWidget*, QRect) */

ecDeclarationView * __thiscall
ecDeclarationView::ecDeclarationView
          (ecDeclarationView *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  EasyConnectNoticeView::EasyConnectNoticeView
            ((EasyConnectNoticeView *)this,param_1,9,param_4,param_4);
  *(undefined ***)this = &PTR_metaObject_02131bac;
  *(undefined **)(this + 8) = &DAT_02131c80;
  return this;
}
