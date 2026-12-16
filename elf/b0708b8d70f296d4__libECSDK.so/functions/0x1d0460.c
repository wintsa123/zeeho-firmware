// 功能：实现 sk_zero：处理相关业务逻辑；调用 memset，根据条件分支处理。
// 名称：sk_zero
// 地址：0x1d0460
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void sk_zero(_STACK *st)

{
  if ((st == (_STACK *)0x0) || (st->num < 1)) {
    return;
  }
  memset(st->data,0,st->num << 2);
  st->num = 0;
  return;
}
