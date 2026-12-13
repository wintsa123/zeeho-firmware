// 功能：功能未能确认；可见对 MCB_FindProtocol、CsrPmemAlloc 的调用。
// rea decompile_all
// name: MCB_RegisterProtocol
// address: 0x4e06d4
// body: available
// range: 0x4e06d4-0x4e080f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e0750 to 0x242a50 L2CA_RegisterCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MCB_RegisterProtocol(long param_1,undefined8 param_2,ulong param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  long lVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  ushort uVar9;
  
  uVar6 = 0x804;
  uVar1 = *(ushort *)(param_1 + 2);
  uVar9 = *(ushort *)(param_1 + 6);
  if (uVar1 == 0) {
    uVar5 = 0xfeff;
    do {
      lVar3 = MCB_FindProtocol(uVar5);
      param_3 = (ulong)(uVar5 - 2);
      if (lVar3 == 0) {
        *(short *)(param_1 + 2) = (short)uVar5;
        uVar6 = 0x801;
        goto joined_r0x004e076c;
      }
      uVar5 = uVar5 - 2 & 0xfeff;
    } while (0x1000 < uVar5);
    uVar1 = *(ushort *)(param_1 + 2);
    uVar6 = 0x801;
  }
  uVar5 = (uint)uVar1;
joined_r0x004e076c:
  if ((uVar5 & 0x101) == 1) {
    lVar3 = MCB_FindProtocol(uVar5,uVar5,param_3,uVar6);
    if (lVar3 == 0) {
      puVar4 = (undefined8 *)CsrPmemAlloc(0x18);
      uVar5 = (uint)*(ushort *)(param_1 + 2);
      if (puVar4 != (undefined8 *)0x0) {
        *(ushort *)((long)puVar4 + 10) = *(ushort *)(param_1 + 2);
        uVar9 = uVar9 & 0xfff9;
        uVar2 = *(undefined2 *)(param_1 + 4);
        uVar8 = *(undefined2 *)(param_1 + 8);
        uVar7 = *(undefined2 *)(param_1 + 10);
        *(undefined2 *)((long)puVar4 + 0xe) = uVar7;
        *puVar4 = mcb;
        *(undefined2 *)(puVar4 + 1) = uVar2;
        *(undefined2 *)((long)puVar4 + 0xc) = uVar8;
        *(ushort *)(puVar4 + 2) = uVar9;
        mcb = puVar4;
        if (_DAT_007364be == 0) {
          uVar6 = 0;
          if (_DAT_007364c6 == 0) {
            return;
          }
        }
        else {
          uVar6 = 0;
        }
        goto LAB_004e0740;
      }
      uVar6 = 0x805;
    }
    else {
      uVar5 = (uint)*(ushort *)(param_1 + 2);
      uVar6 = 0x81d;
    }
  }
  uVar2 = *(undefined2 *)(param_1 + 4);
  uVar7 = *(undefined2 *)(param_1 + 10);
  uVar8 = *(undefined2 *)(param_1 + 8);
LAB_004e0740:
  L2CA_RegisterCfm(uVar2,uVar5,uVar9,uVar6,uVar7,uVar8);
  return;
}

