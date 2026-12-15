// 功能：实现 UTF8_putc：处理相关业务逻辑；根据条件分支处理，使用常量 0x800、0x10000、0x200000，返回处理结果。
// 名称：UTF8_putc
// 地址：0x223eb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UTF8_putc(uchar *str,int len,ulong value)

{
  byte bVar1;
  int iVar2;

  if (str == (uchar *)0x0) {
    if (value < 0x80) {
      iVar2 = 1;
    }
    else if (value < 0x800) {
      iVar2 = 2;
    }
    else if (value < 0x10000) {
      iVar2 = 3;
    }
    else if (value < 0x200000) {
      iVar2 = 4;
    }
    else if (value < 0x4000000) {
      iVar2 = 5;
    }
    else {
      iVar2 = 6;
    }
  }
  else {
    if (0 < len) {
      bVar1 = (byte)value;
      if (value < 0x80) {
        *str = bVar1;
        return 1;
      }
      if (value < 0x800) {
        if (len != 1) {
          str[1] = bVar1 & 0x3f | 0x80;
          *str = (byte)(value >> 6) | 0xc0;
          return 2;
        }
      }
      else {
        if (0xffff < value) {
          if (value < 0x200000) {
            if (3 < len) {
              str[1] = (byte)((value & 0x3ffff) >> 0xc) | 0x80;
              *str = (byte)(value >> 0x12) | 0xf0;
              str[2] = (byte)((value & 0xfff) >> 6) | 0x80;
              str[3] = bVar1 & 0x3f | 0x80;
              return 4;
            }
          }
          else if (value < 0x4000000) {
            if (4 < len) {
              str[1] = (byte)((value & 0xffffff) >> 0x12) | 0x80;
              *str = (byte)(value >> 0x18) | 0xf8;
              str[2] = (byte)((value & 0x3ffff) >> 0xc) | 0x80;
              str[3] = (byte)((value & 0xfff) >> 6) | 0x80;
              str[4] = bVar1 & 0x3f | 0x80;
              return 5;
            }
          }
          else if (5 < len) {
            *(ulong *)str =
                 (value & 0x7fffffff) >> 0x1e | 0xfc | ((value & 0x3fffffff) >> 0x18 | 0x80) << 8 |
                 ((value & 0xffffff) >> 0x12 | 0x80) << 0x10 |
                 ((value & 0x3ffff) >> 0xc | 0xffffff80) << 0x18;
            str[4] = (byte)((value & 0xfff) >> 6) | 0x80;
            str[5] = bVar1 & 0x3f | 0x80;
            return 6;
          }
          return -1;
        }
        if (2 < len) {
          str[1] = (byte)((value & 0xfff) >> 6) | 0x80;
          *str = (byte)(value >> 0xc) | 0xe0;
          str[2] = bVar1 & 0x3f | 0x80;
          return 3;
        }
      }
    }
    iVar2 = -1;
  }
  return iVar2;
}
