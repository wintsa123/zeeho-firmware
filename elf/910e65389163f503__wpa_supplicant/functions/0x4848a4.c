// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004848a4
// address: 0x4848a4
// body: available
// range: 0x4848a4-0x484da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004848a4(long param_1,long param_2,char *param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  void *pvVar8;
  undefined *puVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long local_50;
  long lStack_48;
  long local_40;
  undefined8 *local_38;
  undefined1 auStack_30 [4];
  uint local_2c;
  int local_28;
  uint local_24;
  ulong local_18;
  long local_10;
  
  if (param_1 == 0 || param_2 == 0) {
    return 5;
  }
  if (param_3 == (char *)0x0 || param_4 == 0) {
    return 1;
  }
  uVar1 = (*param_3 == '0') + 1;
  if ((uVar1 & *(uint *)(param_1 + 0x3c)) == 0) {
    FUN_004161dc(2,"Invalid WPA proto (%d) from %02x:%02x:%02x:%02x:%02x:%02x",uVar1,
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                 *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                 *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15));
    return 10;
  }
  if (uVar1 == 2) {
    iVar2 = FUN_004269b4();
    if ((local_24 >> 0x11 & 1) == 0) {
      if ((local_24 >> 0x10 & 1) != 0) {
        uVar3 = 0xac0b;
        goto LAB_00484a28;
      }
      if ((local_24 & 1) != 0) {
        uVar3 = 0xac01;
        goto LAB_00484a28;
      }
      uVar3 = (local_24 >> 1 & 1) + 0xfac01;
    }
    else {
      uVar3 = 0xac0c;
LAB_00484a28:
      uVar3 = uVar3 | 0xf0000;
    }
    *(uint *)(param_1 + 0xc) = uVar3;
    iVar4 = FUN_00427310(2,local_2c);
    if (iVar4 == 0) {
      iVar4 = 0xfac04;
    }
    *(int *)(param_1 + 0x10) = iVar4;
    iVar4 = FUN_00427310(2,local_28);
    if (iVar4 == 0) {
      iVar4 = 0xfac04;
    }
  }
  else {
    iVar2 = FUN_00425200(param_3,param_4,auStack_30);
    if ((local_24 & 1) == 0) {
      iVar4 = (local_24 >> 1 & 1) + 0x50f201;
    }
    else {
      iVar4 = 0x50f201;
    }
    *(int *)(param_1 + 0xc) = iVar4;
    iVar4 = FUN_00427310(1,local_2c);
    if (iVar4 == 0) {
      iVar4 = 0xfac02;
    }
    *(int *)(param_1 + 0x10) = iVar4;
    iVar4 = FUN_00427310(1,local_28);
    if (iVar4 == 0) {
      iVar4 = 0x50f202;
    }
  }
  *(int *)(param_1 + 0x14) = iVar4;
  if (iVar2 != 0) {
    FUN_004161dc(2,"Failed to parse WPA/RSN IE from %02x:%02x:%02x:%02x:%02x:%02x (res=%d)",
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                 *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                 *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15),iVar2);
    FUN_004162a8(2,"WPA/RSN IE",param_3,param_4);
    return 1;
  }
  if (local_28 != *(int *)(param_1 + 0x48)) {
    FUN_004161dc(2,"Invalid WPA group cipher (0x%x) from %02x:%02x:%02x:%02x:%02x:%02x",local_28,
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                 *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                 *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15));
    return 2;
  }
  uVar3 = local_24 & *(uint *)(param_1 + 0x40);
  if (uVar3 == 0) {
    FUN_004161dc(2,"Invalid WPA key mgmt (0x%x) from %02x:%02x:%02x:%02x:%02x:%02x",local_24,
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                 *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                 *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15));
    return 4;
  }
  if ((uVar3 >> 0x11 & 1) == 0) {
    if ((uVar3 >> 0x10 & 1) == 0) {
      uVar5 = 2;
      if ((uVar3 & 1) != 0) {
        uVar5 = 1;
      }
    }
    else {
      uVar5 = 0x10000;
    }
  }
  else {
    uVar5 = 0x20000;
  }
  *(undefined4 *)(param_2 + 0x2e8) = uVar5;
  if (uVar1 == 2) {
    uVar1 = local_2c & *(uint *)(param_1 + 0x68);
    if (uVar1 == 0) {
      puVar9 = &DAT_004fb5b8;
      goto LAB_00484b94;
    }
  }
  else {
    uVar1 = local_2c & *(uint *)(param_1 + 0x44);
    if (uVar1 == 0) {
      puVar9 = &DAT_004f4bd4;
LAB_00484b94:
      FUN_004161dc(2,"Invalid %s pairwise cipher (0x%x) from %02x:%02x:%02x:%02x:%02x:%02x",puVar9,
                   local_2c,*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                   *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                   *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15));
      return 3;
    }
  }
  iVar2 = FUN_00427484(uVar1,0);
  *(int *)(param_2 + 0x2e4) = iVar2;
  if (iVar2 < 0) {
    return 3;
  }
  uVar12 = 0;
  uVar5 = 2;
  if (*param_3 != '0') {
    uVar5 = 1;
  }
  *(undefined4 *)(param_2 + 0x2e0) = uVar5;
  *(undefined8 *)(param_2 + 0x2f0) = 0;
  for (; uVar12 < local_18; uVar12 = uVar12 + 1) {
    FUN_004162a8(2,"RSN IE: STA PMKID",local_10 + uVar12 * 0x10,0x10);
    lVar10 = FUN_004858ac(*(undefined8 *)(param_1 + 200),param_2 + 0x10,local_10 + uVar12 * 0x10);
    *(long *)(param_2 + 0x2f0) = lVar10;
    if (lVar10 != 0) {
      puVar11 = (undefined8 *)(lVar10 + 0x10);
      goto LAB_00484c54;
    }
  }
  puVar11 = (undefined8 *)0x0;
