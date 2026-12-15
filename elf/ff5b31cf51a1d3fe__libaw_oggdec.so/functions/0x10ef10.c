// 功能：功能未能确认；可见对 AudioOGG_stream_reset_serialno、AudioOGGaw_v_synthesis_restart 的调用。
// rea decompile_all
// name: AudioOGGfuntion
// address: 0x10ef10
// body: available
// range: 0x10ef10-0x10f133 inclusive
// range: 0x10f138-0x10f203 inclusive
// range: 0x10f208-0x10f2bb inclusive
// range: 0x10f2c0-0x10f39b inclusive
// range: 0x10f3a0-0x10f3cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioOGGfuntion(long param_1,long *param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  int *piVar16;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  puVar10 = (undefined8 *)param_2[2];
  uVar9 = 0;
  piVar16 = (int *)*puVar10;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  cVar6 = *(char *)(puVar10 + 0xf);
  if (*(char *)((long)puVar10 + 0x4b) == '\x02') {
    (**(code **)(*param_2 + 0x70))(piVar16[2],*param_2,0);
    AudioOGG_stream_reset_serialno(*(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x6c));
    AudioOGGaw_v_synthesis_restart(param_1 + 0x90);
    local_10 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
    AudioOGG_page_release(&local_20);
    lVar12 = *(long *)(param_1 + 0x20);
    uVar9 = 3;
    lVar11 = *(long *)(param_1 + 0x88);
    iVar8 = piVar16[2];
    iVar4 = piVar16[3];
    lVar15 = param_2[2];
    *(undefined8 *)(lVar12 + 8) = 0;
    *(undefined8 *)(lVar12 + 0x10) = 0;
    *(undefined4 *)(lVar12 + 0x18) = 0;
    *(long *)(param_1 + 0x10) = (long)iVar8;
    *(long *)(param_1 + 0x60) = (long)iVar4;
    *(long *)(lVar11 + 0x38) = (long)iVar4;
    *(undefined1 *)(lVar15 + 0x4b) = 0;
  }
  if (*(int *)(param_2[1] + 0x28) != 0) {
    if (cVar6 == 'f') {
      lVar12 = *(long *)(param_1 + 0x60);
      iVar8 = *(int *)(*(long *)(param_1 + 0x50) + 8);
      uVar14 = (ulong)*(uint *)(*param_2 + 4);
      lVar15 = lVar12 - (ulong)(iVar8 * *(uint *)(param_2[2] + 0x74));
      if (lVar15 <= **(long **)(param_1 + 0x48)) {
        return 0xfffffffe;
      }
      bVar1 = true;
      lVar11 = 0;
      if (lVar12 != 0) {
        lVar11 = (long)(-(*(long *)(param_1 + 0x10) * (ulong)*(uint *)(param_2[2] + 0x74)) *
                       (long)iVar8) / lVar12;
      }
      if (-0x400 < lVar11) {
        lVar11 = -0x400;
      }
      AudioOGG_stream_reset_serialno
                (*(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x6c));
      AudioOGGaw_v_synthesis_restart(param_1 + 0x90);
      while (bVar2 = lVar15 < lVar12, (bool)(bVar2 & bVar1)) {
        while( true ) {
          bVar1 = (long)**(ulong **)(param_1 + 0x38) <= (long)(uVar14 + lVar11);
          uVar14 = uVar14 + lVar11;
          if (!bVar1) {
            uVar14 = **(ulong **)(param_1 + 0x38);
          }
          (**(code **)(*param_2 + 0x70))(uVar14 & 0xffffffff,*param_2,0);
          AudioOGG_page_release(&local_20);
          local_10 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
          AudioOGG_page_release(&local_20);
          lVar12 = *(long *)(param_1 + 0x20);
          *(undefined8 *)(lVar12 + 8) = 0;
          *(undefined8 *)(lVar12 + 0x10) = 0;
          *(undefined4 *)(lVar12 + 0x18) = 0;
          iVar8 = AudioOGG_get_next_page(param_1,&local_20,0xffffffffffffffff);
          if (iVar8 == -2) {
            return 0xfffffffe;
          }
          lVar12 = lVar15 + 1;
          if (iVar8 < 0) break;
          lVar12 = AudioOGG_page_granulepos(&local_20);
          bVar2 = lVar15 < lVar12;
          if (!bVar2 || !bVar1) goto LAB_0010f11c;
        }
      }
LAB_0010f11c:
      if ((bool)(bVar2 & (bVar1 ^ 1U))) {
        *(undefined8 *)(param_1 + 0x60) = **(undefined8 **)(param_1 + 0x48);
        AudioOGG_stream_pagein(*(undefined8 *)(param_1 + 0x88),&local_20);
        return 1;
      }
      while (lVar12 <= lVar15) {
        *(long *)(param_1 + 0x60) = lVar12;
        AudioOGG_page_release(&local_20);
        iVar8 = AudioOGG_get_next_page(param_1,&local_20,0xffffffffffffffff);
        if (iVar8 == -2) {
          return 0xfffffffe;
        }
        lVar12 = AudioOGG_page_granulepos(&local_20);
      }
    }
    else {
      if (cVar6 == -0x78) {
        AudioOGG_sync_reset(*(undefined8 *)(param_1 + 0x20));
        *(undefined8 *)(param_1 + 0x10) = 0;
        *(undefined8 *)(param_1 + 0x60) = 0;
        return 0;
      }
      if (cVar6 != 'D') goto LAB_0010ef84;
      iVar8 = *(int *)(*(long *)(param_1 + 0x50) + 8);
      iVar4 = *(int *)(param_2[2] + 0x74);
      lVar15 = *(long *)(param_1 + 0x60);
      AudioOGG_stream_reset_serialno
                (*(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x6c));
      lVar12 = (ulong)(uint)(iVar4 * iVar8) + lVar15;
      AudioOGGaw_v_synthesis_restart(param_1 + 0x90);
      while (lVar15 < lVar12) {
        while( true ) {
          AudioOGG_page_release(&local_20);
          iVar8 = AudioOGG_get_next_page(param_1,&local_20,0xffffffffffffffff);
          if (iVar8 == -2) {
            return 0xfffffffe;
          }
          if (-1 < iVar8) break;
          if (lVar12 < 1) {
            lVar15 = 0;
            goto LAB_0010f364;
          }
        }
        lVar15 = AudioOGG_page_granulepos(&local_20);
      }
LAB_0010f364:
      *(long *)(param_1 + 0x60) = lVar15;
      AudioOGG_page_release(&local_20);
      iVar8 = AudioOGG_get_next_page(param_1,&local_20,0xffffffffffffffff);
      if (iVar8 == -2) {
        return 0xfffffffe;
      }
    }
    AudioOGG_stream_pagein(*(undefined8 *)(param_1 + 0x88),&local_20);
    uVar9 = 1;
  }
