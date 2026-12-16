// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_00011ae8
// 地址：0x11ae8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00011ae8(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;

  iVar4 = param_1[5];
  if (iVar4 != 0x66) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar4;
    (*(code *)*puVar2)();
  }
  uVar3 = param_1[8];
  if (uVar3 <= (uint)param_1[0x38]) {
    iVar4 = *param_1;
    *(undefined4 *)(iVar4 + 0x14) = 0x7b;
    pcVar5 = *(code **)(iVar4 + 4);
    (*pcVar5)(param_1,0xffffffff,0x7b,pcVar5,param_4);
    return 0;
  }
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1[0x38];
    puVar2[2] = uVar3;
    (*(code *)*puVar2)(param_1);
  }
  if (*(int *)(param_1[0x53] + 0xc) != 0) {
    (**(code **)(param_1[0x53] + 4))(param_1);
  }
  iVar4 = param_1[0x3b] * 8;
  if (param_3 < (uint)(param_1[0x3b] << 3)) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x17;
    (*(code *)*puVar2)(param_1);
  }
  iVar1 = (**(code **)(param_1[0x56] + 4))(param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  param_1[0x38] = param_1[0x38] + iVar4;
  return iVar4;
}
