// 功能：功能未能确认；可见对 QCoreApplication::translate、QIODevice::isOpen 的调用。
// rea decompile_all
// name: FUN_0024a064
// address: 0x24a064
// body: available
// range: 0x24a064-0x24a21f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0024a064(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 uStack_18;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  if (*(long *)(param_1 + 8) == 0) {
    pcVar4 = "Device is not set";
    *(undefined4 *)(param_1 + 0x50) = 1;
LAB_0024a0a4:
    QCoreApplication::translate("QImageWriter",pcVar4,(char *)0x0,-1);
    uVar2 = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = local_8;
    local_8 = uVar2;
    FUN_001f37ac(&local_8);
  }
  else {
    cVar1 = QIODevice::isOpen();
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x68))(*(long **)(param_1 + 8),2);
      if (cVar1 != '\0') goto LAB_0024a190;
      *(undefined4 *)(param_1 + 0x50) = 1;
      puVar5 = &uStack_18;
      QCoreApplication::translate
                ("QImageWriter","Cannot open device for writing: %1",(char *)0x0,-1);
      QIODevice::errorString();
      QString::arg(&local_8,puVar5,auStack_10,0,0x20);
      uVar2 = *(undefined8 *)(param_1 + 0x58);
      *(undefined8 *)(param_1 + 0x58) = local_8;
      local_8 = uVar2;
      FUN_001f37ac(&local_8);
      FUN_001f37ac(auStack_10);
    }
    else {
LAB_0024a190:
      cVar1 = QIODevice::isWritable();
      if (cVar1 != '\0') {
        if (*(long *)(param_1 + 0x18) != 0) {
          return cVar1;
        }
        lVar3 = FUN_00249af0(*(undefined8 *)(param_1 + 8),param_1);
        *(long *)(param_1 + 0x18) = lVar3;
        if (lVar3 != 0) {
          return cVar1;
        }
        pcVar4 = "Unsupported image format";
        *(undefined4 *)(param_1 + 0x50) = 2;
        goto LAB_0024a0a4;
      }
      *(undefined4 *)(param_1 + 0x50) = 1;
      puVar5 = &local_8;
      QCoreApplication::translate("QImageWriter","Device not writable",(char *)0x0,-1);
      uVar2 = *(undefined8 *)(param_1 + 0x58);
      *(undefined8 *)(param_1 + 0x58) = local_8;
      local_8 = uVar2;
    }
    FUN_001f37ac(puVar5);
  }
  return '\0';
}

