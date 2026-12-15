// 功能：实现 bn_mul_normal：处理相关业务逻辑；调用 bn_mul_words、bn_mul_add_words，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：bn_mul_normal
// 地址：0x1c2314
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void bn_mul_normal(ulong *param_1,ulong *param_2,int param_3,ulong *param_4,int param_5)

{
  int num;
  ulong uVar1;
  ulong *rp;
  ulong *puVar2;
  ulong *puVar3;

  puVar2 = param_4;
  num = param_3;
  if (param_3 < param_5) {
    puVar2 = param_2;
    param_2 = param_4;
    num = param_5;
    param_5 = param_3;
  }
  if (param_5 < 1) {
    bn_mul_words(param_1,param_2,num,0);
    return;
  }
  puVar3 = param_1 + num;
  uVar1 = bn_mul_words(param_1,param_2,num,*puVar2);
  param_1[num] = uVar1;
  while( true ) {
    if (param_5 == 1) {
      return;
    }
    uVar1 = bn_mul_add_words(param_1 + 1,param_2,num,puVar2[1]);
    puVar3[1] = uVar1;
    if (param_5 == 2) {
      return;
    }
    uVar1 = bn_mul_add_words(param_1 + 2,param_2,num,puVar2[2]);
    puVar3[2] = uVar1;
    rp = param_1 + 3;
    param_1 = param_1 + 4;
    if (param_5 == 3) {
      return;
    }
    uVar1 = bn_mul_add_words(rp,param_2,num,puVar2[3]);
    param_5 = param_5 + -4;
    puVar3[3] = uVar1;
    if (param_5 == 0) break;
    puVar2 = puVar2 + 4;
    uVar1 = bn_mul_add_words(param_1,param_2,num,*puVar2);
    puVar3 = puVar3 + 4;
    *puVar3 = uVar1;
  }
  return;
}
