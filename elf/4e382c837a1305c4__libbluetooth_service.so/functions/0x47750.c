// 功能：BTUTF8CharCheck：判断是否为 UTF8_4_HEAD。
// 名称：isUTF8_4_HEAD
// 地址：0x47750
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BTUTF8CharCheck::isUTF8_4_HEAD(unsigned char&) */

bool __thiscall spbt::BTUTF8CharCheck::isUTF8_4_HEAD(BTUTF8CharCheck *this,uchar *param_1)

{
  return (byte)(*param_1 + 0x10) < 5;
}
