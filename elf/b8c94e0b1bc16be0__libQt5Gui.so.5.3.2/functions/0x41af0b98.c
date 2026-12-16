// 功能：构造 QImageData 对象。
// 名称：QImageData
// 地址：0x41af0b98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageData::QImageData() */

QImageData * __thiscall QImageData::QImageData(QImageData *this)

{
  bool bVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;

  *(undefined4 *)(this + 0x14) = 0x3f800000;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 **)(this + 0x18) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 5;
  *(undefined4 *)(this + 0x24) = 0;
  do {
    ExclusiveAccess(0x41bf8054);
    bVar1 = (bool)hasExclusiveAccess(0x41bf8054);
  } while (!bVar1);
  iVar2 = DAT_41bf8054 + 1;
  *(int *)(this + 0x28) = DAT_41bf8054;
  DAT_41bf8054 = iVar2;
  *(undefined4 *)(this + 0x2c) = 0;
  iVar2 = qt_defaultDpiX();
  fVar3 = (float)VectorSignedToFloat(iVar2 * 100,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(this + 0x30) = fVar3 / 2.54;
  iVar2 = qt_defaultDpiY();
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  this[0x40] = (QImageData)((byte)this[0x40] & 0xe0 | 1);
  fVar3 = (float)VectorSignedToFloat(iVar2 * 100,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(this + 0x34) = fVar3 / 2.54;
  *(undefined4 **)(this + 0x4c) = &QMapDataBase::shared_null;
  *(undefined4 *)(this + 0x50) = 0;
  return this;
}
