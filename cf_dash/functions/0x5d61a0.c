// 功能：功能未能确认；可见对 QMutex::lock、QMapDataBase::createNode 的调用。
// rea decompile_all
// name: FUN_005d61a0
// address: 0x5d61a0
// body: available
// range: 0x5d61a0-0x5d66d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005d61a0(long param_1,undefined8 param_2,long param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  char cVar9;
  long lVar10;
  long lVar11;
  uint *puVar12;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  code *local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  code *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  code *local_130;
  undefined8 uStack_128;
  long local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined2 local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 *puStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  code *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  code *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  QMutex::lock();
                    /* try { // try from 005d61d4 to 005d61d7 has its CatchHandler @ 005d6780 */
  lVar5 = FUN_005d57b0(param_1);
  uStack_118 = 0;
  local_110 = 0x80000000;
  local_108 = 0;
  local_100 = 0x80000000;
  local_f8 = 0;
  local_f0 = 0;
  local_e8 = 0x80000000;
  local_e0 = 0;
  local_d8 = 0x80000000;
  local_d0 = 0x32;
  puStack_c8 = &QListData::shared_null;
  local_b0 = (code *)0x0;
  local_a0 = 0;
  local_98 = 0xffffffffffffffff;
  local_120 = lVar5;
                    /* try { // try from 005d6238 to 005d623b has its CatchHandler @ 005d66d4 */
  FUN_005d8618(&local_180,param_2);
  pcVar4 = local_b0;
  uVar3 = uStack_168;
  pcVar1 = local_170;
  uVar2 = uStack_178;
  uVar8 = local_180;
  local_170 = local_b0;
  uStack_168 = uStack_a8;
  local_180 = local_c0;
  uStack_178 = uStack_b8;
  local_c0 = uVar8;
  uStack_b8 = uVar2;
  local_b0 = pcVar1;
  uStack_a8 = uVar3;
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(&local_180,&local_180,3);
  }
  puVar12 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar12) {
                    /* try { // try from 005d628c to 005d628f has its CatchHandler @ 005d66d4 */
    FUN_005db840(param_1 + 0x20);
    puVar12 = *(uint **)(param_1 + 0x20);
  }
  lVar10 = *(long *)(puVar12 + 4);
  lVar11 = 0;
  if (*(long *)(puVar12 + 4) != 0) {
    do {
      while (lVar6 = lVar10, *(long *)(lVar6 + 0x18) < lVar5) {
        lVar10 = *(long *)(lVar6 + 0x10);
        if (*(long *)(lVar6 + 0x10) == 0) goto LAB_005d62b8;
      }
      lVar10 = *(long *)(lVar6 + 8);
      lVar11 = lVar6;
    } while (*(long *)(lVar6 + 8) != 0);
LAB_005d62b8:
    if ((lVar11 != 0) && (*(long *)(lVar11 + 0x18) <= lVar5)) goto LAB_005d6484;
  }
  local_90 = 0xffffffffffffffff;
  uStack_88 = 0;
  uStack_50 = 0;
  uStack_30 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_28 = 0;
  local_20 = (code *)0x0;
  local_18 = 0;
  local_10 = 0;
  local_80 = 0x80000000;
  local_78 = 0;
  local_70 = 0x80000000;
  local_58 = 0x80000000;
  local_48 = 0x80000000;
  local_40 = 0x32;
  local_38 = &QListData::shared_null;
  local_8 = 0xffffffffffffffff;
  if (1 < *puVar12) {
                    /* try { // try from 005d6334 to 005d63a7 has its CatchHandler @ 005d66fc */
    FUN_005db840(param_1 + 0x20);
    puVar12 = *(uint **)(param_1 + 0x20);
  }
  lVar10 = *(long *)(puVar12 + 4);
  if (lVar10 == 0) {
    cVar9 = (char)puVar12 + '\b';
LAB_005d6394:
    lVar11 = QMapDataBase::createNode((int)puVar12,0xb0,(QMapNodeBase *)0x8,(bool)cVar9);
    *(long *)(lVar11 + 0x18) = lVar5;
    *(undefined8 *)(lVar11 + 0x20) = local_90;
                    /* try { // try from 005d63c4 to 005d63c7 has its CatchHandler @ 005d66f4 */
    QVariant::QVariant((QVariant *)(lVar11 + 0x28),(QVariant *)&uStack_88);
                    /* try { // try from 005d63d4 to 005d63d7 has its CatchHandler @ 005d67ac */
    QVariant::QVariant((QVariant *)(lVar11 + 0x38),(QVariant *)&local_78);
    *(undefined1 *)(lVar11 + 0x48) = (undefined1)local_68;
    *(undefined1 *)(lVar11 + 0x49) = local_68._1_1_;
                    /* try { // try from 005d63f8 to 005d63fb has its CatchHandler @ 005d67a4 */
    QVariant::QVariant((QVariant *)(lVar11 + 0x50),(QVariant *)&uStack_60);
                    /* try { // try from 005d640c to 005d640f has its CatchHandler @ 005d6760 */
    QVariant::QVariant((QVariant *)(lVar11 + 0x60),(QVariant *)&uStack_50);
    *(undefined8 *)(lVar11 + 0x70) = local_40;
                    /* try { // try from 005d6428 to 005d642b has its CatchHandler @ 005d6730 */
    FUN_005d8688(lVar11 + 0x78,&local_38);
                    /* try { // try from 005d6434 to 005d6437 has its CatchHandler @ 005d6794 */
    FUN_005d8618(lVar11 + 0x80,&uStack_30);
    *(undefined8 *)(lVar11 + 0xa0) = local_10;
    *(undefined8 *)(lVar11 + 0xa8) = local_8;
  }
  else {
    lVar6 = *(long *)(lVar10 + 0x18);
    lVar11 = 0;
    while( true ) {
      if (lVar6 < lVar5) {
        lVar7 = *(long *)(lVar10 + 0x10);
      }
      else {
        lVar7 = *(long *)(lVar10 + 8);
        lVar11 = lVar10;
      }
      if (lVar7 == 0) break;
      lVar6 = *(long *)(lVar7 + 0x18);
      lVar10 = lVar7;
    }
    cVar9 = (char)lVar10;
    if ((lVar11 == 0) || (lVar5 < *(long *)(lVar11 + 0x18))) goto LAB_005d6394;
    *(undefined8 *)(lVar11 + 0x20) = local_90;
                    /* try { // try from 005d65fc to 005d6687 has its CatchHandler @ 005d66fc */
    QVariant::operator=((QVariant *)(lVar11 + 0x28),(QVariant *)&uStack_88);
    QVariant::operator=((QVariant *)(lVar11 + 0x38),(QVariant *)&local_78);
    *(undefined1 *)(lVar11 + 0x48) = (undefined1)local_68;
    *(undefined1 *)(lVar11 + 0x49) = local_68._1_1_;
    QVariant::operator=((QVariant *)(lVar11 + 0x50),(QVariant *)&uStack_60);
    QVariant::operator=((QVariant *)(lVar11 + 0x60),(QVariant *)&uStack_50);
    *(undefined8 *)(lVar11 + 0x70) = local_40;
    if (*(undefined8 **)(lVar11 + 0x78) != local_38) {
      FUN_005d8688(&local_190,&local_38);
      uVar8 = *(undefined8 *)(lVar11 + 0x78);
      *(undefined8 *)(lVar11 + 0x78) = local_190;
      local_190 = uVar8;
      FUN_005d84b0(&local_190);
    }
    FUN_005d8618(&local_160,&uStack_30);
    pcVar1 = *(code **)(lVar11 + 0x90);
    uVar2 = *(undefined8 *)(lVar11 + 0x98);
    uVar8 = *(undefined8 *)(lVar11 + 0x80);
    uVar3 = *(undefined8 *)(lVar11 + 0x88);
    *(undefined8 *)(lVar11 + 0x80) = local_160;
    *(undefined8 *)(lVar11 + 0x88) = uStack_158;
    *(code **)(lVar11 + 0x90) = local_150;
    *(undefined8 *)(lVar11 + 0x98) = uStack_148;
    local_160 = uVar8;
    uStack_158 = uVar3;
    local_150 = pcVar1;
    uStack_148 = uVar2;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(&local_160,&local_160,3);
    }
    *(undefined8 *)(lVar11 + 0xa0) = local_10;
    *(undefined8 *)(lVar11 + 0xa8) = local_8;
  }
  if (local_20 != (code *)0x0) {
    (*local_20)(&uStack_30,&uStack_30,3);
  }
  FUN_005d84b0(&local_38);
  QVariant::~QVariant((QVariant *)&uStack_50);
  QVariant::~QVariant((QVariant *)&uStack_60);
  QVariant::~QVariant((QVariant *)&local_78);
  QVariant::~QVariant((QVariant *)&uStack_88);
