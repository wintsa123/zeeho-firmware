// 功能：功能未能确认；可见对 QVariant、QVariant::isNull 的调用。
// rea decompile_all
// name: QLocale::uiLanguages
// address: 0x1e5104
// body: available
// range: 0x1e5104-0x1e53bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocale::uiLanguages() const */

void QLocale::uiLanguages(void)

{
  char cVar1;
  undefined8 *in_x0;
  long lVar2;
  long *plVar3;
  undefined2 *puVar4;
  undefined8 uVar5;
  long *in_x8;
  long lVar6;
  undefined2 local_58;
  short sStack_56;
  undefined2 local_54;
  undefined2 local_50;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined2 local_48;
  undefined2 uStack_46;
  undefined2 local_44;
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 local_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 local_30;
  short sStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined4 *local_28;
  QVariant aQStack_20 [16];
  undefined4 *local_10;
  undefined4 local_8;
  
  lVar6 = *(long *)*in_x0;
  lVar2 = FUN_001e2c78();
  if (lVar6 == lVar2) {
    plVar3 = (long *)FUN_001e26b8();
    local_10 = (undefined4 *)0x0;
    local_8 = 0x80000000;
                    /* try { // try from 001e5168 to 001e516b has its CatchHandler @ 001e53c0 */
    (**(code **)(*plVar3 + 0x10))(aQStack_20,plVar3,0x1e,(QVariant *)&local_10);
    ::QVariant::~QVariant((QVariant *)&local_10);
                    /* try { // try from 001e5178 to 001e518f has its CatchHandler @ 001e53d4 */
    cVar1 = ::QVariant::isNull();
    if (cVar1 == '\0') {
      ::QVariant::toStringList();
      if (*(int *)((long)local_10 + 0xc) != *(int *)((long)local_10 + 8)) {
        *in_x8 = (long)local_10;
        local_10 = &QListData::shared_null;
        FUN_0019e79c((QVariant *)&local_10);
        ::QVariant::~QVariant(aQStack_20);
        return;
      }
      FUN_0019e79c((QVariant *)&local_10);
    }
    ::QVariant::~QVariant(aQStack_20);
  }
  puVar4 = *(undefined2 **)*in_x0;
  local_58 = *puVar4;
  sStack_56 = puVar4[1];
  local_54 = puVar4[2];
  uVar5 = FUN_001e029c(&local_58);
  local_50 = (undefined2)uVar5;
  uStack_4c = (undefined2)((ulong)uVar5 >> 0x20);
  uStack_4e = (undefined2)((ulong)uVar5 >> 0x10);
  uVar5 = FUN_001e041c(&local_50);
  local_48 = (undefined2)uVar5;
  local_44 = (undefined2)((ulong)uVar5 >> 0x20);
  uStack_46 = (undefined2)((ulong)uVar5 >> 0x10);
  local_28 = &QListData::shared_null;
                    /* try { // try from 001e5260 to 001e5263 has its CatchHandler @ 001e5418 */
  FUN_001e0dd0(aQStack_20,&local_48,0x2d);
                    /* try { // try from 001e526c to 001e526f has its CatchHandler @ 001e5400 */
  FUN_0019d3d8((QVariant *)&local_10,aQStack_20);
                    /* try { // try from 001e5278 to 001e527b has its CatchHandler @ 001e53e0 */
  FUN_001a2948(&local_28,(QVariant *)&local_10);
  FUN_00198570((QVariant *)&local_10);
  FUN_00198484(aQStack_20);
  if (sStack_56 != 0) {
    local_40 = local_48;
    uStack_3e = uStack_46;
    uStack_3c = local_44;
    sStack_56 = 0;
    cVar1 = FUN_001e84c8(&local_58,
                         CONCAT26(uStack_3a,CONCAT24(local_44,CONCAT22(uStack_46,local_48))));
    if (cVar1 == '\0') {
      uVar5 = FUN_001e029c(&local_58);
      local_10._0_6_ = (undefined6)uVar5;
      cVar1 = FUN_001e84c8((QVariant *)&local_10,
                           CONCAT26(uStack_4a,CONCAT24(uStack_4c,CONCAT22(uStack_4e,local_50))));
      if (cVar1 != '\0') {
                    /* try { // try from 001e52f8 to 001e52fb has its CatchHandler @ 001e5418 */
        FUN_001e0dd0(aQStack_20,&local_58,0x2d);
                    /* try { // try from 001e5304 to 001e5307 has its CatchHandler @ 001e540c */
        FUN_0019d3d8((QVariant *)&local_10,aQStack_20);
                    /* try { // try from 001e5310 to 001e5313 has its CatchHandler @ 001e5408 */
        FUN_001a2948(&local_28,(QVariant *)&local_10);
        FUN_00198570((QVariant *)&local_10);
        FUN_00198484(aQStack_20);
      }
    }
  }
  local_38 = local_48;
  uStack_36 = uStack_46;
  uStack_34 = local_44;
  cVar1 = FUN_001e84c8(&local_50,CONCAT26(uStack_32,CONCAT24(local_44,CONCAT22(uStack_46,local_48)))
                      );
  if (cVar1 == '\0') {
    local_30 = local_58;
    sStack_2e = sStack_56;
    uStack_2c = local_54;
    cVar1 = FUN_001e84c8(&local_50,
                         CONCAT26(uStack_2a,CONCAT24(local_54,CONCAT22(sStack_56,local_58))));
    if (cVar1 == '\0') {
                    /* try { // try from 001e5378 to 001e537b has its CatchHandler @ 001e5418 */
      FUN_001e0dd0(aQStack_20,&local_50,0x2d);
                    /* try { // try from 001e5384 to 001e5387 has its CatchHandler @ 001e5414 */
      FUN_0019d3d8((QVariant *)&local_10,aQStack_20);
                    /* try { // try from 001e5390 to 001e5393 has its CatchHandler @ 001e5410 */
      FUN_001a2948(&local_28,(QVariant *)&local_10);
      FUN_00198570((QVariant *)&local_10);
      FUN_00198484(aQStack_20);
    }
  }
  *in_x8 = (long)local_28;
  local_28 = &QListData::shared_null;
  FUN_0019e79c(&local_28);
  return;
}

