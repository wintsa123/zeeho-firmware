// 功能：实现 qFreeAligned：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：qFreeAligned
// 地址：0x414dad72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qFreeAligned(void*) */

void qFreeAligned(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + -4));
  return;
}