LAB_005d6484:
  *(long *)(lVar11 + 0x20) = local_120;
                    /* try { // try from 005d6498 to 005d651f has its CatchHandler @ 005d66d4 */
  QVariant::operator=((QVariant *)(lVar11 + 0x28),(QVariant *)&uStack_118);
  QVariant::operator=((QVariant *)(lVar11 + 0x38),(QVariant *)&local_108);
  *(undefined1 *)(lVar11 + 0x48) = (undefined1)local_f8;
  *(undefined1 *)(lVar11 + 0x49) = local_f8._1_1_;
  QVariant::operator=((QVariant *)(lVar11 + 0x50),(QVariant *)&local_f0);
  QVariant::operator=((QVariant *)(lVar11 + 0x60),(QVariant *)&local_e0);
  *(undefined8 *)(lVar11 + 0x70) = local_d0;
  if (*(undefined8 **)(lVar11 + 0x78) != puStack_c8) {
    FUN_005d8688(&local_188,&puStack_c8);
    uVar8 = *(undefined8 *)(lVar11 + 0x78);
    *(undefined8 *)(lVar11 + 0x78) = local_188;
    local_188 = uVar8;
    FUN_005d84b0(&local_188);
  }
  FUN_005d8618(&local_140,&local_c0);
  pcVar1 = *(code **)(lVar11 + 0x90);
  uVar2 = *(undefined8 *)(lVar11 + 0x98);
  uVar8 = *(undefined8 *)(lVar11 + 0x80);
  uVar3 = *(undefined8 *)(lVar11 + 0x88);
  *(undefined8 *)(lVar11 + 0x80) = local_140;
  *(undefined8 *)(lVar11 + 0x88) = uStack_138;
  *(code **)(lVar11 + 0x90) = local_130;
  *(undefined8 *)(lVar11 + 0x98) = uStack_128;
  local_140 = uVar8;
  uStack_138 = uVar3;
  local_130 = pcVar1;
  uStack_128 = uVar2;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(&local_140,&local_140,3);
  }
  *(undefined8 *)(lVar11 + 0xa0) = local_a0;
  *(undefined8 *)(lVar11 + 0xa8) = local_98;
  if (param_3 != 0) {
                    /* try { // try from 005d656c to 005d656f has its CatchHandler @ 005d66d4 */
    FUN_005c21b8(param_3);
  }
  if (local_b0 != (code *)0x0) {
    (*local_b0)(&local_c0,&local_c0,3);
  }
  FUN_005d84b0(&puStack_c8);
  QVariant::~QVariant((QVariant *)&local_e0);
  QVariant::~QVariant((QVariant *)&local_f0);
  QVariant::~QVariant((QVariant *)&local_108);
  QVariant::~QVariant((QVariant *)&uStack_118);
  QMutex::unlock();
  return lVar5;
}

