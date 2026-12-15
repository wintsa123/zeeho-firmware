// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fusion_reactor_detach、fusion_ref_down、CoreWindowStack_CursorEnable，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033d6c
// 地址：0x33d6c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00033d6c(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    fusion_reactor_detach(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x80),param_1 + 0x2c);
    fusion_ref_down(*(int *)(param_1 + 0x28) + 0x20,0);
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x44) = 0;
    if (*(char *)(dfb_config + 0x674) != '\0') {
      CoreWindowStack_CursorEnable(*(undefined4 *)(param_1 + 0x14),param_2);
      return;
    }
  }
  return;
}
