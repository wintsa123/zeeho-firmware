// 功能：功能未能确认；可见对 CsrPmemFree、CsrPmemAlloc 的调用。
// rea decompile_all
// name: dm_acl_lp_write_roleswitch_policy_req
// address: 0x4c9450
// body: available
// range: 0x4c9450-0x4c952f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c950c to 0x2427e0 DM_SendMessageAMphandle (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_acl_lp_write_roleswitch_policy_req(long param_1)

{
  ushort *puVar1;
  short sVar2;
  ushort uVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined2 *puVar6;
  ushort *puVar7;
  undefined1 uVar8;
  
  uVar8 = 2;
  puVar4 = *(ushort **)(param_1 + 8);
  puVar5 = puVar4;
  if (*(short *)(param_1 + 2) != 0) goto LAB_004c94ec;
  sVar2 = *(short *)(param_1 + 4);
  if (sVar2 != 0) {
    uVar3 = sVar2 - 1;
    if (uVar3 != 0) {
      if ((*puVar4 & 0xc000) == 0) {
        if ((*puVar4 & 0xfff) != 0) {
          puVar7 = puVar4;
          do {
            if (puVar7 == puVar4 + (ushort)(sVar2 - 2)) goto LAB_004c94c8;
            puVar1 = puVar7 + 1;
            puVar7 = puVar7 + 1;
            if ((*puVar1 & 0xc000) != 0) {
              uVar8 = 2;
              goto LAB_004c9514;
            }
          } while ((*puVar1 & 0xfff) != 0);
        }
        uVar8 = 1;
      }
LAB_004c9514:
      if (puVar4[(uint)uVar3] != 0) {
        uVar8 = 3;
      }
      goto LAB_004c94ec;
    }
LAB_004c94c8:
    uVar8 = 3;
    if (puVar4[uVar3] != 0) goto LAB_004c94ec;
  }
  uVar8 = 0;
  puVar5 = DAT_00726520;
  DAT_00726520 = puVar4;
LAB_004c94ec:
  CsrPmemFree(puVar5);
  puVar6 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)(puVar6 + 2) = uVar8;
  *puVar6 = 0x34b;
  DM_SendMessageAMphandle();
  return;
}

