// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41897cb6
// 地址：0x41897cb6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41897cb6(int *param_1,int param_2,int param_3)

{
  void *pvVar1;
  int *__src;
  int iVar2;

  __src = (int *)param_1[2];
  if (*param_1 != param_3) {
    iVar2 = param_1[1];
    if (param_3 < 0x11) {
      param_1[2] = (int)(param_1 + 4);
      *param_1 = 0x10;
    }
    else {
      pvVar1 = malloc(param_3 << 2);
      *param_1 = param_3;
      param_1[2] = (int)pvVar1;
    }
    if (param_2 <= iVar2) {
      iVar2 = param_2;
    }
    param_1[1] = 0;
    memcpy((void *)param_1[2],__src,iVar2 << 2);
    if ((param_1 + 4 != __src) && ((int *)param_1[2] != __src)) {
      free(__src);
    }
  }
  param_1[1] = param_2;
  return;
}
