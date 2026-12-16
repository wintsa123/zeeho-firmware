// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，根据条件分支处理，返回处理结果。
// 名称：FUN_00035ea0
// 地址：0x35ea0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00035ea0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = operator_new(0x40);
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
  }
  else {
    puVar1 = operator_new(0x40);
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    uVar2 = param_1[5];
    uVar3 = param_1[6];
    uVar4 = param_1[7];
    puVar1[4] = param_1[4];
    puVar1[5] = uVar2;
    puVar1[6] = uVar3;
    puVar1[7] = uVar4;
    uVar2 = param_1[9];
    uVar3 = param_1[10];
    uVar4 = param_1[0xb];
    puVar1[8] = param_1[8];
    puVar1[9] = uVar2;
    puVar1[10] = uVar3;
    puVar1[0xb] = uVar4;
    uVar2 = param_1[0xd];
    uVar3 = param_1[0xe];
    uVar4 = param_1[0xf];
    puVar1[0xc] = param_1[0xc];
    puVar1[0xd] = uVar2;
    puVar1[0xe] = uVar3;
    puVar1[0xf] = uVar4;
  }
  return puVar1;
}
