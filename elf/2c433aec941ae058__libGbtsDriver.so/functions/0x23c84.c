// 功能：实现 freecmd：处理相关业务逻辑；调用 free，根据条件分支处理。
// 名称：freecmd
// 地址：0x23c84
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void freecmd(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  free(param_1);
  return;
}
