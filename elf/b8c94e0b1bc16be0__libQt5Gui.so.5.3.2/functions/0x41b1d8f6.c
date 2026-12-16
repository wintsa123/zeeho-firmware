// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB_41b1d956、LAB_41b1d966，根据条件分支处理。
// 名称：FUN_41b1d8f6
// 地址：0x41b1d8f6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1d8f6(int *param_1,int param_2,int param_3)

{
  void *__s;
  size_t __n;
  size_t __n_00;

  __s = (void *)*param_1;
  if (param_3 == -1) {
    param_3 = param_1[5];
    if (param_2 == 0) {
LAB_41b1d956:
      if ((void *)param_1[1] == (void *)((int)__s + param_3 * 8)) {
        __n = param_3 * 0x15;
        goto LAB_41b1d966;
      }
    }
  }
  else if ((param_2 == 0) && (param_1[5] == param_3)) goto LAB_41b1d956;
  __n = param_3 - param_2;
  __n_00 = __n * 4;
  memset((void *)((int)__s + param_2 * 8),0,__n * 8);
  memset((void *)(param_1[1] + param_2 * 4),0,__n_00);
  memset((void *)(param_1[2] + param_2 * 4),0,__n_00);
  memset((void *)(param_1[3] + param_2 * 4),0,__n_00);
  __s = (void *)(param_1[4] + param_2);
LAB_41b1d966:
  memset(__s,0,__n);
  return;
}
