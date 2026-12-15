// 功能：实现 doInit：初始化、分配或创建对象并建立所需关联；调用 QPixmap::doInit、QPlatformPixmap::create、FUN_41afc314，根据条件分支处理，返回处理结果。
// 名称：doInit
// 地址：0x41afae26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::doInit(int, int, int) */

void __thiscall QPixmap::doInit(QPixmap *this,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (((param_1 < 1) || (param_2 < 1)) && (param_3 != 1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = QPlatformPixmap::create();
  }
  FUN_41afc314(this + 0xc,uVar1);
  return;
}
