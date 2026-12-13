// 功能：功能未能确认；可见对 sendto、__errno_location 的调用。
// rea decompile_all
// name: FUN_0012b288
// address: 0x12b288
// body: available
// range: 0x12b288-0x12b4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012b288(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  short sVar3;
  int *piVar4;
  undefined8 uVar5;
  ssize_t sVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined1 auStack_80 [128];
  
  uVar8 = **(undefined8 **)(param_1 + 4);
  switch(param_2) {
  case 3:
    sVar3 = CONCAT11(*(undefined1 *)(*(long *)(param_1 + 0x58) + 2),
                     *(undefined1 *)(*(long *)(param_1 + 0x58) + 3));
    if (sVar3 == (short)(*(short *)(param_1 + 0x10) + 1)) {
      param_1[7] = 0;
    }
    else if (*(short *)(param_1 + 0x10) != sVar3) {
      return 0;
    }
    *(short *)(param_1 + 0x10) = sVar3;
    **(undefined1 **)(param_1 + 0x5a) = 0;
    *(undefined1 *)(*(long *)(param_1 + 0x5a) + 1) = 4;
    uVar2 = *(undefined2 *)(param_1 + 0x10);
    *(char *)(*(long *)(param_1 + 0x5a) + 2) = (char)((ushort)uVar2 >> 8);
    *(char *)(*(long *)(param_1 + 0x5a) + 3) = (char)uVar2;
    sVar6 = sendto(param_1[6],*(void **)(param_1 + 0x5a),4,0x4000,(sockaddr *)(param_1 + 0x32),
                   param_1[0x52]);
    if (sVar6 < 0) {
LAB_0012b338:
      piVar4 = __errno_location();
      uVar5 = FUN_00129e20(*piVar4,auStack_80,0x80);
      FUN_00113d60(uVar8,"%s",uVar5);
      return 0x37;
    }
    uVar7 = 3;
    if ((long)(int)param_1[0x55] + 3 < (long)(int)param_1[0x53]) {
      uVar7 = 1;
    }
    break;
  default:
    FUN_00113d60(uVar8,"%s","tftp_rx: internal error");
    return 0x47;
  case 5:
    **(undefined1 **)(param_1 + 0x5a) = 0;
    *(undefined1 *)(*(long *)(param_1 + 0x5a) + 1) = 5;
    uVar2 = *(undefined2 *)(param_1 + 0x10);
    *(char *)(*(long *)(param_1 + 0x5a) + 2) = (char)((ushort)uVar2 >> 8);
    *(char *)(*(long *)(param_1 + 0x5a) + 3) = (char)uVar2;
    sendto(param_1[6],*(void **)(param_1 + 0x5a),4,0x4000,(sockaddr *)(param_1 + 0x32),param_1[0x52]
          );
    goto LAB_0012b428;
  case 6:
    param_1[7] = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 0x5a) = 0;
    *(undefined1 *)(*(long *)(param_1 + 0x5a) + 1) = 4;
    uVar2 = *(undefined2 *)(param_1 + 0x10);
    *(char *)(*(long *)(param_1 + 0x5a) + 2) = (char)((ushort)uVar2 >> 8);
    *(char *)(*(long *)(param_1 + 0x5a) + 3) = (char)uVar2;
    sVar6 = sendto(param_1[6],*(void **)(param_1 + 0x5a),4,0x4000,(sockaddr *)(param_1 + 0x32),
                   param_1[0x52]);
    if (sVar6 < 0) goto LAB_0012b338;
    uVar7 = 1;
    break;
  case 7:
    iVar1 = param_1[7];
    param_1[7] = iVar1 + 1;
    if (iVar1 + 1 <= (int)param_1[9]) {
      sVar6 = sendto(param_1[6],*(void **)(param_1 + 0x5a),4,0x4000,(sockaddr *)(param_1 + 0x32),
                     param_1[0x52]);
      if (-1 < sVar6) {
        return 0;
      }
      goto LAB_0012b338;
    }
    param_1[2] = 0xffffff9d;
LAB_0012b428:
    *param_1 = 3;
    return 0;
  }
  *param_1 = uVar7;
  time((time_t *)(param_1 + 0xe));
  return 0;
}

