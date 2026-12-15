// 功能：功能未能确认；可见对 _nc_screen_of、newwin_sp 的调用。
// rea decompile_all
// name: dupwin
// address: 0x120c60
// body: available
// range: 0x120c60-0x120e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * dupwin(undefined2 *param_1)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  undefined2 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if (param_1 != (undefined2 *)0x0) {
    uVar4 = _nc_screen_of();
    if (((ushort)param_1[6] >> 4 & 1) == 0) {
      puVar5 = (undefined2 *)
               newwin_sp(uVar4,(short)param_1[2] + 1,(short)param_1[3] + 1,(long)(short)param_1[4],
                         (long)(short)param_1[5]);
    }
    else {
      puVar5 = (undefined2 *)newpad_sp(uVar4,(short)param_1[2] + 1,(short)param_1[3] + 1);
    }
    if (puVar5 != (undefined2 *)0x0) {
      puVar5[1] = param_1[1];
      *puVar5 = *param_1;
      puVar5[2] = param_1[2];
      puVar5[3] = param_1[3];
      puVar5[4] = param_1[4];
      puVar5[5] = param_1[5];
      puVar5[0x2a] = param_1[0x2a];
      puVar5[6] = param_1[6] & 0xfffe;
      *(undefined4 *)(puVar5 + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(puVar5 + 10) = *(undefined4 *)(param_1 + 10);
      *(undefined1 *)(puVar5 + 0xc) = *(undefined1 *)(param_1 + 0xc);
      *(undefined1 *)((long)puVar5 + 0x19) = *(undefined1 *)((long)param_1 + 0x19);
      *(undefined1 *)(puVar5 + 0xd) = *(undefined1 *)(param_1 + 0xd);
      *(undefined1 *)((long)puVar5 + 0x1b) = *(undefined1 *)((long)param_1 + 0x1b);
      *(undefined1 *)(puVar5 + 0xe) = *(undefined1 *)(param_1 + 0xe);
      *(undefined1 *)((long)puVar5 + 0x1d) = *(undefined1 *)((long)param_1 + 0x1d);
      *(undefined1 *)(puVar5 + 0xf) = *(undefined1 *)(param_1 + 0xf);
      *(undefined1 *)((long)puVar5 + 0x1f) = *(undefined1 *)((long)param_1 + 0x1f);
      *(undefined1 *)(puVar5 + 0x10) = *(undefined1 *)(param_1 + 0x10);
      *(undefined4 *)(puVar5 + 0x12) = *(undefined4 *)(param_1 + 0x12);
      puVar5[0x18] = param_1[0x18];
      puVar5[0x19] = param_1[0x19];
      uVar1 = param_1[6];
      *(undefined8 *)(puVar5 + 0x1a) = 0;
      *(undefined8 *)(puVar5 + 0x20) = 0;
      if ((uVar1 >> 4 & 1) != 0) {
        *(undefined8 *)(puVar5 + 0x24) = *(undefined8 *)(param_1 + 0x24);
        *(undefined4 *)(puVar5 + 0x28) = *(undefined4 *)(param_1 + 0x28);
      }
      sVar2 = param_1[3];
      for (lVar7 = 0; (int)lVar7 <= (int)(short)puVar5[2]; lVar7 = lVar7 + 1) {
        lVar8 = lVar7 * 0x10;
        memcpy(*(void **)(*(long *)(puVar5 + 0x14) + lVar8),
               *(void **)(*(long *)(param_1 + 0x14) + lVar8),(ulong)((int)sVar2 + 1) << 2);
        lVar6 = *(long *)(puVar5 + 0x14);
        uVar3 = *(undefined2 *)(*(long *)(param_1 + 0x14) + lVar8 + 10);
        *(undefined2 *)(lVar6 + lVar8 + 8) = *(undefined2 *)(*(long *)(param_1 + 0x14) + lVar8 + 8);
        *(undefined2 *)(lVar6 + lVar8 + 10) = uVar3;
      }
      return puVar5;
    }
  }
  return (undefined2 *)0x0;
}

