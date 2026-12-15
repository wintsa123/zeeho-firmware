// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e6f10、FUN_000e8534、FUN_000e8fc0，使用字符串 "ERROR: AddressSanitizer: bad parameters to __…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003adc4
// 地址：0x3adc4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003adc4(int param_1)

{
  FUN_000e6f10("ERROR: AddressSanitizer: bad parameters to __sanitizer_annotate_contiguous_container:\n      beg     : %p\n      end     : %p\n      old_mid : %p\n      new_mid : %p\n"
               ,*(undefined4 *)(param_1 + 0x40c),*(undefined4 *)(param_1 + 0x410),
               *(undefined4 *)(param_1 + 0x414),*(undefined4 *)(param_1 + 0x418));
  if ((*(uint *)(param_1 + 0x40c) & 7) != 0) {
    FUN_000e6f10("ERROR: beg is not aligned by %d\n",8);
  }
  FUN_000e8534(*(undefined4 *)(param_1 + 0x408));
  FUN_000e8fc0(param_1 + 4,*(undefined4 *)(param_1 + 0x408),0);
  return;
}
