// 功能：QPixmap：加载 FromData。
// 名称：loadFromData
// 地址：0x41afbd7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::loadFromData(unsigned char const*, unsigned int, char const*,
   QFlags<Qt::ImageConversionFlag>) */

int __thiscall
QPixmap::loadFromData(QPixmap *this,int param_1,int param_2,undefined4 param_3,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_2 != 0) && (param_1 != 0)) {
    if (*(int *)(this + 0xc) == 0) {
      uVar1 = QPlatformPixmap::create(0,0,0,param_3,this,param_1);
      FUN_41afc314(this + 0xc,uVar1);
    }
    iVar2 = (**(code **)(**(int **)(this + 0xc) + 0x20))
                      (*(int **)(this + 0xc),param_1,param_2,param_3,param_5);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  FUN_41afbd5c(this + 0xc);
  return 0;
}
