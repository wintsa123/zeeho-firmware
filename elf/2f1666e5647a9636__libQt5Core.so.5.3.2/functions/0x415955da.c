// 功能：实现 variant：处理相关业务逻辑；调用 QUuid::variant、isNull，根据条件分支处理，返回处理结果。
// 名称：variant
// 地址：0x415955da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUuid::variant() const */

undefined4 __thiscall QUuid::variant(QUuid *this)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;

  iVar1 = isNull(this);
  if (iVar1 == 0) {
    uVar2 = 0;
    if ((char)this[8] < '\0') {
      if (((byte)this[8] & 0xc0) == 0x80) {
        uVar2 = 2;
      }
      else {
        bVar3 = (byte)this[8] & 0xe0;
        if (bVar3 == 0xc0) {
          uVar2 = 6;
        }
        else if (bVar3 == 0xe0) {
          uVar2 = 7;
        }
        else {
          uVar2 = 0xffffffff;
        }
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
