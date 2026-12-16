// 功能：析构 DashTheme01DoubleClickDelegate 对象。
// 名称：~DashTheme01DoubleClickDelegate
// 地址：0x80b2c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01DoubleClickDelegate::~DashTheme01DoubleClickDelegate() */

DashTheme01DoubleClickDelegate * __thiscall
DashTheme01DoubleClickDelegate::~DashTheme01DoubleClickDelegate
          (DashTheme01DoubleClickDelegate *this)

{
  *(undefined ***)this = &PTR_metaObject_000ccdc4;
  AbstractDoubleClickDelegate<DashTheme01>::~AbstractDoubleClickDelegate
            ((AbstractDoubleClickDelegate<DashTheme01> *)this);
  return this;
}
