// 功能：功能未能确认；可见对 fontTable、QPlatformFontDatabase::writingSystemsFromTrueTypeBits 的调用。
// rea decompile_all
// name: QRawFont::supportedWritingSystems
// address: 0x2ccaf8
// body: available
// range: 0x2ccaf8-0x2ccc2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRawFont::supportedWritingSystems() const */

void QRawFont::supportedWritingSystems(void)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  QRawFont *in_x0;
  undefined8 *puVar4;
  int *piVar5;
  uint *in_x2;
  undefined8 *in_x8;
  int iVar6;
  long lVar7;
  long local_28;
  uint local_20;
  undefined4 local_1c;
  QSupportedWritingSystems aQStack_18 [8];
  QPlatformFontDatabase local_10 [16];
  
  *in_x8 = &QListData::shared_null;
  if (**(long **)in_x0 != 0) {
    fontTable(in_x0,"OS/2");
    if (0x56 < *(int *)(local_28 + 4)) {
      lVar7 = 0;
      lVar1 = local_28 + *(long *)(local_28 + 0x10);
      do {
        uVar3 = FUN_00244a5c(*(undefined4 *)(lVar1 + lVar7 + 0x2a));
        *(undefined4 *)(local_10 + lVar7) = uVar3;
        lVar7 = lVar7 + 4;
      } while (lVar7 != 0x10);
      local_20 = FUN_00244a5c(*(undefined4 *)(lVar1 + 0x4e));
      iVar6 = 0;
      local_1c = FUN_00244a5c(*(undefined4 *)(lVar1 + 0x52));
      QPlatformFontDatabase::writingSystemsFromTrueTypeBits(local_10,&local_20,in_x2);
      do {
        cVar2 = QSupportedWritingSystems::supported(aQStack_18,iVar6);
        if (cVar2 != '\0') {
          if (*(uint *)*in_x8 < 2) {
            puVar4 = (undefined8 *)QListData::append();
          }
          else {
            puVar4 = (undefined8 *)FUN_00285270();
          }
          piVar5 = operator_new(4);
          *piVar5 = iVar6;
          *puVar4 = piVar5;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x22);
      QSupportedWritingSystems::~QSupportedWritingSystems(aQStack_18);
    }
    FUN_002016dc(&local_28);
  }
  return;
}

