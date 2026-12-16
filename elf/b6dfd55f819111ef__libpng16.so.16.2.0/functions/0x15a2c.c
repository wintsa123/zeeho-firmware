// 功能：扫描带符号、小数点和指数的数值文本，保存解析状态和停止位置，返回状态位 3。
// 名称：FUN_00015a2c
// 地址：0x15a2c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

uint FUN_00015a2c(const byte *text, uint length, uint *state, uint *cursor)
{
  uint flags = *state, pos = *cursor;
  while (pos < length) {
    // 0x15a4a 按字符分类，符号和非零数字另带上层状态位。
    unsigned ch = text[pos], token;
    if (ch == '+') token = 4;
    else if (ch == '-') token = 0x84;
    else if (ch == '.') token = 0x10;
    else if (ch == '0') token = 8;
    else if (ch >= '1' && ch <= '9') token = 0x108;
    else if ((ch & 0xdf) == 'E') token = 0x20;
    else break;

    // 低两位区分整数、小数和指数。遇到非法组合时游标停在当前字符。
    switch ((flags & 3) | (token & 0x3c)) {
    case 4:
      if (flags & 0x3c) goto done;
      flags |= token;
      break;
    case 6:
      if (flags & 0x3c) goto done;
      flags |= 4;
      break;
    case 8:
      if (flags & 0x10) flags = (flags & 0x1c0) | 0x11;
      flags |= token | 0x40;
      break;
    case 9:
      flags |= token | 0x40;
      break;
    case 10:
      flags |= 0x48;
      break;
    case 16:
      if (flags & 0x10) goto done;
      if (!(flags & 8)) flags = (flags & 0x1c0) | 1;
      flags |= token;
      break;
    case 32:
    case 33:
      if (!(flags & 8)) goto done;
      flags = (flags & 0x1c0) | 2;
      break;
    default:
      goto done;
    }
    ++pos;
  }
done:
  *state = flags;
  *cursor = pos;
  return (flags >> 3) & 1;
}
