// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00047d64、FUN_000204c8、frame、FUN_000257a0、FUN_00048078，使用字符串 "RSN: IBSS RX Auth frame (SEQ 2) from %02x:%02…"，并访问全局量 DAT_00047f25，根据条件分支处理。
// 名称：FUN_0004866e
// 地址：0x4866e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004866e(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined2 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int local_28;
  int local_24;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_3 < 0x1e) {
    return;
  }
  if (*(short *)(param_2 + 0x18) != 0) {
    return;
  }
  uVar8 = (uint)*(ushort *)(param_2 + 0x1c);
  if (uVar8 != 0) {
    return;
  }
  iVar9 = param_2 + 10;
  iVar1 = FUN_00047d64(param_1[2],iVar9);
  if (*(short *)(param_2 + 0x1a) != 1) {
    if (*(short *)(param_2 + 0x1a) != 2) {
      return;
    }
    FUN_000204c8(2,"RSN: IBSS RX Auth frame (SEQ 2) from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                 *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
    if (iVar1 == 0) {
      FUN_000204c8(2,"RSN: Received Auth seq 2 from unknown STA %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                   *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
      return;
    }
    FUN_000257a0(&DAT_00047f25,iVar1,0);
    FUN_000204c8(2,"RSN: IBSS Auth completed with %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                 *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
    uVar2 = 2;
    goto LAB_00048750;
  }
  uVar4 = (uint)*(byte *)(param_2 + 0xf);
  uVar5 = (uint)*(byte *)(param_2 + 0xe);
  uVar6 = (uint)*(byte *)(param_2 + 0xd);
  uVar7 = (uint)*(byte *)(param_2 + 0xc);
  FUN_000204c8(2,"RSN: IBSS RX Auth frame (SEQ 1) from %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),uVar7,uVar6,uVar5,uVar4)
  ;
  if (iVar1 == 0) {
LAB_0004877e:
    iVar1 = FUN_00048078(param_1,iVar9);
    if (iVar1 == 0) {
      return;
    }
    FUN_000204c8(2,"RSN: IBSS Auth started by peer %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                 *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
  }
  else {
    if ((*(uint *)(iVar1 + 0x70) & 0x18) != 0) {
      FUN_000204c8(2,"RSN: Clear pairwise key for peer %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                   *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
      uVar6 = uVar8;
      uVar5 = uVar8;
      uVar4 = uVar8;
      FUN_00047a5c(*param_1,0,iVar9,0,0,0,0,0,0,0x20);
      uVar7 = uVar8;
    }
    if (*(int *)(iVar1 + 0x70) << 0x1f < 0) {
      if (*(int *)(iVar1 + 0x74) != 0) {
        FUN_00024f92(&local_28);
        local_28 = local_28 - *(int *)(iVar1 + 0x74);
        pcVar3 = (char *)(local_24 - *(int *)(iVar1 + 0x78));
        if ((int)pcVar3 < 0) {
          local_28 = local_28 + -1;
          pcVar3 = "s.tmp" + (int)(pcVar3 + 1);
        }
        if ((local_28 == 0) && ((int)pcVar3 < 500000)) {
          FUN_000204c8(2,"RSN: Skip IBSS reinit since only %u usec from own Auth frame TX",pcVar3,
                       499999,uVar7,uVar6,uVar5,uVar4);
          goto LAB_00048744;
        }
      }
      FUN_000204c8(2,"RSN: IBSS Reinitializing station %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                   *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf));
      FUN_0004848c(param_1,iVar9);
      goto LAB_0004877e;
    }
  }
LAB_00048744:
  FUN_0004820c(*param_1,iVar9,2);
  uVar2 = 4;
LAB_00048750:
  FUN_00047f60(param_1,iVar1,uVar2);
  return;
}
