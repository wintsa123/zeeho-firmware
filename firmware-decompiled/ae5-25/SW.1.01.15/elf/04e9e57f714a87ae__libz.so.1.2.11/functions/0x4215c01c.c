// 功能：实现 gzclearerr：处理相关业务逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：gzclearerr
// 地址：0x4215c01c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void gzclearerr(int param_1)

{
  void *__ptr;
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0x1c4f || iVar1 == 0x79b1) {
    if (iVar1 == 0x1c4f) {
      *(undefined8 *)(param_1 + 0x40) = 0;
      __ptr = *(void **)(param_1 + 0x60);
    }
    else {
      __ptr = *(void **)(param_1 + 0x60);
    }
    if (__ptr != (void *)0x0) {
      if (*(int *)(param_1 + 0x5c) == -4) {
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
      else {
        free(__ptr);
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}
