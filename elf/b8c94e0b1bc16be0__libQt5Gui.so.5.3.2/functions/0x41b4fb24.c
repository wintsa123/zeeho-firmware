// 功能：实现 unitsPerEm：处理相关业务逻辑；调用 QRawFont::unitsPerEm、VectorSignedFixedToFloat，根据条件分支处理，返回处理结果。
// 名称：unitsPerEm
// 地址：0x41b4fb24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::unitsPerEm() const */

undefined4 __thiscall QRawFont::unitsPerEm(QRawFont *this)

{
  undefined4 uVar1;

  if ((int *)**(int **)this == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)**(int **)this + 0x24))();
    uVar1 = VectorSignedFixedToFloat(uVar1,0x20,6);
  }
  return uVar1;
}
