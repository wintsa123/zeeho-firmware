// 功能：功能未能确认；可见对 getUuidOfRegisteredChannel、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtScForwardPendingInd
// address: 0x3d631c
// body: available
// range: 0x3d631c-0x3d668f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScForwardPendingInd(undefined2 *param_1,undefined8 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 local_2;
  
  *(undefined1 *)(param_1 + 0xac) = 1;
  *(undefined1 *)(param_1 + 0xab) = 3;
  switch(*(undefined1 *)((long)param_1 + 0x39)) {
  case 1:
    getUuidOfRegisteredChannel(param_1,&local_2);
    if ((*(uint *)(param_1 + 4) >> 3 & 1) == 0) {
      puVar2 = (undefined2 *)CsrPmemAlloc(0x20);
      *puVar2 = 0x8005;
      *(undefined8 *)(puVar2 + 2) = *(undefined8 *)(param_1 + 0x2e);
      puVar2[0xc] = local_2;
      uVar3 = CsrUtf8StrDup(param_2);
      *(undefined8 *)(puVar2 + 8) = uVar3;
      *(undefined1 *)(puVar2 + 0xd) = *(undefined1 *)(param_1 + 0x32);
      CsrSchedMessagePut(param_1[1],0x102,puVar2);
      return;
    }
    puVar2 = (undefined2 *)CsrPmemAlloc(0x20);
    *puVar2 = 0x8015;
    *(undefined8 *)(puVar2 + 2) = *(undefined8 *)(param_1 + 0x2e);
    puVar2[0xc] = local_2;
    uVar3 = CsrUtf8StrDup(param_2);
    uVar5 = param_1[0x29];
    puVar2[0xe] = param_1[0x28];
    puVar2[0xd] = uVar5;
    *(undefined8 *)(puVar2 + 8) = uVar3;
    *(undefined1 *)(puVar2 + 0xf) = *(undefined1 *)(param_1 + 0x2a);
    *(undefined1 *)((long)puVar2 + 0x1f) = *(undefined1 *)(param_1 + 0x32);
    CsrSchedMessagePut(param_1[1],0x102,puVar2);
    return;
  case 2:
    puVar2 = (undefined2 *)CsrPmemAlloc(0x28);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    uVar5 = 0x800e;
    break;
  case 3:
    puVar2 = (undefined2 *)CsrPmemAlloc(0x30);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    uVar5 = 0x800d;
    goto LAB_003d6380;
  case 4:
    puVar2 = (undefined2 *)CsrPmemAlloc(0x28);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    uVar5 = 0x800b;
    break;
  case 5:
    puVar2 = (undefined2 *)CsrPmemAlloc(0x30);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    uVar5 = 0x800c;
LAB_003d6380:
    *(undefined4 *)(puVar2 + 2) = uVar4;
    *puVar2 = uVar5;
    *(undefined1 *)(puVar2 + 0xc) = *(undefined1 *)(param_1 + 0x4e);
    uVar4 = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(puVar2 + 0xe) = *(undefined4 *)(param_1 + 0x8e);
    *(undefined4 *)(puVar2 + 0x10) = uVar4;
    *(undefined1 *)(puVar2 + 0x12) = *(undefined1 *)(param_1 + 0x92);
    *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(param_1 + 0x2e);
    uVar3 = CsrUtf8StrDup(param_2);
    *(undefined8 *)(puVar2 + 8) = uVar3;
    *(undefined1 *)((long)puVar2 + 0x25) = *(undefined1 *)(param_1 + 0x32);
    uVar1 = CsrBtScGetHighestAuthRequirement(param_1);
    uVar5 = *param_1;
    *(uint *)(puVar2 + 0x14) = uVar1 & 0xff;
    CsrSchedMessagePut(uVar5,0x102,puVar2);
switchD_003d6368_default:
    return;
  case 6:
    puVar2 = (undefined2 *)CsrPmemAlloc(0x20);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    *puVar2 = 0x8000;
    *(undefined4 *)(puVar2 + 2) = uVar4;
    *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(param_1 + 0x2e);
    uVar3 = CsrUtf8StrDup(param_2);
    *(undefined8 *)(puVar2 + 8) = uVar3;
    *(undefined1 *)(puVar2 + 0xc) = *(undefined1 *)(param_1 + 0x4e);
    *(undefined1 *)((long)puVar2 + 0x19) = *(undefined1 *)(param_1 + 0x92);
    *(undefined1 *)(puVar2 + 0xd) = *(undefined1 *)(param_1 + 0x32);
    CsrSchedMessagePut(param_1[1],0x102,puVar2);
    return;
  case 7:
    puVar2 = (undefined2 *)CsrPmemAlloc(0x20);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    *puVar2 = 0x8013;
    *(undefined4 *)(puVar2 + 2) = uVar4;
    *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(param_1 + 0x2e);
    uVar3 = CsrUtf8StrDup(param_2);
    *(undefined8 *)(puVar2 + 8) = uVar3;
    *(undefined1 *)(puVar2 + 0xc) = *(undefined1 *)(param_1 + 0x32);
    CsrSchedMessagePut(*param_1,0x102,puVar2);
    return;
  case 8:
    puVar2 = (undefined2 *)CsrPmemAlloc(0x28);
    uVar1 = *(uint *)(param_1 + 0x8e);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    *puVar2 = 0x8010;
    *(bool *)(puVar2 + 0xc) = uVar1 < 6;
    *(undefined4 *)(puVar2 + 2) = uVar4;
    *(undefined4 *)(puVar2 + 0xe) = *(undefined4 *)(param_1 + 0x8e);
    *(undefined1 *)(puVar2 + 0x10) = *(undefined1 *)(param_1 + 0x4e);
    *(undefined1 *)((long)puVar2 + 0x21) = *(undefined1 *)(param_1 + 0x92);
    *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(param_1 + 0x2e);
    uVar3 = CsrUtf8StrDup(param_2);
    *(undefined8 *)(puVar2 + 8) = uVar3;
    *(undefined1 *)(puVar2 + 0x11) = *(undefined1 *)(param_1 + 0x32);
    goto LAB_003d64b0;
  default:
    goto switchD_003d6368_default;
  }
  *(undefined4 *)(puVar2 + 2) = uVar4;
  *puVar2 = uVar5;
  *(undefined1 *)(puVar2 + 0xc) = *(undefined1 *)(param_1 + 0x4e);
  *(undefined4 *)(puVar2 + 0xe) = *(undefined4 *)(param_1 + 0x8e);
  *(undefined1 *)(puVar2 + 0x10) = *(undefined1 *)(param_1 + 0x92);
  *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(param_1 + 0x2e);
  uVar3 = CsrUtf8StrDup(param_2);
  *(undefined8 *)(puVar2 + 8) = uVar3;
  *(undefined1 *)((long)puVar2 + 0x21) = *(undefined1 *)(param_1 + 0x32);
LAB_003d64b0:
  uVar1 = CsrBtScGetHighestAuthRequirement(param_1);
  uVar5 = *param_1;
  *(uint *)(puVar2 + 0x12) = uVar1 & 0xff;
  CsrSchedMessagePut(uVar5,0x102,puVar2);
  return;
}

