// 功能：实现 gal_is_source_format：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段，使用常量 0x214612、0x211780、0x200801，返回处理结果。
// 名称：gal_is_source_format
// 地址：0x163e4
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

char gal_is_source_format(int param_1,int param_2)

{
  char cVar1;

  if (param_2 == 0x214612 || param_2 == 0x211780) {
    cVar1 = '\x01';
  }
  else if (param_2 == 0x200801 || param_2 == 0x418c04) {
    cVar1 = '\x01';
  }
  else if (param_2 == 0x20061b || param_2 == 0x20079c) {
    cVar1 = '\x01';
  }
  else if (param_2 == 0x4011040b || param_2 == 0x400c03) {
    cVar1 = '\x01';
  }
  else if ((param_2 + 0xf7eff9f7U < 2) || ((param_2 - 0x200806U & 0xfffffffd) == 0)) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = *(char *)(param_1 + 0x1c);
    if (cVar1 != '\0') {
      if (param_2 == 0x214613 || param_2 == 0x20079d) {
        cVar1 = '\x01';
      }
      else if (param_2 != 0x118005) {
        cVar1 = param_2 == 0x10100810 || (param_2 == 0x8100614 || param_2 == 0x810060f);
      }
    }
  }
  return cVar1;
}
