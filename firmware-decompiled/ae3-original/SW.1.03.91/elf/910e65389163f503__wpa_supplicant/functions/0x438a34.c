// 功能：功能未能确认；函数体调用了 FUN_0041af0c、FUN_0044b498。
// rea decompile_all
// name: FUN_00438a34
// address: 0x438a34
// body: available
// range: 0x438a34-0x438b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00438a34(long *param_1)

{
  long lVar1;
  int iVar2;
  code *pcVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  long local_10 [2];
  
  FUN_0041af0c(local_10);
  plVar4 = (long *)param_1[3];
  plVar6 = (long *)*plVar4;
  do {
    if (plVar4 == param_1 + 3) {
      return;
    }
    if ((plVar4[2] + 0x3c < local_10[0]) && ((long *)param_1[5] != plVar4)) {
      pcVar3 = *(code **)(*param_1 + 0x558);
      if ((pcVar3 == (code *)0x0) ||
         (iVar2 = (*pcVar3)(*(undefined8 *)(*param_1 + 0x4a8),plVar4 + 6), iVar2 == 0)) {
        uVar5 = 0;
        while ((uVar5 < (ulong)param_1[0x79] &&
               (iVar2 = FUN_0044b498(*(undefined8 *)(param_1[0x78] + uVar5 * 8),plVar4 + 6),
               iVar2 == 0))) {
          uVar5 = uVar5 + 1;
        }
        if ((ulong)param_1[0x79] <= uVar5) {
          FUN_004384a0(param_1,"Expiring old peer entry %02x:%02x:%02x:%02x:%02x:%02x",
                       (char)plVar4[6],*(undefined1 *)((long)plVar4 + 0x31),
                       *(undefined1 *)((long)plVar4 + 0x32),*(undefined1 *)((long)plVar4 + 0x33),
                       *(undefined1 *)((long)plVar4 + 0x34),*(undefined1 *)((long)plVar4 + 0x35));
          lVar1 = *plVar4;
          *(long *)(lVar1 + 8) = plVar4[1];
          *(long *)plVar4[1] = lVar1;
          *plVar4 = 0;
          plVar4[1] = 0;
          FUN_0043896c(param_1,plVar4);
          goto LAB_00438b4c;
        }
      }
      FUN_0041af0c(plVar4 + 2);
    }
LAB_00438b4c:
    plVar4 = plVar6;
    plVar6 = (long *)*plVar6;
  } while( true );
}

