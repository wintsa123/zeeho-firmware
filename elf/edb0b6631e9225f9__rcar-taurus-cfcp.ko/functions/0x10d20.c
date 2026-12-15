// 功能：判断是否为 find_head。
// 名称：is_find_head
// 地址：0x10d20
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 is_find_head(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;

  iVar9 = DAT_000156d8 + -1;
  iVar10 = param_2 - iVar9;
  if (0 < iVar10) {
    pcVar8 = (char *)(DAT_000156d8 + param_1);
    iVar2 = 0;
    do {
      if (DAT_000156d8 < 1) {
LAB_00010d8e:
        if ((iVar2 != 0) && (iVar2 < param_2)) {
          puVar3 = (undefined1 *)(param_1 + -1);
          puVar6 = (undefined1 *)(iVar2 + -1 + param_1);
          puVar1 = puVar3 + param_2;
          do {
            puVar6 = puVar6 + 1;
            puVar3 = puVar3 + 1;
            *puVar3 = *puVar6;
          } while (puVar6 != puVar1);
        }
        if (g_change_data_print != 0) {
          printk(&_LC9,"is_find_head",0x1e5,param_2 - iVar2,param_4);
        }
        *param_3 = param_2 - iVar2;
        return 1;
      }
      pcVar4 = (char *)(param_1 + iVar2);
      pcVar7 = &DAT_0001576c;
      while( true ) {
        pcVar5 = pcVar4 + 1;
        if (*pcVar7 != *pcVar4) break;
        pcVar4 = pcVar5;
        pcVar7 = pcVar7 + 1;
        if (pcVar5 == pcVar8) goto LAB_00010d8e;
      }
      iVar2 = iVar2 + 1;
      pcVar8 = pcVar8 + 1;
    } while (iVar2 != iVar10);
  }
  if (iVar10 < param_2) {
    puVar3 = (undefined1 *)(param_1 + -1);
    puVar6 = (undefined1 *)(iVar10 + -1 + param_1);
    puVar1 = puVar3 + param_2;
    do {
      puVar6 = puVar6 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar6;
    } while (puVar1 != puVar6);
  }
  *param_3 = iVar9;
  return 0;
}
