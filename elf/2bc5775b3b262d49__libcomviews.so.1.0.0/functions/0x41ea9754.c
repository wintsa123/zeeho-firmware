// 功能：释放结构化输入容器：释放各段 QRinput 与链表节点。
// 名称：QRinput_Struct_free
// 地址：0x41ea9754
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QRinput_Struct_free(void *param_1)

{
  undefined4 *__ptr;
  undefined4 *puVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  __ptr = *(undefined4 **)((int)param_1 + 8);
  while (__ptr != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)__ptr[1];
    QRinput_free(*__ptr);
    free(__ptr);
    __ptr = puVar1;
  }
  free(param_1);
  return;
}
