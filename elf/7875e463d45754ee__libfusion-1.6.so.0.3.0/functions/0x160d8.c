// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fusion_shfree、direct_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000160d8
// 地址：0x160d8
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000160d8(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if (param_3 == (undefined4 *)0x0) {
    if ((*(int *)(param_1 + 8) != 2) && (*(char *)(param_1 + 0x20) != '\0')) {
      if (*(char *)(param_1 + 4) == '\0') {
        fusion_shfree(*(undefined4 *)(param_1 + 0x1c),*param_2);
      }
      else {
        direct_free(*param_2);
      }
    }
  }
  else {
    *param_3 = *param_2;
  }
  if (param_4 == (undefined4 *)0x0) {
    if ((*(int *)(param_1 + 0xc) != 2) && (*(char *)(param_1 + 0x21) != '\0')) {
      if (*(char *)(param_1 + 4) == '\0') {
        fusion_shfree(*(undefined4 *)(param_1 + 0x1c),param_2[1]);
      }
      else {
        direct_free(param_2[1]);
      }
    }
  }
  else {
    *param_4 = param_2[1];
  }
  if (*(char *)(param_1 + 4) == '\0') {
    fusion_shfree(*(undefined4 *)(param_1 + 0x1c),param_2);
    return;
  }
  direct_free(param_2);
  return;
}
