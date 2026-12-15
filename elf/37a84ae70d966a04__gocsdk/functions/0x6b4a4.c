// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 operator_new__、FUN_00077e44、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006b4a4
// 地址：0x6b4a4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006b4a4(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = param_2 * 2 + 1;
  if (uVar4 < 0x1fc00001) {
    uVar1 = uVar4 * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  pvVar2 = operator_new__(uVar1);
  *param_1 = pvVar2;
  param_1[1] = param_2;
  uVar3 = FUN_00077e44(param_3,param_4,uVar4);
  param_1[2] = uVar3;
  memset((void *)*param_1,0,uVar4 * 4);
  return param_1;
}
