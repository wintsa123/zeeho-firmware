// 功能：实现 mq_setattr：处理相关业务逻辑；调用 software_interrupt、__errno_location，根据条件分支处理，返回处理结果。
// 名称：mq_setattr
// 地址：0x42203320
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int mq_setattr(mqd_t __mqdes,mq_attr *__mqstat,mq_attr *__omqstat)

{
  int *piVar1;

  software_interrupt(0);
  if ((uint)__mqdes < 0xfffff000) {
    return __mqdes;
  }
  piVar1 = __errno_location();
  *piVar1 = -__mqdes;
  return -1;
}
