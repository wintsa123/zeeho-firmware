// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081958、FUN_0008a740、FUN_0009c6cc、FUN_0008b934、FUN_0008ba74，使用字符串 "/etc/rpc"，并访问全局量 DAT_000a7bb9，根据条件分支处理。
// 名称：FUN_000819a4
// 地址：0x819a4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000819a4(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;

  do {
    do {
      piVar2 = (int *)FUN_00081958();
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      if (*piVar2 == 0) {
        iVar3 = FUN_0008a740("/etc/rpc",&DAT_000a7bb9);
        *piVar2 = iVar3;
        if (iVar3 == 0) {
          return 0;
        }
      }
      piVar9 = piVar2 + 0x28;
      iVar3 = FUN_0009c6cc(piVar9,0x3ff,*piVar2);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = FUN_0008b934(piVar9);
      iVar4 = FUN_00081958();
      if (iVar4 == 0) {
        return 0;
      }
      iVar12 = iVar4 + 0xa0;
      FUN_0008ba74(iVar12,piVar9,0x400);
      *(undefined1 *)(iVar4 + 0x4a0) = 0;
      *(undefined1 *)(iVar12 + iVar3) = 10;
    } while ((*(char *)(iVar4 + 0xa0) == '#') ||
            (puVar5 = (undefined1 *)FUN_0008ba98(iVar12,&DAT_000c56db), puVar5 == (undefined1 *)0x0)
            );
    *puVar5 = 0;
    puVar5 = (undefined1 *)FUN_0008ba98(iVar12,&DAT_000aa7bd);
  } while (puVar5 == (undefined1 *)0x0);
  *puVar5 = 0;
  *(int *)(iVar4 + 0x94) = iVar12;
  pcVar8 = puVar5 + 1;
  do {
    do {
      pcVar6 = pcVar8;
      pcVar8 = pcVar6 + 1;
    } while (*pcVar6 == ' ');
  } while (*pcVar6 == '\t');
  puVar10 = (undefined4 *)(iVar4 + 8);
  uVar7 = FUN_0009d462(pcVar6);
  *(undefined4 *)(iVar4 + 0x9c) = uVar7;
  *(undefined4 **)(iVar4 + 0x98) = puVar10;
  puVar5 = (undefined1 *)FUN_0008ba98(pcVar6,&DAT_000aa7bd);
  if (puVar5 != (undefined1 *)0x0) {
    pcVar8 = puVar5 + 1;
    *puVar5 = 0;
    puVar11 = puVar10;
    while (cVar1 = *pcVar8, puVar10 = puVar11, cVar1 != '\0') {
      if ((cVar1 == ' ') || (cVar1 == '\t')) {
        pcVar8 = pcVar8 + 1;
      }
      else {
        if (puVar11 < (undefined4 *)(iVar4 + 0x90)) {
          puVar10 = puVar11 + 1;
          *puVar11 = pcVar8;
        }
        puVar5 = (undefined1 *)FUN_0008ba98(pcVar8,&DAT_000aa7bd);
        if (puVar5 == (undefined1 *)0x0) break;
        pcVar8 = puVar5 + 1;
        *puVar5 = 0;
        puVar11 = puVar10;
      }
    }
  }
  *puVar10 = 0;
  return iVar4 + 0x94;
}
