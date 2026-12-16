// 功能：实现 BN_security_bits：处理相关业务逻辑；根据条件分支处理，使用常量 0x3c00、0x1e00、0xc00，返回处理结果。
// 名称：BN_security_bits
// 地址：0x907f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_security_bits(int param_1,int param_2)

{
  int iVar1;

  if (param_1 < 0x3c00) {
    if (param_1 < 0x1e00) {
      if (param_1 < 0xc00) {
        if (param_1 < 0x800) {
          if (param_1 < 0x400) {
            return 0;
          }
          iVar1 = 0x50;
        }
        else {
          iVar1 = 0x70;
        }
      }
      else {
        iVar1 = 0x80;
      }
    }
    else {
      iVar1 = 0xc0;
    }
  }
  else {
    iVar1 = 0x100;
  }
  if (param_2 == -1) {
    return iVar1;
  }
  if (param_2 < 0xa0) {
    return 0;
  }
  if (param_2 >> 1 <= iVar1) {
    iVar1 = param_2 >> 1;
  }
  return iVar1;
}
