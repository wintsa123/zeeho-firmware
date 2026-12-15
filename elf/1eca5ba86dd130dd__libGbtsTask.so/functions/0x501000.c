// 功能：功能未能确认；可见对 CsrBtUtilBllFreeLinkedList、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtUtilRfcConStart
// address: 0x501000
// body: available
// range: 0x501000-0x50124f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtUtilRfcConStart
          (undefined8 param_1,undefined2 *param_2,undefined8 param_3,undefined8 param_4,
          undefined2 param_5,undefined1 param_6,undefined8 *param_7,undefined2 param_8,char param_9,
          char param_10)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 local_18 [2];
  short local_2;
  
  local_18[0] = param_3;
  if (param_2 == (undefined2 *)0x0) {
    CsrBtUtilBllFreeLinkedList(local_18,CsrBtUtilBllPfreeWrapper);
    uVar4 = 1;
  }
  else if ((*(long *)(param_2 + 0x18) == 0) && (*(long *)(param_2 + 0x10) != 0)) {
    puVar5 = (undefined8 *)CsrPmemAlloc(0x60);
    puVar5[4] = 0;
    puVar5[5] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    *(undefined8 **)(param_2 + 0x18) = puVar5;
    *(undefined2 *)((long)puVar5 + 0x1c) = 0;
    *(undefined4 *)(puVar5 + 4) = 0;
    *(undefined1 *)puVar5 = 0;
    *(undefined4 *)(puVar5 + 5) = 0;
    *(undefined2 *)((long)puVar5 + 0x24) = 1;
    *(undefined1 *)((long)puVar5 + 0x26) = 0xff;
    CsrBtPortParDefault(puVar5 + 6);
    uVar4 = local_18[0];
    *(undefined1 *)((long)puVar5 + 0x2c) = param_6;
    *(undefined1 *)(puVar5 + 0xb) = 0x8c;
    *(undefined8 *)((long)puVar5 + 4) = param_4;
    *(undefined2 *)((long)puVar5 + 0x24) = param_5;
    *(undefined1 *)((long)puVar5 + 0x59) = 0;
    puVar5[9] = local_18[0];
    *(undefined1 *)((long)puVar5 + 0x5a) = 0xfa;
    if (param_9 != -1) {
      *(char *)(puVar5 + 0xb) = param_9;
    }
    if (param_10 != '\0') {
      *(char *)((long)puVar5 + 0x5a) = param_10;
    }
    *(undefined2 *)((long)puVar5 + 0x1e) = param_8;
    if (param_7 != (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar5 + 0x2d) = 1;
      puVar5[6] = *param_7;
      *(undefined2 *)(puVar5 + 7) = *(undefined2 *)(param_7 + 1);
    }
    local_2 = 0xff;
    iVar3 = CsrBtUtilBllGetNofEntriesEx(local_18[0]);
    iVar6 = 0;
    if (iVar3 != 0) {
      do {
        iVar1 = iVar6 + 1;
        cVar2 = CsrBtUtilSdrGetLocalServerChannel(uVar4,iVar6,&local_2);
        if ((cVar2 != '\0') && (local_2 != 0xff)) {
          goto LAB_00501190;
        }
        iVar6 = iVar1;
      } while (iVar1 != iVar3);
    }
LAB_00501190:
    *(char *)((long)puVar5 + 0x26) = (char)local_2;
    if ((char)local_2 == -1) {
      *(undefined1 *)puVar5 = 5;
      *(undefined1 *)((long)puVar5 + 0x2e) = 1;
      CsrBtCmRegisterReq_struct(*param_2,*(undefined1 *)(param_2 + 0x14),0);
      CsrBtCmPutMessageDownstream();
      uVar4 = 0;
    }
    else {
      cVar2 = FUN_004ff320(param_2,puVar5);
      if (cVar2 != '\0') {
        *(undefined1 *)puVar5 = 1;
        return 0;
      }
      FUN_004ff704(param_1,param_2,puVar5,2,0xc,0);
      uVar4 = 1;
    }
  }
  else {
    CsrBtUtilBllFreeLinkedList(local_18,CsrBtUtilBllPfreeWrapper);
    uVar4 = 0;
  }
  return uVar4;
}

