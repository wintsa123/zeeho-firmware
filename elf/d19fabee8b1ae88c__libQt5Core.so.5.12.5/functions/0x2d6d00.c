// 功能：QMetaType：注册 ConverterFunction。
// rea decompile_all
// name: QMetaType::registerConverterFunction
// address: 0x2d6d00
// body: available
// range: 0x2d6d00-0x2d6e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaType::registerConverterFunction(QtPrivate::AbstractConverterFunction const*, int, int) */

bool QMetaType::registerConverterFunction
               (AbstractConverterFunction *param_1,int param_2,int param_3)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  QHashData *this;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 local_2c;
  int local_28;
  int iStack_24;
  long local_20 [3];
  char *local_8;
  
  lVar4 = FUN_002d43a0();
  lVar1 = lVar4 + 8;
  local_28 = param_2;
  iStack_24 = param_3;
  local_20[0] = lVar4;
  FUN_0024e58c(local_20);
                    /* try { // try from 002d6d4c to 002d6da7 has its CatchHandler @ 002d6e64 */
  FUN_002d9268(lVar1);
  puVar5 = (undefined8 *)FUN_002d934c(lVar1,&local_28,&local_2c);
  this = (QHashData *)*puVar5;
  if (this == *(QHashData **)(lVar4 + 8)) {
    cVar3 = QHashData::willGrow(this);
    if (cVar3 != '\0') {
      puVar5 = (undefined8 *)FUN_002d92ec(lVar1,&local_28,local_2c);
    }
    this = (QHashData *)QHashData::allocateNode(*(QHashData **)(lVar4 + 8),8);
    if (this != (QHashData *)0x0) {
      *(undefined8 *)this = *puVar5;
      *(undefined4 *)(this + 8) = local_2c;
      *(ulong *)(this + 0xc) = CONCAT44(iStack_24,local_28);
      *(undefined8 *)(this + 0x18) = 0;
    }
    *puVar5 = this;
    *(int *)(*(long *)(lVar4 + 8) + 0x14) = *(int *)(*(long *)(lVar4 + 8) + 0x14) + 1;
  }
  bVar2 = *(long *)(this + 0x18) == 0;
  if (bVar2) {
    *(AbstractConverterFunction **)(this + 0x18) = param_1;
  }
  FUN_0020d144(local_20);
  if (!bVar2) {
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_8 = "default";
    uVar6 = typeName(param_2);
    uVar7 = typeName(param_3);
    QMessageLogger::warning
              ((char *)local_20,"Type conversion already registered from type %s to type %s",uVar6,
               uVar7);
  }
  return bVar2;
}

