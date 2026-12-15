// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b2d5f0
// 地址：0x41b2d5f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2d5f0(undefined4 *param_1)

{
  void *pvVar1;

  pvVar1 = realloc((void *)*param_1,0xf00);
  if (pvVar1 != (void *)0x0) {
    *param_1 = pvVar1;
    *(undefined4 *)((int)pvVar1 + 0x10) = 0x40;
  }
  param_1 = (undefined4 *)*param_1;
  param_1[0x11] = 0;
  *param_1 = 0;
  param_1[1] = 0x706d6170;
  param_1[2] = 1;
  param_1[3] = 0;
  return;
}
