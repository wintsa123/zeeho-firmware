// 功能：QAbstractItemModel：检查 索引。
// rea decompile_all
// name: QAbstractItemModel::checkIndex
// address: 0x29ae60
// body: available
// range: 0x29ae60-0x29b40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModel::checkIndex(QModelIndex const&, QFlags<QAbstractItemModel::CheckIndexOption>)
   const */

char __thiscall QAbstractItemModel::checkIndex(QAbstractItemModel *this,int *param_1,uint param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  QDebug *this_00;
  QDebug *this_01;
  QDebug *this_02;
  QDebug aQStack_68 [8];
  QDebug aQStack_60 [8];
  QDebug aQStack_58 [8];
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [24];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar1 = FUN_002a03c0(param_1);
  if (cVar1 == '\0') {
    if ((param_3 & 1) == 0) {
      return '\x01';
    }
    lVar4 = FUN_00299e0c();
    cVar1 = FUN_001a29dc(lVar4 + 0x11);
    if (cVar1 == '\0') {
      return '\0';
    }
    lVar4 = FUN_00299e0c();
    uStack_8 = *(undefined8 *)(lVar4 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::warning();
                    /* try { // try from 0029aee4 to 0029aee7 has its CatchHandler @ 0029b43c */
    uVar5 = FUN_0019f0fc(aQStack_48,"Index");
    FUN_002a04cc(aQStack_40,uVar5);
                    /* try { // try from 0029af08 to 0029af0b has its CatchHandler @ 0029b434 */
    ::operator<<(aQStack_38,aQStack_40,param_1);
                    /* try { // try from 0029af18 to 0029af1b has its CatchHandler @ 0029b410 */
    FUN_0019f0fc(aQStack_38,"is not valid (expected valid)");
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_48);
    return '\0';
  }
  if (this == *(QAbstractItemModel **)(param_1 + 4)) {
    if (*param_1 < 0) {
      lVar4 = FUN_00299e0c();
      cVar1 = FUN_001a29dc(lVar4 + 0x11);
      if (cVar1 == '\0') {
        return '\0';
      }
      lVar4 = FUN_00299e0c();
      this_02 = aQStack_48;
      uStack_8 = *(undefined8 *)(lVar4 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::warning();
                    /* try { // try from 0029b0b8 to 0029b0bb has its CatchHandler @ 0029b4b4 */
      uVar5 = FUN_0019f0fc(this_02,"Index");
      this_00 = aQStack_40;
      this_01 = aQStack_38;
      FUN_002a04cc(this_00,uVar5);
                    /* try { // try from 0029b0dc to 0029b0df has its CatchHandler @ 0029b4ac */
      ::operator<<(this_01,this_00,param_1);
                    /* try { // try from 0029b0ec to 0029b0f7 has its CatchHandler @ 0029b4a0 */
      uVar5 = FUN_0019f0fc(this_01,"has negative row");
      FUN_0019f0d4(uVar5,*param_1);
    }
    else if (param_1[1] < 0) {
      lVar4 = FUN_00299e0c();
      cVar1 = FUN_001a29dc(lVar4 + 0x11);
      if (cVar1 == '\0') {
        return '\0';
      }
      lVar4 = FUN_00299e0c();
      this_02 = aQStack_48;
      uStack_8 = *(undefined8 *)(lVar4 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::warning();
                    /* try { // try from 0029b148 to 0029b14b has its CatchHandler @ 0029b4c0 */
      uVar5 = FUN_0019f0fc(this_02,"Index");
      this_00 = aQStack_40;
      this_01 = aQStack_38;
      FUN_002a04cc(this_00,uVar5);
                    /* try { // try from 0029b16c to 0029b16f has its CatchHandler @ 0029b4bc */
      ::operator<<(this_01,this_00,param_1);
                    /* try { // try from 0029b17c to 0029b187 has its CatchHandler @ 0029b4b8 */
      uVar5 = FUN_0019f0fc(this_01,"has negative column");
      FUN_0019f0d4(uVar5,param_1[1]);
    }
    else {
      if ((param_3 >> 1 & 1) != 0) {
        return cVar1;
      }
      FUN_002a0434(aQStack_38,param_1);
      if (((param_3 >> 2 & 1) == 0) || (cVar2 = FUN_002a03c0(aQStack_38), cVar2 == '\0')) {
        iVar3 = (**(code **)(*(long *)this + 0x78))(this,aQStack_38);
        if (*param_1 < iVar3) {
          iVar3 = (**(code **)(*(long *)this + 0x80))(this,aQStack_38);
          if (param_1[1] < iVar3) {
            return cVar1;
          }
          lVar4 = FUN_00299e0c();
          cVar1 = FUN_001a29dc(lVar4 + 0x11);
          if (cVar1 == '\0') {
            return '\0';
          }
          lVar4 = FUN_00299e0c();
          this_02 = aQStack_50;
          uStack_8 = *(undefined8 *)(lVar4 + 8);
          local_20 = 2;
          uStack_18 = 0;
          local_10 = 0;
          QMessageLogger::warning();
                    /* try { // try from 0029b3ac to 0029b3af has its CatchHandler @ 0029b514 */
          uVar5 = FUN_0019f0fc(this_02,"Index");
          this_00 = aQStack_48;
          this_01 = aQStack_40;
          FUN_002a04cc(this_00,uVar5);
                    /* try { // try from 0029b3d0 to 0029b3d3 has its CatchHandler @ 0029b510 */
          ::operator<<(this_01,this_00,param_1);
                    /* try { // try from 0029b3e0 to 0029b3ff has its CatchHandler @ 0029b50c */
          uVar5 = FUN_0019f0fc(this_01,"has out of range column");
          uVar5 = FUN_0019f0d4(uVar5,param_1[1]);
          uVar5 = FUN_0019f0fc(uVar5,"columnCount() is");
          FUN_0019f0d4(uVar5,iVar3);
        }
        else {
          lVar4 = FUN_00299e0c();
          cVar1 = FUN_001a29dc(lVar4 + 0x11);
          if (cVar1 == '\0') {
            return '\0';
          }
          lVar4 = FUN_00299e0c();
          this_02 = aQStack_50;
          uStack_8 = *(undefined8 *)(lVar4 + 8);
          local_20 = 2;
          uStack_18 = 0;
          local_10 = 0;
          QMessageLogger::warning();
                    /* try { // try from 0029b2ec to 0029b2ef has its CatchHandler @ 0029b508 */
          uVar5 = FUN_0019f0fc(this_02,"Index");
          this_00 = aQStack_48;
          this_01 = aQStack_40;
          FUN_002a04cc(this_00,uVar5);
                    /* try { // try from 0029b310 to 0029b313 has its CatchHandler @ 0029b504 */
          ::operator<<(this_01,this_00,param_1);
                    /* try { // try from 0029b320 to 0029b33f has its CatchHandler @ 0029b500 */
          uVar5 = FUN_0019f0fc(this_01,"has out of range row");
          uVar5 = FUN_0019f0d4(uVar5,*param_1);
          uVar5 = FUN_0019f0fc(uVar5,"rowCount() is");
          FUN_0019f0d4(uVar5,iVar3);
        }
      }
      else {
        lVar4 = FUN_00299e0c();
        cVar1 = FUN_001a29dc(lVar4 + 0x11);
        if (cVar1 == '\0') {
          return '\0';
        }
        lVar4 = FUN_00299e0c();
        this_02 = aQStack_60;
        uStack_8 = *(undefined8 *)(lVar4 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::warning();
                    /* try { // try from 0029b1f8 to 0029b1fb has its CatchHandler @ 0029b4fc */
        uVar5 = FUN_0019f0fc(this_02,"Index");
        this_00 = aQStack_58;
        this_01 = aQStack_50;
        FUN_002a04cc(this_00,uVar5);
                    /* try { // try from 0029b21c to 0029b21f has its CatchHandler @ 0029b4f8 */
        ::operator<<(this_01,this_00,param_1);
                    /* try { // try from 0029b22c to 0029b22f has its CatchHandler @ 0029b4f0 */
        uVar5 = FUN_0019f0fc(this_01,"has valid parent");
        FUN_002a04cc(aQStack_48,uVar5);
                    /* try { // try from 0029b250 to 0029b253 has its CatchHandler @ 0029b4e8 */
        ::operator<<(aQStack_40,aQStack_48,aQStack_38);
                    /* try { // try from 0029b260 to 0029b263 has its CatchHandler @ 0029b4c4 */
        FUN_0019f0fc(aQStack_40,"(expected an invalid parent)");
        QDebug::~QDebug(aQStack_40);
        QDebug::~QDebug(aQStack_48);
      }
    }
    QDebug::~QDebug(this_01);
  }
  else {
    lVar4 = FUN_00299e0c();
    cVar1 = FUN_001a29dc(lVar4 + 0x11);
    if (cVar1 == '\0') {
      return '\0';
    }
    lVar4 = FUN_00299e0c();
    this_02 = aQStack_68;
    uStack_8 = *(undefined8 *)(lVar4 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::warning();
                    /* try { // try from 0029afa0 to 0029afa3 has its CatchHandler @ 0029b494 */
    uVar5 = FUN_0019f0fc(this_02,"Index");
    this_00 = aQStack_60;
    FUN_002a04cc(this_00,uVar5);
                    /* try { // try from 0029afc4 to 0029afc7 has its CatchHandler @ 0029b48c */
    ::operator<<(aQStack_58,this_00,param_1);
                    /* try { // try from 0029afd4 to 0029afd7 has its CatchHandler @ 0029b484 */
    uVar5 = FUN_0019f0fc(aQStack_58,"is for model");
    FUN_002a04cc(aQStack_50,uVar5);
                    /* try { // try from 0029aff8 to 0029affb has its CatchHandler @ 0029b47c */
    ::operator<<(aQStack_48,aQStack_50,*(undefined8 *)(param_1 + 4));
                    /* try { // try from 0029b008 to 0029b00b has its CatchHandler @ 0029b474 */
    uVar5 = FUN_0019f0fc(aQStack_48,"which is different from this model");
    FUN_002a04cc(aQStack_40,uVar5);
                    /* try { // try from 0029b02c to 0029b02f has its CatchHandler @ 0029b444 */
    ::operator<<(aQStack_38,aQStack_40,this);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_50);
    QDebug::~QDebug(aQStack_58);
  }
  QDebug::~QDebug(this_00);
  QDebug::~QDebug(this_02);
  return '\0';
}