LAB_00484c54:
  uVar12 = 0;
  while( true ) {
    if (((*(long *)(param_2 + 0x2f0) != 0) || (*(int *)(param_1 + 0x80) == 0)) ||
       (local_18 <= uVar12)) goto LAB_00484ce0;
    local_50 = 0;
    local_38 = (undefined8 *)(local_10 + uVar12 * 0x10);
    lStack_48 = param_1 + 0xc0;
    local_40 = param_2 + 0x10;
    FUN_00480864(param_1,FUN_00484420,&local_50);
    if (local_50 != 0) break;
    uVar12 = uVar12 + 1;
  }
  FUN_004809f4(param_1,param_2 + 0x10,0,"OKC match for PMKID");
  uVar6 = FUN_00485738(*(undefined8 *)(param_1 + 200),local_50,param_1 + 0xc0,local_38);
  *(undefined8 *)(param_2 + 0x2f0) = uVar6;
  puVar11 = local_38;
LAB_00484ce0:
  lVar10 = *(long *)(param_2 + 0x2f0);
  if ((lVar10 != 0) && (puVar11 != (undefined8 *)0x0)) {
    lVar7 = *(long *)(lVar10 + 0xb0);
    if (lVar7 == 0) {
      puVar9 = &DAT_005034e4;
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(lVar7 + 4);
      puVar9 = &DAT_005034e4;
      if (*(int *)(lVar7 + 8) != 0) {
        puVar9 = &DAT_004e7c3f;
      }
    }
    FUN_004809f4(param_1,param_2 + 0x10,0,"PMKID found from PMKSA cache eap_type=%d vlan=%d%s",
                 *(undefined1 *)(lVar10 + 0xa8),uVar5,puVar9);
    uVar6 = puVar11[1];
    *(undefined8 *)(param_1 + 0x18) = *puVar11;
    *(undefined8 *)(param_1 + 0x20) = uVar6;
  }
  if ((*(void **)(param_2 + 0x2d0) == (void *)0x0) || (*(ulong *)(param_2 + 0x2d8) < param_4)) {
    free(*(void **)(param_2 + 0x2d0));
    pvVar8 = malloc(param_4);
    *(void **)(param_2 + 0x2d0) = pvVar8;
    if (pvVar8 == (void *)0x0) {
      return 6;
    }
  }
  memcpy(*(void **)(param_2 + 0x2d0),param_3,param_4);
  *(ulong *)(param_2 + 0x2d8) = param_4;
  return 0;
}

