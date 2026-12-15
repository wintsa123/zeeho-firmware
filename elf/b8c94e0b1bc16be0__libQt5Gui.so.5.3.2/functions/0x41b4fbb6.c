// 功能：实现 glyphIndexesForChars：处理相关业务逻辑；调用 QRawFont::glyphIndexesForChars，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：glyphIndexesForChars
// 地址：0x41b4fbb6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::glyphIndexesForChars(QChar const*, int, unsigned int*, int*) const */

undefined4 __thiscall
QRawFont::glyphIndexesForChars(QRawFont *this,QChar *param_1,int param_2,uint *param_3,int *param_4)

{
  undefined4 uVar1;

  if (((int *)**(int **)this == (int *)0x0) || (param_2 < 1)) {
    uVar1 = 0;
    *param_4 = 0;
  }
  else if ((*param_4 < 1) || (param_3 == (uint *)0x0)) {
    uVar1 = 0;
    *param_4 = param_2;
  }
  else {
    uVar1 = (**(code **)(*(int *)**(int **)this + 0x2c))();
  }
  return uVar1;
}
