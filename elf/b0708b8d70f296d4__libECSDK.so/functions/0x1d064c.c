// 功能：实现 sk_sort：复制、移动或整理数据；调用 qsort，根据条件分支处理。
// 名称：sk_sort
// 地址：0x1d064c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void sk_sort(_STACK *st)

{
  if (((st == (_STACK *)0x0) || (st->sorted != 0)) || (st->comp == (_func_290 *)0x0)) {
    return;
  }
  qsort(st->data,st->num,4,(__compar_fn_t)st->comp);
  st->sorted = 1;
  return;
}
