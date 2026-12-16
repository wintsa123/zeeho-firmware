// 功能：实现 jinit_2pass_quantizer：处理相关业务逻辑；调用 FUN_0003baf8，操作全局量 LAB_0003bc64_1，根据条件分支处理，包含循环遍历。
// 名称：jinit_2pass_quantizer
// 地址：0x3d0dc
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_2pass_quantizer(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;

  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x2c);
  iVar2 = param_1[0x1e];
  param_1[0x73] = (int)puVar1;
  *puVar1 = 0x3bc71;
  puVar1[3] = &LAB_0003bc64_1;
  puVar1[8] = 0;
  puVar1[10] = 0;
  if (iVar2 != 3) {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x2f;
    (*(code *)*puVar4)(param_1);
  }
  iVar5 = 0;
  iVar2 = (**(code **)param_1[1])(param_1,1,0x80);
  puVar1[6] = iVar2;
  while( true ) {
    uVar3 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
    *(undefined4 *)(iVar2 + iVar5) = uVar3;
    iVar5 = iVar5 + 4;
    if (iVar5 == 0x80) break;
    iVar2 = puVar1[6];
  }
  iVar2 = param_1[0x1b];
  puVar1[7] = 1;
  if (iVar2 == 0) {
    puVar1[4] = 0;
    iVar2 = param_1[0x16];
  }
  else {
    iVar5 = param_1[0x18];
    if (iVar5 < 8) {
      puVar4 = (undefined4 *)*param_1;
      *(undefined8 *)(puVar4 + 5) = 0x800000038;
      (*(code *)*puVar4)(param_1);
    }
    else if (0x100 < iVar5) {
      puVar4 = (undefined4 *)*param_1;
      *(undefined8 *)(puVar4 + 5) = 0x10000000039;
      (*(code *)*puVar4)(param_1);
    }
    uVar3 = (**(code **)(param_1[1] + 8))(param_1,1,iVar5,3);
    iVar2 = param_1[0x16];
    puVar1[4] = uVar3;
    puVar1[5] = iVar5;
  }
  if (iVar2 == 0) {
    return;
  }
  param_1[0x16] = 2;
  uVar3 = (**(code **)(param_1[1] + 4))(param_1,1,param_1[0x1c] * 6 + 0xc);
  puVar1[8] = uVar3;
  FUN_0003baf8(param_1);
  return;
}
