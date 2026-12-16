// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_00054846，使用字符串 "Too many SD request attempts to %02x:%02x:%02…"，并访问全局量 LAB_0005cff4，根据条件分支处理。
// 名称：FUN_0005cfac
// 地址：0x5cfac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0005cfac(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;

  uVar4 = *(byte *)(param_2 + 0xfa) & 1;
  if ((*(byte *)(param_2 + 0xfa) & 1) != 0) {
    iVar6 = *(int *)(param_2 + 0x1a8);
    uVar7 = 0;
    if (iVar6 != 0) {
      pcVar2 = *(char **)(iVar6 + 8);
      for (pcVar3 = pcVar2; 2 < (int)(pcVar2 + (*(int *)(iVar6 + 4) - (int)pcVar3));
          pcVar3 = pcVar3 + 3 + uVar4) {
        uVar4 = (uint)CONCAT11(pcVar3[1],pcVar3[2]);
        if ((int)(pcVar2 + (*(int *)(iVar6 + 4) - (int)(pcVar3 + 3))) < (int)uVar4) break;
        if ((*pcVar3 == '\0') && (5 < uVar4)) {
          uVar7 = ((byte)pcVar3[4] & 0x7f) >> 6;
          goto LAB_0005cff4;
        }
      }
      uVar7 = 0;
    }
LAB_0005cff4:
    iVar6 = 0;
    for (piVar5 = *(int **)(param_1 + 0x4a8); uVar4 = 0, piVar5 != (int *)0x0;
        piVar5 = (int *)*piVar5) {
      if ((piVar5[4] == 0) || (uVar7 != 0)) {
        if (piVar5[3] == 0) {
          iVar1 = memcmp(piVar5 + 1,(void *)(param_2 + 0x20),6);
          if (iVar1 == 0) goto LAB_0005d03c;
        }
        else {
          if (*(int *)(param_2 + 0x630) < 1) {
            return 0;
          }
          if (*(int *)(param_2 + 0x630) + -1 == iVar6) {
LAB_0005d03c:
            if (*(uint *)(param_2 + 0x61c) < 0x65) {
              return (uint)piVar5;
            }
            FUN_00054846(param_1,
                         "Too many SD request attempts to %02x:%02x:%02x:%02x:%02x:%02x - skip remaining queries"
                         ,*(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                         *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                         *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
            return 0;
          }
          iVar6 = iVar6 + 1;
        }
      }
    }
  }
  return uVar4;
}
