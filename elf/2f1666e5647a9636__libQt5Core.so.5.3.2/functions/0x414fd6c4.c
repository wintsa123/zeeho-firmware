// 功能：实现 textDirection：处理相关业务逻辑；调用 QLocale::textDirection、script，按多分支选择处理路径，返回处理结果。
// 名称：textDirection
// 地址：0x414fd6c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::textDirection() const */

bool __thiscall QLocale::textDirection(QLocale *this)

{
  uint uVar1;

  uVar1 = script(this);
  if (uVar1 < 0x5a) {
    if (uVar1 < 0x39) {
      if (uVar1 < 0x32) {
        if (0x1c < uVar1) {
          return (1 << (uVar1 - 0x1d & 0xff) & 0x100091U) != 0;
        }
        if (uVar1 == 1) {
          return true;
        }
        return uVar1 == 0x12;
      }
    }
    else {
      switch(uVar1) {
      case 0x39:
      case 0x3a:
      case 0x3b:
      case 0x40:
      case 0x46:
      case 0x47:
      case 0x49:
      case 0x4a:
      case 0x4b:
      case 0x51:
      case 0x52:
      case 0x55:
      case 0x59:
        return true;
      }
    }
  }
  return false;
}
