// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011540、munmap、close、direct_messages_bug，使用字符串 "v4l_deinit"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011a3c
// 地址：0x11a3c
// 组件：libidirectfbvideoprovider_v4l.so
// 反编译器：Ghidra 12.2

void FUN_00011a3c(int param_1)

{
  if (*(int *)(param_1 + 8) != -1) {
    FUN_00011540(param_1,1);
    munmap(*(void **)(param_1 + 0xe0),*(size_t *)(param_1 + 0x58));
    close(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    return;
  }
  if (*direct_config << 0x1c < 0) {
    return;
  }
  direct_messages_bug("v4l_deinit","idirectfbvideoprovider_v4l.c",0x49b,
                      "v4l_deinit with \'fd == -1\'");
  return;
}
