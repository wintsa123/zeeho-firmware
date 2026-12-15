// 功能：将曲线名称映射为 OpenSSL NID：按名称查表，不支持的曲线返回错误；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00546ff2
// 地址：0x546ff2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00546ff2(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0x19f;
  }
  else {
    if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("!\"Unsupported elliptic curve name\"",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/unix/opensslcrypto_ecc.c"
                       ,0x1d);
    }
    uVar1 = 0x2cb;
  }
  return uVar1;
}
