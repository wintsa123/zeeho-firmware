// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_0008a7b8、FUN_0008b934、FUN_0008be0c、FUN_000908cc，操作全局量 DAT_000d9228、DAT_000d922c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020674
// 地址：0x20674
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_00020674(int param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  for (iVar7 = 0; (DAT_000d9228 != 0 && (*(int *)(DAT_000d9228 + iVar7) != 0)); iVar7 = iVar7 + 4) {
    if (*(int *)(DAT_000d922c + iVar7) != *(int *)(DAT_000d9228 + iVar7)) {
      FUN_0008603c();
    }
  }
  puVar5 = param_3;
  while( true ) {
    uVar2 = FUN_0008a7b8();
    if ((uVar2 == 0xffffffff) || ((byte)DAT_000d9234 == uVar2)) {
      if (param_3 == puVar5) goto LAB_0002070c;
      uVar2 = 0;
    }
    puVar6 = puVar5 + 1;
    *puVar5 = (char)uVar2;
    if (uVar2 == 0) break;
    puVar5 = puVar6;
    if (param_3 + param_1 == puVar6) goto LAB_000206b2;
  }
  iVar7 = 0;
  while( true ) {
    uVar1 = DAT_000d9230;
    iVar8 = *(int *)(DAT_000d922c + iVar7);
    if (iVar8 == 0) break;
    iVar9 = 0;
    iVar3 = FUN_0008b934(DAT_000d9230);
    iVar4 = iVar8;
    while (iVar4 = FUN_0008be0c(iVar4,uVar1), iVar4 != 0) {
      iVar4 = iVar4 + iVar3;
      iVar9 = iVar9 + 1;
    }
    if (iVar9 != 0) {
      iVar8 = FUN_000908cc(iVar8,iVar9,DAT_000d9230,param_3);
    }
    iVar7 = iVar7 + 4;
    FUN_0001fb84(iVar8);
  }
LAB_0002070c:
  puVar6 = param_3;
LAB_000206b2:
  *puVar6 = 0;
  return param_3;
}
