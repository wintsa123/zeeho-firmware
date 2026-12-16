// 功能：实现 sk_set：设置、写入或发送数据；根据条件分支处理，返回处理结果。
// 名称：sk_set
// 地址：0x1d0624
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * sk_set(_STACK *param_1,int param_2,void *param_3)

{
  uint uVar1;

  uVar1 = (uint)param_2 >> 0x1f;
  if (param_1 == (_STACK *)0x0) {
    uVar1 = 1;
  }
  if (uVar1 != 0) {
    return (void *)0x0;
  }
  if (param_2 < param_1->num) {
    param_1->data[param_2] = param_3;
  }
  else {
    param_3 = (void *)0x0;
  }
  return param_3;
}
