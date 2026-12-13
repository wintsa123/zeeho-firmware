// 功能：功能未能确认；可见对 _mcount、ieee80211_bss_info_change_notify 的调用。
// rea decompile_all
// name: ieee80211_set_wmm_default
// address: 0x1244b8
// body: available
// range: 0x1244b8-0x124633 inclusive
// range: 0x124638-0x1246eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_set_wmm_default(long param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  code *pcVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined2 local_10;
  short sStack_e;
  short sStack_c;
  undefined1 uStack_a;
  undefined1 uStack_9;
  uint local_8;
  undefined2 local_4;
  
  _mcount();
  lVar9 = *(long *)(param_1 + 0x160);
  if ((*(long *)(*(long *)(lVar9 + 0x100) + 0xf8) == 0) || (*(ushort *)(lVar9 + 0x6c) < 4)) {
    return;
  }
  uVar8 = 0;
  local_4 = 0;
  uStack_9 = 0;
  local_8 = 0;
  if (**(int **)(lVar9 + 0x13c0) == 0) {
    uVar8 = (uint)(((ulong)*(uint *)(param_1 + 0x168) ^ 4) >> 2) & 1;
  }
  iVar10 = 0;
  iVar5 = 0x1f;
  if (uVar8 == 0) {
    iVar5 = 0xf;
  }
  puVar11 = (undefined8 *)(param_1 + 0x3a8);
  sVar1 = (short)iVar5;
  sVar2 = (short)(iVar5 + 1 >> 1) + -1;
  sVar3 = (short)(iVar5 + 1 >> 2) + -1;
LAB_0012457c:
  uVar6 = (undefined2)iVar10;
  sStack_e = sVar1;
  if (iVar10 == 3) {
    local_10 = 0;
    sStack_c = 0x3ff;
    local_8 = (uint)local_8._1_3_ << 8;
    uStack_a = 7;
    *puVar11 = CONCAT17(uStack_9,CONCAT16(7,CONCAT24(0x3ff,iVar5 << 0x10)));
    *(ulong *)((long)puVar11 + 6) = CONCAT26(local_4,CONCAT42(local_8,CONCAT11(uStack_9,7)));
    pcVar7 = *(code **)(*(long *)(lVar9 + 0x100) + 0xf8);
    if (pcVar7 == (code *)0x0) {
LAB_00124670:
      if (*(int *)(param_1 + 0xc70) == 6) {
        return;
      }
      *(bool *)(param_1 + 0xcee) = *(int *)(param_1 + 0xc70) != 2;
      ieee80211_bss_info_change_notify(param_1,0x2000);
      return;
    }
    uVar6 = 3;
  }
  else {
    if (iVar10 == 0) {
      sStack_e = sVar3;
      sStack_c = sVar2;
      if (uVar8 == 0) {
        local_10 = 0x2f;
        goto LAB_00124608;
      }
      local_10 = 0x66;
      goto LAB_00124608;
    }
    local_10 = 0;
    sStack_c = 0x3ff;
    local_8 = (uint)local_8._1_3_ << 8;
    uStack_a = 3;
    *puVar11 = CONCAT17(uStack_9,CONCAT16(3,CONCAT24(0x3ff,iVar5 << 0x10)));
    *(ulong *)((long)puVar11 + 6) = CONCAT26(local_4,CONCAT42(local_8,CONCAT11(uStack_9,3)));
    pcVar7 = *(code **)(*(long *)(lVar9 + 0x100) + 0xf8);
    if (pcVar7 == (code *)0x0) goto LAB_001245d4;
  }
  while( true ) {
    (*pcVar7)(lVar9,param_1 + 0xc70,uVar6,&local_10);
LAB_001245d4:
    if (iVar10 == 3) break;
    do {
      iVar10 = iVar10 + 1;
      puVar11 = (undefined8 *)((long)puVar11 + 0xe);
      if (iVar10 != 1) goto LAB_0012457c;
      local_10 = 0x5e;
      if (uVar8 != 0) {
        local_10 = 0xbc;
      }
      sStack_e = sVar2;
      sStack_c = sVar1;
LAB_00124608:
      uVar4 = local_8;
      uStack_a = 2;
      uVar6 = (undefined2)iVar10;
      local_8 = local_8 & 0xffffff00;
      *puVar11 = CONCAT17(uStack_9,CONCAT16(2,CONCAT24(sStack_c,CONCAT22(sStack_e,local_10))));
      *(ulong *)((long)puVar11 + 6) =
           CONCAT26(local_4,CONCAT42(uVar4,CONCAT11(uStack_9,2))) & 0xffffffffff00ffff;
      pcVar7 = *(code **)(*(long *)(lVar9 + 0x100) + 0xf8);
    } while (pcVar7 == (code *)0x0);
  }
  goto LAB_00124670;
}

