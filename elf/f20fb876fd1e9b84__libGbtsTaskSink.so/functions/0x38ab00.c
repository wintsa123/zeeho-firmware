// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrPmemFree 的调用。
// rea decompile_all
// name: ObexUtilCliConnect
// address: 0x38ab00
// body: available
// range: 0x38ab00-0x38ad67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ObexUtilCliConnect(undefined2 *param_1,undefined8 param_2,undefined8 *param_3,undefined2 param_4,
                  undefined8 *param_5,byte param_6,undefined1 param_7,undefined8 param_8)

{
  undefined1 uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 local_18 [2];
  short local_2;
  
  local_18[0] = param_2;
  if ((param_1 == (undefined2 *)0x0) || (*(long *)(param_1 + 8) == 0)) {
    uVar3 = 1;
    goto LAB_0038ac5c;
  }
  puVar4 = *(undefined8 **)(param_1 + 0x88);
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)CsrPmemAlloc(0x78);
    puVar4[0xe] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    *(undefined8 **)(param_1 + 0x88) = puVar4;
  }
  param_1[0x40] = (ushort)param_6;
  *(undefined4 *)(param_1 + 0x3e) = 0xffffffff;
  CsrPmemFree(*(undefined8 *)(param_1 + 0x44));
  if (param_5 == (undefined8 *)0x0) {
    *(undefined8 *)(param_1 + 0x44) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x44) = *param_5;
    *param_5 = 0;
  }
  FUN_00383c24(param_1,0,param_7,param_8);
  FUN_003861ec(param_1,0,0);
  *(undefined2 *)((long)puVar4 + 2) = param_4;
  if (*(char *)(param_1 + 0xd) == '\x05') {
    if (((*(byte *)(param_1 + 0xe) < 2) &&
        (cVar2 = CsrBtBdAddrEq(local_18,param_1 + 0x10), cVar2 != '\0')) &&
       (param_3 == (undefined8 *)0x0)) {
      uVar3 = 0;
      FUN_00385bb4(param_1);
      FUN_0038a558(param_1,*(undefined1 *)(param_1 + 0xe));
      goto LAB_0038ac5c;
    }
  }
  else if (*(char *)(param_1 + 0xd) == '\0') {
    *(undefined8 *)(param_1 + 0x10) = local_18[0];
    if (param_3 != (undefined8 *)0x0) {
      lVar5 = *(long *)(param_1 + 0x88);
      local_2 = 0xff;
      CsrBtUtilSdrGetLocalServerChannel(*param_3,0);
      *(bool *)lVar5 = local_2 == 0xff;
      uVar3 = CsrBtUtilSdpRfcInit(FUN_00384d80,0,FUN_0038aa1c,*param_1,*(undefined1 *)(param_1 + 1))
      ;
      *(undefined8 *)(lVar5 + 0x70) = uVar3;
      uVar1 = *(undefined1 *)(param_1 + 0xd);
      *(undefined1 *)(param_1 + 0xd) = 1;
      *(undefined1 *)(param_1 + 0xe) = 5;
      *(undefined1 *)((long)param_1 + 0x1b) = uVar1;
      uVar3 = 0;
      CsrBtUtilRfcConStart
                (param_1,*(undefined8 *)(lVar5 + 0x70),*param_3,*(undefined8 *)(param_1 + 0x10),
                 *(undefined2 *)(lVar5 + 2),0,0,param_1[0x21],0xc,0xfa);
      *param_3 = 0;
      goto LAB_0038ac5c;
    }
    if (param_1[0x92] != 0) {
      uVar3 = 0;
      FUN_00384de0(param_1);
      goto LAB_0038ac5c;
    }
    if (*(char *)(param_1 + 0x91) != '\0') {
      uVar3 = 0;
      goto LAB_0038ac5c;
    }
  }
  uVar3 = 1;
  FUN_00384368(param_1,1,0x24,local_18[0],0,0,0,0,0);
LAB_0038ac5c:
  if (param_5 != (undefined8 *)0x0) {
    CsrPmemFree(*param_5);
    *param_5 = 0;
  }
  return uVar3;
}

