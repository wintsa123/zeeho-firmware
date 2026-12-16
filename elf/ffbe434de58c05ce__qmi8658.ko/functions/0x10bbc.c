// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 printk、input_unregister_device、input_free_device，使用字符串 "qmi8658%s L%d %s called "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010bbc
// 地址：0x10bbc
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void FUN_00010bbc(int param_1)

{
  printk("qmi8658%s L%d %s called\n","qmi8658_input_deinit",0x2d5);
  if (*(int *)(param_1 + 0x34) != 0) {
    input_unregister_device();
    input_free_device(*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    input_unregister_device();
    input_free_device(*(undefined4 *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}
