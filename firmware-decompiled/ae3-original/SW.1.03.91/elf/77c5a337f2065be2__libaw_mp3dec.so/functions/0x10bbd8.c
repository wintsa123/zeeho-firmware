// 功能：功能未能确认；可见对 aw_mad_bit_read 的调用。
// rea decompile_all
// name: mad_layer_I
// address: 0x10bbd8
// body: available
// range: 0x10bbd8-0x10bca3 inclusive
// range: 0x10bca8-0x10bd83 inclusive
// range: 0x10bd88-0x10be6b inclusive
// range: 0x10be70-0x10bedb inclusive
// range: 0x10bee0-0x10bf0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mad_layer_I(long *param_1)

{
  ulong uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  char cVar7;
  long *plVar8;
  int iVar9;
  long *plVar10;
  uint uVar11;
  char *pcVar12;
  undefined1 *puVar13;
  char *pcVar14;
  ulong uVar15;
  long *plVar16;
  long *local_b0;
  char *local_a8;
  uint local_90;
  char local_80 [32];
  char acStack_60 [32];
  undefined1 local_40 [64];
  
  lVar6 = *param_1;
  iVar9 = 3 - *(int *)(lVar6 + 0x20);
  *(int *)(lVar6 + 0x20) = iVar9;
  if (iVar9 == 0) {
    iVar9 = 1;
LAB_0010bcac:
    local_90 = 0x20;
LAB_0010bcb4:
    pcVar12 = local_80;
    do {
      iVar3 = 0;
      pcVar14 = pcVar12;
      do {
        iVar3 = iVar3 + 1;
        iVar4 = aw_mad_bit_read(param_1 + 0x214,4);
        if (iVar4 == 0xf) goto LAB_0010bc7c;
        cVar7 = '\0';
        if (iVar4 != 0) {
          cVar7 = (char)iVar4 + '\x01';
        }
        *pcVar14 = cVar7;
        pcVar14 = pcVar14 + 0x20;
      } while (iVar9 != iVar3);
      local_a8._0_4_ = (int)local_80;
      pcVar12 = pcVar12 + 1;
    } while ((uint)((int)pcVar12 - (int)local_a8) < local_90);
    if (0x1f < local_90) goto LAB_0010bd24;
  }
  else {
    if (iVar9 != 2) {
      iVar9 = 2;
      goto LAB_0010bcac;
    }
    local_90 = (*(int *)(lVar6 + 0x24) + 1) * 4;
    iVar9 = 2;
    if (local_90 != 0) goto LAB_0010bcb4;
  }
  uVar11 = local_90;
  do {
    iVar3 = aw_mad_bit_read(param_1 + 0x214,4);
    uVar5 = uVar11 + 1;
    if (iVar3 == 0xf) {
LAB_0010bc7c:
      *(undefined4 *)(param_1 + 0x216) = 0x211;
      return 0xffffffff;
    }
    cVar7 = '\0';
    if (iVar3 != 0) {
      cVar7 = (char)iVar3 + '\x01';
    }
    acStack_60[uVar11] = cVar7;
    local_80[uVar11] = cVar7;
    uVar11 = uVar5;
  } while (uVar5 != 0x20);
LAB_0010bd24:
  local_a8 = local_80;
  plVar10 = param_1 + 0x214;
  puVar13 = local_40;
  pcVar12 = local_a8;
  do {
    lVar6 = 0;
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      if (pcVar12[lVar6] != '\0') {
        uVar2 = aw_mad_bit_read(plVar10,6);
        puVar13[lVar6] = uVar2;
      }
      lVar6 = lVar6 + 0x20;
    } while (iVar3 != iVar9);
    pcVar12 = pcVar12 + 1;
    puVar13 = puVar13 + 1;
  } while (pcVar12 != acStack_60);
  uVar15 = 0;
  local_b0 = param_1 + 0x217;
  do {
    if (local_90 == 0) {
LAB_0010be7c:
      uVar11 = local_90;
      do {
        uVar1 = uVar15;
        if (local_80[uVar11] == '\0') {
LAB_0010be88:
          lVar6 = (ulong)uVar11 + uVar1 * 0x20;
          *(undefined4 *)((long)param_1 + lVar6 * 4 + 0x10b8) = 0;
          if (iVar9 == 2) {
            *(undefined4 *)((long)param_1 + lVar6 * 4 + 0x22b8) = 0;
          }
        }
        else {
          uVar5 = FUN_0010ba58(plVar10);
          uVar1 = (ulong)(int)uVar5;
          if (uVar5 < 0x24) goto LAB_0010be88;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 != 0x20);
    }
    else {
      pcVar12 = local_a8;
      puVar13 = local_40;
      plVar16 = local_b0;
      do {
        lVar6 = 0;
        iVar3 = 0;
        plVar8 = plVar16;
        do {
          iVar3 = iVar3 + 1;
          iVar4 = 0;
          if (pcVar12[lVar6] != '\0') {
            iVar4 = FUN_0010ba58(plVar10);
            iVar4 = (int)((ulong)((long)*(int *)(&DAT_001114a8 + (ulong)(byte)puVar13[lVar6] * 4) +
                                 0x8000) >> 0x10) * (int)((long)iVar4 + 0x800 >> 0xc);
          }
          *(int *)plVar8 = iVar4;
          lVar6 = lVar6 + 0x20;
          plVar8 = plVar8 + 0x240;
        } while (iVar3 != iVar9);
        puVar13 = puVar13 + 1;
        plVar16 = (long *)((long)plVar16 + 4);
        pcVar12 = pcVar12 + 1;
      } while (puVar13 != local_40 + (ulong)(local_90 - 1) + 1);
      if (local_90 < 0x20) goto LAB_0010be7c;
    }
    uVar11 = (int)uVar15 + 1;
    uVar15 = (ulong)uVar11;
    local_b0 = local_b0 + 0x10;
    if (uVar11 == 0xc) {
      return 0;
    }
  } while( true );
}

