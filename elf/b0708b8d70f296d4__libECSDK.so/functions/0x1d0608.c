// 功能：实现 sk_value：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：sk_value
// 地址：0x1d0608
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * sk_value(_STACK *param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)param_2 >> 0x1f;
  if (param_1 == (_STACK *)0x0) {
    uVar1 = 1;
  }
  if ((uVar1 == 0) && (param_2 < param_1->num)) {
    return param_1->data[param_2];
  }
  return (void *)0x0;
}
