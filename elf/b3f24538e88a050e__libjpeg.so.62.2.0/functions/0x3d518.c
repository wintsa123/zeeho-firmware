// 功能：内部函数：作为内部辅助例程执行数据处理；调用 jpeg_get_large，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003d518
// 地址：0x3d518
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0003d518(int *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar6 = param_1[1];
  if (1000000000 < param_3) {
    puVar2 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar2 + 5) = 0x800000036;
    (*(code *)*puVar2)();
  }
  uVar4 = param_3 + 0xf & 0xfffffff0;
  uVar7 = uVar4 + 0x1b;
  if (1000000000 < uVar7) {
    puVar2 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar2 + 5) = 0x300000036;
    (*(code *)*puVar2)(param_1);
  }
  if (1 < param_2) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0xe;
    puVar2[6] = param_2;
    (*(code *)*puVar2)(param_1);
  }
  puVar2 = (undefined4 *)jpeg_get_large(param_1,uVar7);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_1;
    iVar5 = iVar6 + param_2 * 4;
    *(undefined8 *)(puVar2 + 5) = 0x400000036;
    (*(code *)*puVar2)(param_1);
    puVar1 = (undefined4 *)0xc;
    *(uint *)(iVar6 + 0x4c) = *(int *)(iVar6 + 0x4c) + uVar7;
    _LIBJPEGTURBO_6_2 = *(undefined4 *)(iVar5 + 0x3c);
    uVar7 = 0xc;
    uRam00000008 = 0;
    uRam00000004 = uVar4;
    *(undefined4 *)(iVar5 + 0x3c) = 0;
  }
  else {
    iVar5 = iVar6 + param_2 * 4;
    puVar1 = puVar2 + 3;
    *(uint *)(iVar6 + 0x4c) = *(int *)(iVar6 + 0x4c) + uVar7;
    uVar3 = *(undefined4 *)(iVar5 + 0x3c);
    puVar2[1] = uVar4;
    puVar2[2] = 0;
    *puVar2 = uVar3;
    uVar7 = (uint)puVar1 & 0xf;
    *(undefined4 **)(iVar5 + 0x3c) = puVar2;
    if (uVar7 == 0) {
      return puVar1;
    }
  }
  return (undefined4 *)((int)puVar1 + (0x10 - uVar7));
}
