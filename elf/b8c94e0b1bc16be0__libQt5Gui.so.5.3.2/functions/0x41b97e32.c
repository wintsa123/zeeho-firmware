// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b97e32
// 地址：0x41b97e32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b97e32(int *param_1,int param_2)

{
  void *pvVar1;

  *param_1 = param_2;
  if (param_2 == 0) {
    param_1[2] = 0;
  }
  else {
    pvVar1 = malloc(param_2 << 3);
    param_1[2] = (int)pvVar1;
  }
  param_1[3] = param_2;
  param_1[1] = 0;
  if (param_2 == 0) {
    param_1[5] = 0;
  }
  else {
    pvVar1 = malloc(param_2 << 5);
    param_1[5] = (int)pvVar1;
  }
  param_1[6] = param_2;
  param_1[4] = 0;
  if (param_2 == 0) {
    param_1[8] = 0;
  }
  else {
    pvVar1 = malloc(param_2 * 0xc);
    param_1[8] = (int)pvVar1;
  }
  param_1[7] = 0;
  return param_1;
}
