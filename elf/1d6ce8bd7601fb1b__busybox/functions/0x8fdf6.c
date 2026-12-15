// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_0009d99a、FUN_0001a354，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008fdf6
// 地址：0x8fdf6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008fdf6(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 + param_3;
  param_1[1] = uVar2 + CARRY4(uVar1,param_3);
  if (CARRY4(uVar2,(uint)CARRY4(uVar1,param_3))) {
    uVar2 = param_1[2];
    param_1[2] = uVar2 + 1;
    param_1[3] = param_1[3] + (uint)(0xfffffffe < uVar2);
  }
  uVar1 = uVar1 & 0x7f;
  while( true ) {
    uVar2 = 0x80 - uVar1;
    if (param_3 <= 0x80 - uVar1) {
      uVar2 = param_3;
    }
    FUN_0009d99a((int)param_1 + uVar1 + 0x50,param_2,uVar2);
    if (uVar1 + uVar2 != 0x80) break;
    param_3 = param_3 - uVar2;
    param_2 = param_2 + uVar2;
    uVar1 = 0;
    FUN_0001a354(param_1);
  }
  return;
}
