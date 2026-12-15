// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fclose、memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00071c58
// 地址：0x71c58
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00071c58(int param_1)

{
  if (*(FILE **)(param_1 + 0xc) != (FILE *)0x0) {
    if (*(char *)(param_1 + 0x10) != '\0') {
      fclose(*(FILE **)(param_1 + 0xc));
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  memset((void *)(param_1 + 0x1c),0,0x400);
  *(undefined1 *)(param_1 + 0x11) = 0;
  return;
}
