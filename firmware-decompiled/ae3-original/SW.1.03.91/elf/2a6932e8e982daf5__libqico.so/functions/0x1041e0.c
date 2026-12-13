// 功能：功能未能确认；可见对 QIODevice::read、QIODevice::ungetChar 的调用。
// rea decompile_all
// name: thunk_FUN_001031d8
// address: 0x1041e0
// body: available
// range: 0x1041e0-0x1041e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcc085b8fd096dbbcabd7f9b4e66b4e1837e29475d14e58283afa8798f30654f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool thunk_FUN_001031d8(long *param_1)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  bool bVar5;
  short sStack_18;
  short sStack_16;
  undefined1 auStack_10 [3];
  char cStack_d;
  ushort uStack_c;
  ushort uStack_a;
  uint uStack_8;
  
  if (param_1 == (long *)0x0) {
    bVar5 = false;
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x78))();
    lVar4 = QIODevice::read((char *)param_1,(longlong)&sStack_18);
    if (lVar4 == 6) {
      lVar4 = QIODevice::read((char *)param_1,(longlong)auStack_10);
      cVar2 = (char)param_1;
      if (lVar4 == 0x10) {
        if ((((sStack_18 == 0) && ((ushort)(sStack_16 - 1U) < 2)) && (cStack_d == '\0')) &&
           (((uStack_c < 2 || (sStack_16 == 2)) && ((uStack_a < 0x21 || (sStack_16 == 2)))))) {
          bVar5 = 0x27 < uStack_8;
        }
        else {
          bVar5 = false;
        }
        cVar1 = (**(code **)(*param_1 + 0x60))(param_1);
        if (cVar1 != '\0') {
          QIODevice::ungetChar(cVar2);
          QIODevice::ungetChar(cVar2);
          QIODevice::ungetChar(cVar2);
          QIODevice::ungetChar(cVar2);
          QIODevice::ungetChar(cVar2);
          QIODevice::ungetChar(cVar2);
          QIODevice::ungetChar(cVar2);
          QIODevice::ungetChar(cVar2);
          QIODevice::ungetChar(cVar2);
          QIODevice::ungetChar(cVar2);
          QIODevice::ungetChar(cVar2);
          QIODevice::ungetChar(cVar2);
          QIODevice::ungetChar(cVar2);
          QIODevice::ungetChar(cVar2);
          QIODevice::ungetChar(cVar2);
          QIODevice::ungetChar(cVar2);
        }
      }
      else {
        bVar5 = false;
      }
      cVar1 = (**(code **)(*param_1 + 0x60))(param_1);
      if (cVar1 != '\0') {
        QIODevice::ungetChar(cVar2);
        QIODevice::ungetChar(cVar2);
        QIODevice::ungetChar(cVar2);
        QIODevice::ungetChar(cVar2);
        QIODevice::ungetChar(cVar2);
        QIODevice::ungetChar(cVar2);
      }
    }
    else {
      bVar5 = false;
    }
    cVar2 = (**(code **)(*param_1 + 0x60))(param_1);
    if (cVar2 == '\0') {
      (**(code **)(*param_1 + 0x88))(param_1,uVar3);
    }
  }
  return bVar5;
}

