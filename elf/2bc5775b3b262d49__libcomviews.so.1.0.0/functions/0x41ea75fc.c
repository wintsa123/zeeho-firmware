// 功能：位流缓冲分配：为 BitStream 分配 param_2 字节新缓冲、释放旧缓冲并更新容量与指针，失败返回 -1。
// 名称：FUN_41ea75fc
// 地址：0x41ea75fc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_41ea75fc(size_t *param_1,size_t param_2)

{
  undefined4 uVar1;
  void *pvVar2;

  if ((param_1 == (size_t *)0x0) || (pvVar2 = malloc(param_2), pvVar2 == (void *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    if ((void *)param_1[1] != (void *)0x0) {
      free((void *)param_1[1]);
    }
    uVar1 = 0;
    *param_1 = param_2;
    param_1[1] = (size_t)pvVar2;
  }
  return uVar1;
}
