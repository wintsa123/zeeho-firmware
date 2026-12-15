// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b228a8
// 地址：0x41b228a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b228a8(int *param_1,int param_2)

{
  void *pvVar1;

  param_1[1] = param_2;
  if (param_2 < 0x101) {
    param_1[2] = (int)(param_1 + 4);
    *param_1 = 0x100;
  }
  else {
    pvVar1 = malloc(param_2 << 2);
    *param_1 = param_2;
    param_1[2] = (int)pvVar1;
  }
  return param_1;
}
