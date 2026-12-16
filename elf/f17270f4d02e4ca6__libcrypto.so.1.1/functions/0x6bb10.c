// 功能：实现 UTF8_putc：处理相关业务逻辑；根据条件分支处理，使用常量 0x800、0x10000、0xfff，返回处理结果。
// 名称：UTF8_putc
// 地址：0x6bb10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UTF8_putc(uchar *str,int len,ulong value)

{
  byte bVar1;
  byte bVar2;
  int iVar3;

  if (str != (uchar *)0x0) {
    if (len < 1) {
      return -1;
    }
    bVar1 = (byte)value;
    if (value < 0x80) {
      *str = bVar1;
      iVar3 = 1;
    }
    else {
      if (value < 0x800) {
        if (len != 1) {
          *str = (byte)(value >> 6) | 0xc0;
          str[1] = bVar1 & 0x3f | 0x80;
          return 2;
        }
      }
      else if (value < 0x10000) {
        if (2 < len) {
          *str = (byte)(value >> 0xc) | 0xe0;
          str[1] = (byte)((value & 0xfff) >> 6) | 0x80;
          str[2] = bVar1 & 0x3f | 0x80;
          return 3;
        }
      }
      else if (value < 0x200000) {
        if (3 < len) {
          *str = (byte)(value >> 0x12) | 0xf0;
          str[1] = (byte)((value & 0x3ffff) >> 0xc) | 0x80;
          str[2] = (byte)((value & 0xfff) >> 6) | 0x80;
          str[3] = bVar1 & 0x3f | 0x80;
          return 4;
        }
      }
      else {
        bVar2 = (byte)(value >> 0x18);
        if (value < 0x4000000) {
          if (4 < len) {
            str[1] = (byte)((value & 0xffffff) >> 0x12) | 0x80;
            *str = bVar2 | 0xf8;
            str[2] = (byte)((value & 0x3ffff) >> 0xc) | 0x80;
            str[3] = (byte)((value & 0xfff) >> 6) | 0x80;
            str[4] = bVar1 & 0x3f | 0x80;
            return 5;
          }
        }
        else if (5 < len) {
          *str = (bVar2 & 0x7f) >> 6 | 0xfc;
          str[2] = (byte)((value & 0xffffff) >> 0x12) | 0x80;
          str[1] = bVar2 & 0x3f | 0x80;
          str[3] = (byte)((value & 0x3ffff) >> 0xc) | 0x80;
          str[4] = (byte)((value & 0xfff) >> 6) | 0x80;
          str[5] = bVar1 & 0x3f | 0x80;
          return 6;
        }
      }
      iVar3 = -1;
    }
    return iVar3;
  }
  if (value < 0x80) {
    return 1;
  }
  if (value < 0x800) {
    return 2;
  }
  if (value < 0x10000) {
    return 3;
  }
  if (value < 0x200000) {
    return 4;
  }
  if (value < 0x4000000) {
    iVar3 = 5;
  }
  else {
    iVar3 = 6;
  }
  return iVar3;
}
