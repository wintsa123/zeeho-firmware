// 功能：实现 xmlUTF8Strlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlUTF8Strlen
// 地址：0x6f9b6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlUTF8Strlen(byte *param_1)

{
  byte bVar1;
  int iVar2;

  if (param_1 == (byte *)0x0) {
    return -1;
  }
  iVar2 = 0;
  do {
    bVar1 = *param_1;
    if (bVar1 == 0) {
      return iVar2;
    }
    if ((int)((uint)bVar1 << 0x18) < 0) {
      if ((param_1[1] & 0xc0) != 0x80) {
        return -1;
      }
      if ((bVar1 & 0xe0) == 0xe0) {
        if ((param_1[2] & 0xc0) != 0x80) {
          return -1;
        }
        if ((bVar1 & 0xf0) == 0xf0) {
          if ((bVar1 & 0xf8) != 0xf0) {
            return -1;
          }
          if ((param_1[3] & 0xc0) != 0x80) {
            return -1;
          }
          param_1 = param_1 + 4;
        }
        else {
          param_1 = param_1 + 3;
        }
      }
      else {
        param_1 = param_1 + 2;
      }
    }
    else {
      param_1 = param_1 + 1;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
