// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020e90、FUN_000218c0、FUN_00021a34、FUN_00020f40，使用字符串 "RRM: non-measurement report element in measur…"，并访问全局量 LAB_00021ad4，根据条件分支处理。
// 名称：FUN_00021aaa
// 地址：0x21aaa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00021aaa(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char *unaff_r8;
  int iVar8;
  char *pcVar9;
  code *pcVar10;
  char *pcVar11;

  iVar7 = *(int *)(param_2 + 4);
  pcVar9 = *(char **)(param_2 + 8);
  pcVar11 = pcVar9;
  while( true ) {
    if (iVar7 == 0) {
      return;
    }
    if (0x8e5 < iVar7) break;
    iVar8 = iVar7;
LAB_00021ad4:
    pcVar4 = pcVar11 + iVar7;
    pcVar6 = (char *)0x0;
    pcVar5 = pcVar11;
    while (4 < (int)pcVar4 - (int)pcVar5) {
      unaff_r8 = pcVar5 + (byte)pcVar5[1] + 2;
      if ((*pcVar5 != '\'') || (pcVar4 < unaff_r8)) {
        FUN_000204c8(5,"RRM: non-measurement report element in measurement report frame");
        goto LAB_00021b22;
      }
      if (pcVar5[4] == '\x05') {
        pcVar6 = pcVar5 + 5;
      }
      pcVar5 = unaff_r8;
    }
    if (pcVar6 != (char *)0x0) {
      for (pcVar6 = pcVar6 + 0x1a; pcVar6 + 2 < unaff_r8; pcVar6 = pcVar6 + bVar1 + 2) {
        bVar1 = pcVar6[1];
        if (*pcVar6 == -0x5c) {
          if ((bVar1 == 1) && (pcVar6 + 3 <= pcVar4)) {
            pcVar6[2] = bVar1;
          }
          break;
        }
      }
    }
LAB_00021b22:
    iVar2 = FUN_00020e90(iVar8 + 3);
    if (iVar2 != 0) {
      FUN_000218c0(iVar2,5);
      FUN_000218c0(iVar2,1);
      FUN_000218c0(iVar2,*(undefined1 *)(param_1 + 0xe31));
      FUN_00021a34(iVar2,pcVar11,iVar8);
      pcVar10 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x114);
      if ((pcVar10 == (code *)0x0) ||
         (iVar3 = (*pcVar10)(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0x104),0,
                             param_1 + 0xdc,param_1 + 0x44,param_1 + 0xdc,*(undefined4 *)(iVar2 + 8)
                             ,*(undefined4 *)(iVar2 + 4),0), iVar3 != 0)) {
        FUN_000204c8(5,"RRM: Radio measurement report failed: Sending Action frame failed");
      }
      FUN_00020f40(iVar2);
    }
    iVar7 = iVar7 - iVar8;
    pcVar11 = pcVar9;
    if (iVar7 != 0) {
LAB_00021ba4:
      pcVar9 = pcVar9 + (byte)pcVar9[1] + 2;
    }
  }
  iVar8 = (int)pcVar9 - (int)pcVar11;
  if (iVar7 == iVar8) goto LAB_00021ad4;
  if (0x8e3 < (int)((uint)(byte)pcVar9[1] + iVar8)) goto LAB_00021b22;
  goto LAB_00021ba4;
}
