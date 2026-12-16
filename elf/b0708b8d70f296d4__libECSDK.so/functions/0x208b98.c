// 功能：实现 ECDSA_METHOD_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、ERR_put_error，使用字符串 "ecs_lib.c"，根据条件分支处理，返回处理结果。
// 名称：ECDSA_METHOD_new
// 地址：0x208b98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * ECDSA_METHOD_new(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;

  puVar1 = CRYPTO_malloc(0x18,"ecs_lib.c",0x122);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x2a,0x69,0x41,"ecs_lib.c",0x124);
  }
  else {
    if (param_1 == (undefined4 *)0x0) {
      uVar5 = 2;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      *puVar1 = 0;
    }
    else {
      uVar2 = param_1[1];
      uVar3 = param_1[2];
      uVar4 = param_1[3];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
      uVar2 = param_1[5];
      uVar5 = param_1[4] | 2;
      puVar1[4] = param_1[4];
      puVar1[5] = uVar2;
    }
    puVar1[4] = uVar5;
  }
  return puVar1;
}
