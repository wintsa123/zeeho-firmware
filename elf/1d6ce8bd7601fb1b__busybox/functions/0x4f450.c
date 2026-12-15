// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055e08、FUN_0001e040、FUN_0009f062、FUN_0009bf2c、thunk_FUN_0008f50c，操作全局量 DAT_000d91bc、LAB_0004f4b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004f450
// 地址：0x4f450
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0004f450(void)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 *puVar10;
  char *pcVar11;

  iVar9 = DAT_000d91bc;
  iVar5 = *(int *)(DAT_000d91bc + 0x48);
  if (iVar5 == 0) {
    iVar5 = *(int *)(DAT_000d91bc + 0xc);
    iVar6 = iVar5 + -1;
    *(int *)(DAT_000d91bc + 0xc) = iVar6;
    if (iVar6 < 0) {
      if (*(int *)(iVar9 + 0x1c) == 0) {
        if ((iVar6 < -0x5a) || (*(int *)(iVar9 + 0x18) == 0)) {
LAB_0004f4b4:
          uVar3 = 0x100;
          *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 1;
        }
        else {
          iVar9 = *(int *)(iVar9 + 0x10);
          if (0 < iVar9) goto LAB_0004f544;
          FUN_00055e08();
          do {
            puVar10 = *(undefined1 **)(DAT_000d91bc + 0x18);
            *(undefined1 **)(DAT_000d91bc + 0x14) = puVar10;
            while( true ) {
              iVar9 = DAT_000d9b50;
              puVar2 = DAT_000d9a5c;
              if ((DAT_000d9a5c[0x40] == '\0') || (*(int *)(DAT_000d91bc + 8) != 0)) break;
              *(int *)(DAT_000d9b50 + 8) = *(int *)(DAT_000d9ac8 + 0xd0) + 5;
              iVar9 = FUN_0001e040(iVar9,DAT_000d9b24,puVar10,0x400);
              if (iVar9 != 0) {
                if (iVar9 < 0) goto LAB_0004f4fa;
                goto LAB_0004f544;
              }
              FUN_0009f062(1,&DAT_000b06c4,2);
              if (*(int *)(puVar2 + 0xd8) != 0) {
                puVar10[1] = 0;
                *puVar10 = 10;
                iVar9 = 1;
                FUN_0009bf2c(2);
                goto LAB_0004f544;
              }
              *puVar2 = 0x82;
              thunk_FUN_0008f50c(10);
            }
            iVar9 = FUN_0009095a(*(int *)(DAT_000d91bc + 8),puVar10,0x3ff);
            if (iVar9 < 1) {
LAB_0004f4fa:
              iVar9 = DAT_000d91bc;
              *(undefined4 *)(DAT_000d91bc + 0xc) = 0xffffff9d;
              goto LAB_0004f4b4;
            }
LAB_0004f544:
            iVar5 = DAT_000d91bc;
            pcVar11 = *(char **)(DAT_000d91bc + 0x14);
            do {
              iVar9 = iVar9 + -1;
              pcVar4 = pcVar11 + 1;
              if (*pcVar11 == '\0') {
                FUN_0008b2f8(pcVar11,pcVar4,iVar9);
                pcVar4 = pcVar11;
              }
              else if (*pcVar11 == '\n') {
                *(char **)(iVar5 + 0xc) = pcVar4 + (-1 - *(int *)(iVar5 + 0x14));
                goto LAB_0004f58a;
              }
              pcVar11 = pcVar4;
            } while (iVar9 != 0);
            *(char **)(iVar5 + 0xc) = pcVar4 + (-1 - *(int *)(iVar5 + 0x14));
          } while ((int)(pcVar4 + (-1 - *(int *)(iVar5 + 0x14))) < 0);
LAB_0004f58a:
          puVar10 = DAT_000d9a5c;
          iVar5 = DAT_000d91bc;
          *(int *)(DAT_000d91bc + 0x10) = iVar9;
          if (puVar10[0x45] != '\0') {
            cVar1 = *pcVar4;
            *pcVar4 = '\0';
            FUN_00057884(*(undefined4 *)(iVar5 + 0x14));
            *pcVar4 = cVar1;
          }
          pbVar7 = *(byte **)(DAT_000d91bc + 0x14);
          *(byte **)(DAT_000d91bc + 0x14) = pbVar7 + 1;
          uVar3 = (uint)*pbVar7;
        }
      }
      else if ((((iVar5 == 0) && (*(int *)(*(int *)(iVar9 + 0x1c) + 0xc) != 0)) &&
               (cVar1 = *(char *)(*(int *)(iVar9 + 0x14) + -1), cVar1 != ' ')) && (cVar1 != '\t')) {
        uVar3 = 0x101;
      }
      else {
        FUN_0004f3bc();
        uVar3 = FUN_0004f450();
      }
    }
    else {
      pbVar7 = *(byte **)(iVar9 + 0x14);
      *(byte **)(iVar9 + 0x14) = pbVar7 + 1;
      uVar3 = (uint)*pbVar7;
    }
    iVar9 = DAT_000d91bc;
    uVar8 = *(undefined4 *)(DAT_000d91bc + 0x40);
    *(uint *)(DAT_000d91bc + 0x40) = uVar3;
    *(undefined4 *)(iVar9 + 0x44) = uVar8;
  }
  else {
    *(int *)(DAT_000d91bc + 0x48) = iVar5 + -1;
    uVar3 = *(uint *)(iVar9 + (iVar5 + 0xf) * 4);
  }
  return uVar3;
}
