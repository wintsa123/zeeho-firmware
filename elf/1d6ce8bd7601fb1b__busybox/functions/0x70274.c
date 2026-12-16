// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_0008b934、FUN_00099516、FUN_000986b4、FUN_0008603c，操作全局量 DAT_000d9a80、DAT_000b72a2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00070274
// 地址：0x70274
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00070274(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;

  puVar2 = (uint *)FUN_00097610(0x2000);
  iVar1 = DAT_000d9a80;
  iVar3 = FUN_0008b934(*(undefined4 *)(DAT_000d9a80 + 0x1c));
  do {
    while (uVar4 = FUN_00099516(4,puVar2,0x2000,0x40,iVar3,param_2,param_3), (int)uVar4 < 0) {
      piVar5 = (int *)FUN_000986b4();
      if (*piVar5 == 0xb) {
        FUN_0008603c(puVar2);
        return *(undefined4 *)(iVar1 + 8);
      }
      if (*piVar5 != 4) {
        FUN_000977ac(&DAT_000b72a2);
        return 0xffffffff;
      }
    }
    puVar10 = puVar2;
    for (; 0 < (int)uVar4; uVar4 = uVar4 - uVar8) {
      if ((((int)uVar4 < 0x10) || (uVar8 = *puVar10, uVar8 < 0x10)) || (uVar4 < uVar8)) {
LAB_000702f8:
        FUN_000974ac(&LAB_000b72b0);
        return 0xffffffff;
      }
      uVar7 = (uint)(ushort)puVar10[1];
      if (uVar7 - 0x10 < 2) {
        if (uVar8 < 0x20) goto LAB_000702f8;
        iVar12 = uVar8 - 0x20;
        for (puVar11 = puVar10 + 8;
            ((3 < iVar12 && (uVar9 = (uint)(ushort)*puVar11, 3 < uVar9)) && ((int)uVar9 <= iVar12));
            puVar11 = (uint *)((int)puVar11 + uVar9)) {
          if (*(ushort *)((int)puVar11 + 2) == 3) {
            iVar6 = uVar9 - 4;
            if (0xf < iVar6) {
              iVar6 = 0x10;
            }
            if ((iVar3 <= iVar6) &&
               (iVar6 = FUN_0008ba20(*(undefined4 *)(iVar1 + 0x1c),puVar11 + 1), param_2 = uVar7,
               iVar6 == 0)) {
              *(uint *)(iVar1 + 8) = (uint)(uVar7 == 0x10);
            }
          }
          uVar9 = uVar9 + 3 & 0xfffffffc;
          iVar12 = iVar12 - uVar9;
        }
      }
      uVar8 = uVar8 + 3 & 0xfffffffc;
      puVar10 = (uint *)((int)puVar10 + uVar8);
    }
  } while( true );
}
