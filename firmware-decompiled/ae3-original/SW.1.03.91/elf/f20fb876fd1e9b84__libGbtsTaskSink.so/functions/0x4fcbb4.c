// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrPmemFree 的调用。
// rea decompile_all
// name: dm_sm_io_capability_request_rsp
// address: 0x4fcbb4
// body: available
// range: 0x4fcbb4-0x4fcd47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4fcc6c to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4fcd30 to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_io_capability_request_rsp
               (long param_1,undefined1 param_2,undefined1 param_3,char param_4,long param_5,
               long param_6,undefined2 param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)CsrPmemAlloc(0x30);
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined1 *)((long)puVar1 + 0x14) = param_2;
  *(undefined2 *)puVar1 = 0x38d;
  *(undefined1 *)((long)puVar1 + 0x16) = param_3;
  *(char *)((long)puVar1 + 0x15) = param_4;
  if (param_4 == '\0') goto LAB_004fcc9c;
  if (param_4 == '\x03') {
    uVar3 = 0x20;
    uVar2 = 0x10;
    if (*(int *)(param_1 + 0xc) == 0) goto LAB_004fcc7c;
  }
  else {
    if (param_4 != '\x02') {
      if (param_4 != '\x01') {
        if (param_5 != 0) {
          CsrPmemFree(param_5);
        }
        if (param_6 != 0) {
          CsrPmemFree(param_6);
        }
        CsrPmemFree(puVar1);
        return;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar2 = CsrMemDup(param_5,0x10);
        puVar1[3] = uVar2;
        goto LAB_004fcc9c;
      }
    }
    uVar3 = 0x10;
LAB_004fcc7c:
    uVar2 = uVar3;
  }
  uVar3 = CsrMemDup(param_5,uVar3);
  puVar1[3] = uVar3;
  uVar2 = CsrMemDup(param_6,uVar2);
  puVar1[4] = uVar2;
LAB_004fcc9c:
  if (param_5 != 0) {
    CsrPmemFree(param_5);
  }
  if (param_6 != 0) {
    CsrPmemFree(param_6);
  }
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_1 + 0xc);
  *(undefined2 *)(puVar1 + 5) = param_7;
  tbdaddr_copy((long)puVar1 + 4,param_1);
  if (param_8 == (undefined8 *)0x0) {
    CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar1);
    return;
  }
  *param_8 = puVar1;
  return;
}

