// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<MainMenu>
// 地址：0x11521c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<MainMenu>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<MainMenu>(QWidget *param_1)

{
  MainMenu *this;

  this = operator_new(0x84);
  MainMenu::MainMenu(this,param_1);
  return (QWidget *)this;
}
