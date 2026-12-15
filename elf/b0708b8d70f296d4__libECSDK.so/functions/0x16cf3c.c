// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "0 <= numBits && numBits <= 16 && (unsigned lo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0016cf3c
// 地址：0x16cf3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016cf3c(uint param_1,uint param_2,int param_3,uint *param_4)

{
  uint local_c;

  if ((((int)param_2 < 0) || (0x10 < (int)param_2)) ||
     (local_c = param_2, param_1 >> (param_2 & 0xff) != 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= numBits && numBits <= 16 && (unsigned long)val >> numBits == 0",
                  "qrcodegen.c",0xba,"appendBitsToBuffer");
  }
  while (local_c = local_c - 1, -1 < (int)local_c) {
    *(byte *)(param_3 + ((int)*param_4 >> 3)) =
         (byte)((param_1 >> (local_c & 0xff) & 1) << (~*param_4 & 7)) |
         *(byte *)(param_3 + ((int)*param_4 >> 3));
    *param_4 = *param_4 + 1;
  }
  return;
}
