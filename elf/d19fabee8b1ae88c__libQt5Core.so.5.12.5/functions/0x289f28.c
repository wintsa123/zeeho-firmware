// 功能：功能未能确认；可见对 QVariant 的调用。
// rea decompile_all
// name: FUN_00289f28
// address: 0x289f28
// body: available
// range: 0x289f28-0x28a1c7 inclusive
// range: 0x28a218-0x28a23f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00289f28(QString *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  QVariant *this;
  int local_68 [3];
  int local_5c;
  undefined4 *local_58;
  undefined8 local_50;
  undefined4 *local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_58 = &QListData::shared_null;
  local_10 = *(undefined8 *)param_1;
  uVar7 = 1;
  FUN_001945ac();
  operator==(param_1,(QString *)&local_10);
  FUN_00198570((QString *)&local_10);
  local_68[1] = 0;
  do {
    while( true ) {
      cVar6 = FUN_0028651c(param_2,local_68 + 1,local_68 + 2,&local_5c,local_68);
      iVar3 = local_68[2];
      if (cVar6 == '\0') {
        FUN_0019e79c(&local_58);
        return uVar7;
      }
      cVar6 = FUN_001a24b8(param_2,local_68[2]);
      iVar2 = local_68[0];
      if (local_68[0] != -1) break;
      if (cVar6 != ';') {
        uVar7 = 0;
      }
    }
    for (iVar8 = local_68[0]; iVar3 < iVar8; iVar8 = iVar8 + -1) {
      cVar6 = FUN_001a24b8(param_2,iVar8 + -1);
      if ((cVar6 != ' ') && (cVar6 != '\t')) break;
    }
    local_50 = *(undefined8 *)param_1;
    FUN_001945ac();
                    /* try { // try from 0028a048 to 0028a04b has its CatchHandler @ 0028a210 */
    FUN_00287640(param_2,local_68[2],iVar8,&local_50);
    local_48 = &QArrayData::shared_null;
                    /* try { // try from 0028a07c to 0028a09f has its CatchHandler @ 0028a208 */
    FUN_00205470(&local_48,local_5c - ((iVar2 + 1) - local_68[2]));
    cVar6 = FUN_002884b8(param_2,iVar2 + 1,local_68[2] + local_5c,&local_48,&local_58,param_4);
    local_40 = 0;
    local_38 = 0x80000000;
    if (cVar6 == '\0') {
      this = (QVariant *)&local_20;
                    /* try { // try from 0028a14c to 0028a14f has its CatchHandler @ 0028a200 */
      FUN_00288954(this,&local_48);
      uVar4 = local_38;
      local_10 = local_40;
      bVar5 = local_38._3_1_;
      bVar1 = local_38._3_1_ >> 6;
      local_40 = local_20;
      local_38 = local_18;
      local_20 = local_10;
      local_8._0_3_ = (undefined3)(uVar4 & 0x3fffffff);
      local_8 = CONCAT13((byte)((uVar4 & 0x3fffffff) >> 0x18) | (bVar1 & 1) << 6 | bVar5 & 0x80,
                         (undefined3)local_8);
      local_18 = local_8;
    }
    else {
      this = (QVariant *)&local_30;
                    /* try { // try from 0028a0c4 to 0028a0c7 has its CatchHandler @ 0028a200 */
      FUN_002899e0(this,&local_58);
      uVar4 = local_38;
      local_10 = local_40;
      bVar5 = local_38._3_1_;
      bVar1 = local_38._3_1_ >> 6;
      local_40 = local_30;
      local_38 = local_28;
      local_30 = local_10;
      local_8._0_3_ = (undefined3)(uVar4 & 0x3fffffff);
      local_8 = CONCAT13((byte)((uVar4 & 0x3fffffff) >> 0x18) | (bVar1 & 1) << 6 | bVar5 & 0x80,
                         (undefined3)local_8);
      local_28 = local_8;
    }
    QVariant::~QVariant(this);
    local_10 = local_50;
    FUN_001945ac();
                    /* try { // try from 0028a138 to 0028a13b has its CatchHandler @ 0028a1c8 */
    FUN_0028f79c(param_3,(QString *)&local_10,(QVariant *)&local_40);
    FUN_00198570((QString *)&local_10);
    QVariant::~QVariant((QVariant *)&local_40);
    FUN_00198570(&local_48);
    FUN_00198570(&local_50);
  } while( true );
}

