// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x1cc、0x7fc、0x3c0。
// 名称：FUN_0003a6e8
// 地址：0x3a6e8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003a6e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;

  iVar9 = *(int *)(param_1 + 0x1cc);
  iVar3 = (*(code *)**(undefined4 **)(param_1 + 4))
                    (param_1,1,0x7fc,(code *)**(undefined4 **)(param_1 + 4),param_4);
  piVar8 = (int *)(iVar3 + 0x3c0);
  *(undefined8 **)(iVar9 + 0x28) = (undefined8 *)(iVar3 + 0x3fc);
  *(undefined8 *)(iVar3 + 0x3fc) = 0x100000000;
  *(undefined8 *)(iVar3 + 0x404) = 0x300000002;
  iVar9 = 0x10;
  *(undefined8 *)(iVar3 + 0x3f0) = 0xfffffffefffffffd;
  *(undefined8 *)(iVar3 + 0x3f8) = 0xffffffff;
  piVar7 = (int *)(iVar3 + 0x438);
  *(undefined8 *)(iVar3 + 0x40c) = 0x500000004;
  *(undefined8 *)(iVar3 + 0x414) = 0x700000006;
  *(undefined8 *)(iVar3 + 0x3e0) = 0xfffffffafffffff9;
  *(undefined8 *)(iVar3 + 1000) = 0xfffffffcfffffffb;
  *(undefined8 *)(iVar3 + 0x41c) = 0x900000008;
  *(undefined8 *)(iVar3 + 0x424) = 0xb0000000a;
  *(undefined8 *)(iVar3 + 0x3d0) = 0xfffffff6fffffff5;
  *(undefined8 *)(iVar3 + 0x3d8) = 0xfffffff8fffffff7;
  *(undefined8 *)(iVar3 + 0x42c) = 0xd0000000c;
  *(undefined8 *)(iVar3 + 0x434) = 0xf0000000e;
  piVar8[0] = -0xf;
  piVar8[1] = -0xe;
  *(undefined8 *)(iVar3 + 0x3c8) = 0xfffffff4fffffff3;
  uVar4 = 0xffffffee;
  do {
    bVar10 = uVar4 != 0xffffffcf;
    iVar2 = -iVar9;
    piVar7 = piVar7 + 1;
    *piVar7 = iVar9;
    iVar9 = iVar9 + (uVar4 & 1);
    piVar8 = piVar8 + -1;
    *piVar8 = iVar2;
    uVar4 = uVar4 - 1;
  } while (bVar10);
  puVar6 = (undefined8 *)(iVar3 + 0x4bc);
  uVar1 = CONCAT44(-iVar9,-iVar9);
  do {
    puVar5 = (undefined8 *)((iVar3 * 2 + 0x7ec) - (int)puVar6);
    *puVar6 = CONCAT44(iVar9,iVar9);
    puVar6[1] = CONCAT44(iVar9,iVar9);
    puVar6 = puVar6 + 2;
    *puVar5 = uVar1;
    puVar5[1] = uVar1;
  } while ((undefined8 *)(iVar3 + 0x7fc) != puVar6);
  return;
}
