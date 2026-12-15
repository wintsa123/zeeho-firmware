// 功能：功能未能确认；可见对 CsrBtSdUtilDLAdd、CsrBtSdUtilConvertEir2Info 的调用。
// rea decompile_all
// name: CsrBtSdUtilDLAddCmReportRes
// address: 0x3e098c
// body: available
// range: 0x3e098c-0x3e0b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long CsrBtSdUtilDLAddCmReportRes(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  long lVar5;
  char local_9;
  byte *local_8;
  
  lVar5 = CsrBtSdUtilDLAdd(param_1,param_2 + 0x10,0,1,&local_9,0);
  if (*(char *)(param_2 + 8) == '\x04') {
    *(undefined8 *)(lVar5 + 0xaa) = 0;
    *(undefined4 *)(lVar5 + 0xb2) = 0;
    *(undefined8 *)(lVar5 + 0x7a) = 0;
    *(undefined8 *)(lVar5 + 0x82) = 0;
    *(undefined8 *)(lVar5 + 0x8a) = 0;
    *(undefined8 *)(lVar5 + 0x92) = 0;
    *(undefined8 *)(lVar5 + 0x9a) = 0;
    *(undefined8 *)(lVar5 + 0xa2) = 0;
    *(undefined2 *)(lVar5 + 0xb6) = 0;
    *(undefined2 *)(lVar5 + 0x78) = 0;
    CsrBtSdUtilConvertEir2Info(*(undefined1 *)(param_2 + 0x24),param_2 + 0x25);
    if (*(short *)(lVar5 + 0x78) != 0) {
      *(uint *)(lVar5 + 0x20) = *(uint *)(lVar5 + 0x20) | 0x100;
    }
  }
  else if (*(char *)(param_2 + 8) != '\x01') {
    puVar1 = (undefined8 *)(lVar5 + 0x3a);
    *puVar1 = 0;
    *(undefined8 *)(lVar5 + 0x42) = 0;
    *(undefined8 *)(lVar5 + 0x4a) = 0;
    *(undefined8 *)(lVar5 + 0x52) = 0;
    *(undefined8 *)(lVar5 + 0x5a) = 0;
    *(undefined8 *)(lVar5 + 0x62) = 0;
    *(undefined8 *)(lVar5 + 0x6a) = 0;
    *(undefined4 *)(lVar5 + 0x72) = 0;
    *(undefined2 *)(lVar5 + 0x76) = 0;
    *(undefined2 *)(lVar5 + 0x38) = 0;
    CsrBtSdUtilConvertEir2Info
              (*(undefined1 *)(param_2 + 0x24),param_2 + 0x25,(undefined2 *)(lVar5 + 0x38),puVar1);
    bVar2 = true;
    if (*(short *)(lVar5 + 0x38) != 0) {
      local_8 = (byte *)0x0;
      sVar3 = CsrBtSdInfoGetTag(*(short *)(lVar5 + 0x38),puVar1);
      if ((sVar3 == 0) || (local_8 == (byte *)0x0)) {
        if (*(char *)(param_2 + 8) == '\0') {
          bVar2 = true;
          uVar4 = *(uint *)(lVar5 + 0x20) | 0x200;
        }
        else {
          uVar4 = *(uint *)(lVar5 + 0x20);
          bVar2 = true;
        }
      }
      else {
        bVar2 = (*local_8 & 3) == 0;
        if ((*local_8 >> 2 & 1) == 0) {
          uVar4 = *(uint *)(lVar5 + 0x20) | 0x200;
        }
        else {
          uVar4 = *(uint *)(lVar5 + 0x20);
        }
      }
      *(uint *)(lVar5 + 0x20) = uVar4 | 0x80;
    }
    if (*(char *)(param_2 + 8) == '\0') {
      *(uint *)(lVar5 + 0x20) = *(uint *)(lVar5 + 0x20) | 0x2000;
    }
    if (!bVar2) goto LAB_003e0a34;
  }
  if (local_9 != '\0') {
    FUN_003de9bc(param_1,lVar5,0);
    return 0;
  }
LAB_003e0a34:
  uVar4 = *(uint *)(lVar5 + 0x20);
  if (*(char *)(param_2 + 0xc) == '\x01') {
    uVar4 = uVar4 | 0x800;
    *(uint *)(lVar5 + 0x20) = uVar4;
  }
  *(undefined1 *)(lVar5 + 0xb8) = *(undefined1 *)(param_2 + 0x44);
  *(uint *)(lVar5 + 0x20) = uVar4 | 1;
  return lVar5;
}

