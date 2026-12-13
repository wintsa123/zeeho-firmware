// 功能：功能未能确认；可见对 QImageReader::supportedImageFormats、QBuffer::QBuffer 的调用。
// rea decompile_all
// name: QMovie::supportedFormats
// address: 0x26247c
// body: available
// range: 0x26247c-0x2626eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMovie::supportedFormats() */

void QMovie::supportedFormats(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  QImageReader *in_x0;
  undefined8 uVar4;
  uint *puVar5;
  long *in_x8;
  uint *puVar6;
  uint *puVar7;
  long lVar8;
  uint *local_30;
  long local_28;
  QBuffer *local_20;
  QBuffer *local_18;
  QBuffer aQStack_10 [16];
  
  QImageReader::supportedImageFormats(in_x0);
  QBuffer::QBuffer(aQStack_10,(QObject *)0x0);
  QBuffer::open(aQStack_10,1);
  FUN_00248ed4(&local_30);
  FUN_00248e90();
  puVar7 = (uint *)(*in_x8 + 0x10 + (long)*(int *)(*in_x8 + 0xc) * 8);
  puVar6 = local_30;
  local_20 = aQStack_10;
  local_18 = aQStack_10;
  for (lVar8 = (long)((int)((long)puVar7 - (long)local_30 >> 3) >> 2); puVar5 = puVar6, 0 < lVar8;
      lVar8 = lVar8 + -1) {
    cVar2 = FUN_00260f30(&local_18,puVar6);
    if (cVar2 != '\0') goto LAB_002625a4;
    cVar2 = FUN_00260f30(&local_18,puVar6 + 2);
    puVar5 = puVar6 + 2;
    if (cVar2 != '\0') goto LAB_002625a4;
    cVar2 = FUN_00260f30(&local_18,puVar6 + 4);
    puVar5 = puVar6 + 4;
    if (cVar2 != '\0') goto LAB_002625a4;
    puVar5 = puVar6 + 6;
    puVar6 = puVar6 + 8;
    cVar2 = FUN_00260f30(&local_18,puVar5);
    if (cVar2 != '\0') goto LAB_002625a4;
  }
  iVar3 = (int)((long)puVar7 - (long)puVar6 >> 3);
  if (iVar3 == 2) {
LAB_00262600:
    cVar2 = FUN_00260f30(&local_18,puVar6);
    puVar5 = puVar6;
    if (cVar2 == '\0') {
      puVar6 = puVar6 + 2;
LAB_00262590:
      cVar2 = FUN_00260f30(&local_18,puVar6);
      puVar5 = puVar6;
      if (cVar2 == '\0') goto LAB_00262620;
    }
  }
  else {
    if (iVar3 != 3) {
      if (iVar3 != 1) goto LAB_00262620;
      goto LAB_00262590;
    }
    cVar2 = FUN_00260f30(&local_18,puVar6);
    if (cVar2 == '\0') {
      puVar6 = puVar6 + 2;
      goto LAB_00262600;
    }
  }
LAB_002625a4:
  if (puVar5 != puVar7) {
    puVar6 = puVar5;
    while (puVar5 = puVar5 + 2, puVar7 != puVar5) {
      cVar2 = FUN_00260f30(&local_20,puVar5);
      if (cVar2 == '\0') {
        uVar4 = *(undefined8 *)puVar6;
        *(undefined8 *)puVar6 = *(undefined8 *)puVar5;
        *(undefined8 *)puVar5 = uVar4;
        puVar6 = puVar6 + 2;
      }
    }
    puVar7 = puVar6;
  }
LAB_00262620:
  FUN_00248e90();
  puVar5 = (uint *)*in_x8;
  puVar6 = puVar5 + (long)(int)puVar5[3] * 2 + 4;
  if (1 < *puVar5) {
    uVar1 = puVar5[2];
    FUN_00248ed4(&local_28);
    puVar7 = (uint *)(local_28 +
                     (((long)puVar7 - (long)(puVar5 + (long)(int)uVar1 * 2 + 4)) * 0x20000000 >>
                     0x20) * 8);
    puVar6 = (uint *)(local_28 +
                     (((long)puVar6 - (long)(puVar5 + (long)(int)uVar1 * 2 + 4)) * 0x20000000 >>
                     0x20) * 8);
  }
  for (puVar5 = puVar7; puVar5 < puVar6; puVar5 = puVar5 + 2) {
    FUN_002016dc(puVar5);
  }
  FUN_00248ed4(&local_28);
  QListData::remove((int)in_x8,(int)((ulong)((long)puVar7 - local_28) >> 3));
  FUN_00248ed4(&local_28);
  QBuffer::~QBuffer(aQStack_10);
  return;
}

