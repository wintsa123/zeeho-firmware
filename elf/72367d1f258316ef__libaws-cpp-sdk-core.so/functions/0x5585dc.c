// 功能：计算 CRC32 校验值：首次调用时按 CPU 特性5选择软件或硬件实现并缓存函数指针，随后转发计算。
// 名称：aws_checksums_crc32
// 地址：0x5585dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_checksums_crc32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_0069297c == (code *)0x0) {
    iVar1 = aws_cpu_has_feature(5);
    if (iVar1 == 0) {
      DAT_0069297c = aws_checksums_crc32_sw;
    }
    else {
      DAT_0069297c = aws_checksums_crc32_hw;
    }
  }
  uVar2 = (*DAT_0069297c)(param_1,param_2,param_3);
  return uVar2;
}
