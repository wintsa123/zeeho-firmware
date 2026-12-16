// 功能：内部函数：作为内部辅助例程执行数据处理；调用 size、inflate，使用字符串 "invalid window size (libpng)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420618f8
// 地址：0x420618f8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_420618f8(int param_1)

{
  undefined4 uVar1;

  if ((*(char *)(param_1 + 0x2a0) != '\0') && (*(int *)(param_1 + 0x1d0) != 0)) {
    if (0x7f < **(byte **)(param_1 + 0x1cc)) {
      *(char **)(param_1 + 0x1e4) = "invalid window size (libpng)";
      return 0xfffffffd;
    }
    *(undefined1 *)(param_1 + 0x2a0) = 0;
  }
  uVar1 = inflate(param_1 + 0x1cc);
  return uVar1;
}
