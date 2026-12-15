// 功能：功能未能确认；检查条件 param_4 < 3。
// rea decompile_all
// name: FUN_00445084
// address: 0x445084
// body: available
// range: 0x445084-0x4452ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x445148 to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x44519c to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00445084(long *param_1,undefined1 *param_2,undefined1 *param_3,ulong param_4,int param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  uint uVar10;
  long lVar11;
  
  lVar11 = *param_1;
  if (*(long *)(lVar11 + 0x518) == 0) {
    return;
  }
  iVar6 = param_5;
  if ((param_5 < 1) &&
     (iVar6 = FUN_0043f06c(*(undefined1 *)(lVar11 + 3),*(undefined1 *)(lVar11 + 4)), iVar6 < 0)) {
    return;
  }
  if (param_4 < 3) {
    return;
  }
  uVar4 = *param_3;
  FUN_004384a0(param_1,
               "GAS Initial Request from %02x:%02x:%02x:%02x:%02x:%02x (dialog token %u, freq %d)",
               *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar4,param_5);
  uVar10 = (uint)(byte)param_3[1];
  if (param_3[1] == 0x6c) {
    uVar7 = (ulong)(byte)param_3[2];
    puVar1 = param_3 + 3;
    if (((long)(param_3 + (param_4 - (long)puVar1)) < (long)uVar7) || ((byte)param_3[2] < 2)) {
      pcVar9 = "Invalid IE in GAS Initial Request";
LAB_00445180:
      FUN_004384a0(param_1,pcVar9);
      return;
    }
    uVar10 = (uint)(byte)param_3[4];
    if (param_3[4] == 0) {
      puVar3 = puVar1 + uVar7;
      if (1 < (long)(param_3 + (param_4 - (long)puVar3))) {
        puVar2 = puVar3 + 2;
        uVar8 = (ulong)(uint)CONCAT11(puVar3[1],puVar1[uVar7]);
        if (((long)uVar8 <= (long)(param_3 + (param_4 - (long)puVar2))) &&
           (3 < CONCAT11(puVar3[1],puVar1[uVar7]))) {
          if (*(ushort *)(puVar3 + 2) == 0xdddd) {
            if (((long)(puVar2 + (uVar8 - (long)(puVar3 + 6))) <
                 (long)(ulong)*(ushort *)(puVar3 + 4)) || (*(ushort *)(puVar3 + 4) < 4)) {
              pcVar9 = "Invalid ANQP Query Request length";
              goto LAB_00445180;
            }
            uVar10 = FUN_00444b8c();
            if (uVar10 == 0x506f9a09) {
              if ((long)(puVar2 + (uVar8 - (long)(puVar3 + 10))) < 2) {
                return;
              }
              uVar5 = *(undefined2 *)(puVar3 + 10);
              FUN_004384a0(param_1,"Service Update Indicator: %u",uVar5);
                    /* WARNING: Could not recover jumptable at 0x004452dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*param_1 + 0x518))
                        (*(undefined8 *)(*param_1 + 0x4a8),iVar6,param_2,uVar4,uVar5,puVar3 + 0xc,
                         puVar2 + (uVar8 - (long)(puVar3 + 0xc)));
              return;
            }
            pcVar9 = "Unsupported ANQP vendor OUI-type %08x";
          }
          else {
            pcVar9 = "Unsupported ANQP Info ID %u";
            uVar10 = (uint)*(ushort *)(puVar3 + 2);
          }
          goto LAB_0044512c;
        }
      }
      return;
    }
    pcVar9 = "Unsupported GAS advertisement protocol id %u";
  }
  else {
    pcVar9 = "Unexpected IE in GAS Initial Request: %u";
  }
LAB_0044512c:
  FUN_004384a0(param_1,pcVar9,uVar10);
  return;
}

