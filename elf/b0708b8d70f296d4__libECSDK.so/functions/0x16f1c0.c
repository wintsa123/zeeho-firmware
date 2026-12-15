// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_0016f32c，使用字符串 "segs != NULL || len == 0"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0016f1c0
// 地址：0x16f1c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0016f1c0(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint local_10;
  int local_c;

  if ((param_1 == 0) && (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("segs != NULL || len == 0","qrcodegen.c",0x3dd,"getTotalBits");
  }
  local_c = 0;
  local_10 = 0;
  while( true ) {
    if (param_2 <= local_10) {
      if ((local_c < 0) || (0x7fff < local_c)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("0 <= result && result <= INT16_MAX","qrcodegen.c",0x3ec,"getTotalBits");
      }
      return local_c;
    }
    iVar2 = *(int *)(local_10 * 0x10 + param_1 + 4);
    iVar3 = *(int *)(local_10 * 0x10 + param_1 + 0xc);
    if ((iVar2 < 0) || (0x7fff < iVar2)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("0 <= numChars && numChars <= INT16_MAX","qrcodegen.c",0x3e2,"getTotalBits");
    }
    if ((iVar3 < 0) || (0x7fff < iVar3)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("0 <= bitLength && bitLength <= INT16_MAX","qrcodegen.c",0x3e3,"getTotalBits");
    }
    uVar1 = FUN_0016f32c(*(undefined4 *)(local_10 * 0x10 + param_1),param_3);
    if (((int)uVar1 < 0) || (0x10 < (int)uVar1)) break;
    if (1 << (uVar1 & 0xff) <= iVar2) {
      return -1;
    }
    local_c = iVar3 + uVar1 + 4 + local_c;
    if (0x7fff < local_c) {
      return -1;
    }
    local_10 = local_10 + 1;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("0 <= ccbits && ccbits <= 16","qrcodegen.c",0x3e5,"getTotalBits");
}
