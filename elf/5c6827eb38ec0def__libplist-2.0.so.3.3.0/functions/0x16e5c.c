// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_000120d4、FUN_00011f34，按多分支选择处理路径。
// 名称：FUN_00016e5c
// 地址：0x16e5c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00016e5c(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  switch(param_1[4]) {
  case 3:
  case 7:
  case 8:
    free((void *)*param_1);
    free(param_1);
    return;
  case 4:
    FUN_000120d4(*param_1);
    break;
  case 5:
    FUN_00011f34(*param_1);
    free(param_1);
    return;
  }
  free(param_1);
  return;
}
