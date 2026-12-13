// 功能：功能未能确认；可见对 QLocale::numberOptions、QLocale 的调用。
// rea decompile_all
// name: FUN_0031cef4
// address: 0x31cef4
// body: available
// range: 0x31cef4-0x31d0df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031cef4(long param_1,long param_2,char param_3)

{
  QLocale *this;
  uint uVar1;
  undefined4 *puVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *local_20;
  undefined4 *puStack_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_20 = &QArrayData::shared_null;
  uVar1 = *(uint *)(param_1 + 0xb8);
  uVar7 = uVar1 & 1;
  if ((uVar1 & 1) != 0) {
    uVar7 = 0x80;
  }
  if ((uVar1 >> 2 & 1) != 0) {
    uVar7 = uVar7 | 0x10;
  }
  if ((uVar1 >> 3 & 1) != 0) {
    uVar7 = uVar7 | 0x100;
  }
  if ((uVar1 >> 4 & 1) != 0) {
    uVar7 = uVar7 | 0x40;
  }
  this = (QLocale *)(param_1 + 0xc0);
                    /* try { // try from 0031cf5c to 0031cf5f has its CatchHandler @ 0031d0e0 */
  FUN_0031dbc0((QLocale *)&local_8,uVar1,0x80);
                    /* try { // try from 0031cf68 to 0031cf6b has its CatchHandler @ 0031d104 */
  cVar3 = QLocale::operator!=(this,(QLocale *)&local_8);
  bVar4 = 0;
  if (cVar3 != '\0') {
                    /* try { // try from 0031cf78 to 0031cf7b has its CatchHandler @ 0031d0e8 */
    bVar4 = QLocale::numberOptions(this);
    bVar4 = ~bVar4 & 1;
  }
  QLocale::~QLocale((QLocale *)&local_8);
  if (bVar4 != 0) {
    uVar7 = uVar7 | 0x20;
  }
                    /* try { // try from 0031cf98 to 0031d06f has its CatchHandler @ 0031d108 */
  FUN_001e8d38(this);
  iVar8 = *(int *)(param_1 + 0xa4);
  if (iVar8 == 0) {
    iVar8 = 10;
  }
  uVar6 = **(undefined8 **)(param_1 + 0xc0);
  if (param_3 == '\0' || iVar8 != 10) {
    if (param_3 == '\0') {
      FUN_001e1d9c((QLocale *)&local_8,uVar6,param_2,0xffffffff,iVar8,0xffffffff,uVar7);
      puVar2 = local_20;
      local_20 = local_8;
      local_8 = puVar2;
      FUN_00198570((QLocale *)&local_8);
      if (((param_2 != 0 || iVar8 != 8) || ((*(uint *)(param_1 + 0xb8) & 1) == 0)) ||
         (cVar3 = QString::operator==((QString *)&local_20,1,"0"), cVar3 == '\0'))
      goto LAB_0031cfec;
      uVar5 = 0x30;
    }
    else {
      FUN_001e1d9c(&local_10,uVar6,param_2,0xffffffff,iVar8,0xffffffff,uVar7);
      puVar2 = local_20;
      local_20 = local_10;
      local_10 = puVar2;
      FUN_00198570(&local_10);
      uVar5 = QLocale::negativeSign(this);
    }
    FUN_001e8378((QString *)&local_20,uVar5);
  }
  else {
    FUN_001e1a60(&puStack_18,uVar6,-param_2,0xffffffff,10,0xffffffff,uVar7);
    puVar2 = local_20;
    local_20 = puStack_18;
    puStack_18 = puVar2;
    FUN_00198570(&puStack_18);
  }
LAB_0031cfec:
  FUN_0031ded4(param_1,(QString *)&local_20,1);
  FUN_00198570((QString *)&local_20);
  return;
}

