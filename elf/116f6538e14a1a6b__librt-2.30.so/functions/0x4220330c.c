// 功能：调用 mq_setattr 并返回其结果。
// 名称：mq_getattr
// 地址：0x4220330c
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int mq_getattr(mqd_t __mqdes,mq_attr *__mqstat)

{
  int iVar1;

  iVar1 = mq_setattr(__mqdes,(mq_attr *)0x0,__mqstat);
  return iVar1;
}