LAB_0010ef84:
  lVar12 = param_2[2];
  cVar6 = *(char *)(lVar12 + 0x79);
  if (cVar6 == '\x12') {
    uVar13 = *(undefined8 *)(param_1 + 0x60);
    *piVar16 = *(int *)(*param_2 + 4);
    piVar16[1] = (int)uVar13;
    *(undefined1 *)(lVar12 + 0x79) = 0;
  }
  else if (cVar6 == 'B') {
    lVar12 = *param_2;
    (**(code **)(lVar12 + 0x70))(*piVar16 - *(int *)(lVar12 + 4),lVar12,1);
    uVar3 = *(undefined4 *)(param_1 + 0x6c);
    uVar9 = *(undefined8 *)(param_1 + 0x88);
    *(int *)(param_2[1] + 0x1c) = piVar16[1];
    AudioOGG_stream_reset_serialno(uVar9,uVar3);
    AudioOGGaw_v_synthesis_restart(param_1 + 0x90);
    iVar7 = AudioOGG_get_next_page(param_1,&local_20,0xffffffffffffffff);
    AudioOGG_stream_pagein(*(undefined8 *)(param_1 + 0x88),&local_20);
    iVar8 = piVar16[1];
    lVar12 = param_2[1];
    lVar15 = param_2[2];
    lVar11 = (long)*(int *)(*(long *)(param_1 + 0x50) + 8);
    iVar4 = *(int *)(*(long *)(param_1 + 0x20) + 0x20);
    *(long *)(param_1 + 0x60) = (long)iVar8;
    iVar5 = *(int *)(*(long *)(param_1 + 0x20) + 0x24);
    uVar3 = 0;
    if (lVar11 != 0) {
      uVar3 = (undefined4)(((long)iVar8 * 1000) / lVar11);
    }
    uVar9 = 2;
    *(undefined4 *)(lVar12 + 4) = uVar3;
    *(long *)(param_1 + 0x10) = (long)(iVar4 + iVar7 + iVar5);
    *(undefined1 *)(lVar15 + 0x79) = 0;
  }
  uVar13 = *(undefined8 *)(*(long *)(param_1 + 0x88) + 0x38);
  piVar16[2] = *(int *)(*param_2 + 4) - *(int *)(*(long *)(param_1 + 0x20) + 0x18);
  piVar16[3] = (int)uVar13;
  return uVar9;
}

