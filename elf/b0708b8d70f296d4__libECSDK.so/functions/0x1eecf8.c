// 功能：实现 X509_check_ca：检查条件或比较数据并返回判断结果；调用 CRYPTO_lock、FUN_001ee8f4，使用字符串 "v3_purp.c"，根据条件分支处理，返回处理结果。
// 名称：X509_check_ca
// 地址：0x1eecf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_check_ca(X509 *x)

{
  uint uVar1;
  uint uVar2;

  CRYPTO_lock(9,3,"v3_purp.c",0x191);
  if ((int)(x->ex_flags << 0x17) < 0) {
    CRYPTO_lock(10,3,"v3_purp.c",0x193);
  }
  else {
    FUN_001ee8f4(x);
  }
  uVar2 = x->ex_flags;
  if (((uVar2 & 2) == 0) || (uVar1 = 0, (x->ex_kusage & 4) != 0)) {
    if ((int)(uVar2 << 0x1f) < 0) {
      uVar1 = (uVar2 & 0x1f) >> 4;
    }
    else if ((uVar2 & 0x2040) == 0x2040) {
      uVar1 = 3;
    }
    else {
      if ((uVar2 & 2) != 0) {
        return 4;
      }
      if ((int)(uVar2 << 0x1c) < 0) {
        if ((x->ex_nscert & 7) == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = 5;
        }
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}
