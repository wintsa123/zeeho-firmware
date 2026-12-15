// 功能：实现 ascent：处理相关业务逻辑；调用 QRawFont::ascent、VectorSignedFixedToFloat，根据条件分支处理，返回处理结果。
// 名称：ascent
// 地址：0x41b4fa42
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::ascent() const */

undefined4 __thiscall QRawFont::ascent(QRawFont *this)

{
  undefined4 uVar1;

  if ((int *)**(int **)this == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)**(int **)this + 0x78))();
    uVar1 = VectorSignedFixedToFloat(uVar1,0x20,6);
  }
  return uVar1;
}
