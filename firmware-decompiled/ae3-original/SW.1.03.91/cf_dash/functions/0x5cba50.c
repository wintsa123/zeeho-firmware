// 功能：功能未能确认；可见对 QMutex::lock、QMapDataBase::createNode 的调用。
// rea decompile_all
// name: FUN_005cba50
// address: 0x5cba50
// body: available
// range: 0x5cba50-0x5cbebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005cba50(long param_1,undefined8 param_2,long param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  char cVar9;
  long lVar10;
  long *plVar11;
  uint *puVar12;
  long lVar13;
  undefined8 local_1a0;
  undefined8 uStack_198;
  code *local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  code *local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  code *local_150;
  undefined8 uStack_148;
  long local_140;
  long lStack_138;
  code *local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  code *local_110;
  long lStack_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  undefined1 local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  code *local_b0;
  undefined8 uStack_a8;
  function afStack_a0 [16];
  code *local_90;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 auStack_40 [16];
  code *local_30;
  function afStack_20 [16];
  code *local_10;
  
  lVar6 = FUN_005caf20();
  QMutex::lock();
  local_f8 = 0;
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = 1000;
  local_d8 = 0;
  local_d0 = 1;
  local_c8 = -1;
  local_b0 = (code *)0x0;
  local_90 = (code *)0x0;
  local_100 = lVar6;
                    /* try { // try from 005cbac4 to 005cbac7 has its CatchHandler @ 005cbf14 */
  FUN_005cd638(&local_1a0,param_2);
  pcVar5 = local_b0;
  uVar4 = uStack_188;
  pcVar1 = local_190;
  uVar3 = uStack_198;
  uVar2 = local_1a0;
  local_190 = local_b0;
  uStack_188 = uStack_a8;
  local_1a0 = local_c0;
  uStack_198 = uStack_b8;
  local_c0 = uVar2;
  uStack_b8 = uVar3;
  local_b0 = pcVar1;
  uStack_a8 = uVar4;
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(&local_1a0,&local_1a0,3);
  }
  puVar12 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar12) {
                    /* try { // try from 005cbb18 to 005cbb1b has its CatchHandler @ 005cbf14 */
    FUN_005d01a0(param_1 + 0x20);
    puVar12 = *(uint **)(param_1 + 0x20);
  }
  lVar10 = *(long *)(puVar12 + 4);
  lVar13 = 0;
  if (*(long *)(puVar12 + 4) != 0) {
    do {
      while (lVar7 = lVar10, lVar6 <= *(long *)(lVar7 + 0x18)) {
        lVar10 = *(long *)(lVar7 + 8);
        lVar13 = lVar7;
        if (*(long *)(lVar7 + 8) == 0) goto LAB_005cbb48;
      }
      lVar10 = *(long *)(lVar7 + 0x10);
    } while (*(long *)(lVar7 + 0x10) != 0);
LAB_005cbb48:
    if ((lVar13 != 0) && (*(long *)(lVar13 + 0x18) <= lVar6)) {
      plVar11 = (long *)(lVar13 + 0x20);
      goto LAB_005cbcb0;
    }
  }
  local_10 = (code *)0x0;
  local_68 = 0;
  local_58 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_80 = 0xffffffffffffffff;
  local_60 = 1000;
  local_50 = 1;
  local_48 = 0xffffffffffffffff;
  local_30 = (code *)0x0;
  if (1 < *puVar12) {
                    /* try { // try from 005cbbac to 005cbc1f has its CatchHandler @ 005cbec0 */
    FUN_005d01a0(param_1 + 0x20);
    puVar12 = *(uint **)(param_1 + 0x20);
  }
  lVar10 = *(long *)(puVar12 + 4);
  if (lVar10 == 0) {
    cVar9 = (char)puVar12 + '\b';
LAB_005cbc0c:
    lVar10 = QMapDataBase::createNode((int)puVar12,0xa0,(QMapNodeBase *)0x8,(bool)cVar9);
    plVar11 = (long *)(lVar10 + 0x20);
    *(long *)(lVar10 + 0x18) = lVar6;
    *(undefined8 *)(lVar10 + 0x20) = local_80;
    *(undefined8 *)(lVar10 + 0x28) = local_78;
    *(undefined8 *)(lVar10 + 0x30) = uStack_70;
    *(undefined8 *)(lVar10 + 0x38) = local_68;
    *(undefined8 *)(lVar10 + 0x40) = local_60;
    *(undefined8 *)(lVar10 + 0x48) = local_58;
    *(undefined1 *)(lVar10 + 0x50) = (undefined1)local_50;
    *(undefined8 *)(lVar10 + 0x58) = local_48;
                    /* try { // try from 005cbc70 to 005cbc73 has its CatchHandler @ 005cbf10 */
    FUN_005cd638(lVar10 + 0x60,auStack_40);
                    /* try { // try from 005cbc7c to 005cbc7f has its CatchHandler @ 005cbee8 */
    std::function<void()>::function((function<void()> *)(lVar10 + 0x80),afStack_20);
  }
  else {
    lVar7 = *(long *)(lVar10 + 0x18);
    lVar13 = 0;
    while( true ) {
      if (lVar7 < lVar6) {
        lVar8 = *(long *)(lVar10 + 0x10);
      }
      else {
        lVar8 = *(long *)(lVar10 + 8);
        lVar13 = lVar10;
      }
      if (lVar8 == 0) break;
      lVar7 = *(long *)(lVar8 + 0x18);
      lVar10 = lVar8;
    }
    cVar9 = (char)lVar10;
    if ((lVar13 == 0) || (lVar6 < *(long *)(lVar13 + 0x18))) goto LAB_005cbc0c;
    plVar11 = (long *)(lVar13 + 0x20);
    *(undefined8 *)(lVar13 + 0x20) = local_80;
    *(undefined8 *)(lVar13 + 0x28) = local_78;
    *(undefined8 *)(lVar13 + 0x30) = uStack_70;
    *(undefined8 *)(lVar13 + 0x38) = local_68;
    *(undefined8 *)(lVar13 + 0x40) = local_60;
    *(undefined8 *)(lVar13 + 0x48) = local_58;
    *(undefined1 *)(lVar13 + 0x50) = (undefined1)local_50;
    *(undefined8 *)(lVar13 + 0x58) = local_48;
                    /* try { // try from 005cbe34 to 005cbe37 has its CatchHandler @ 005cbec0 */
    FUN_005cd638(&local_180,auStack_40,local_58,local_60,lVar7 >= lVar6);
    pcVar1 = *(code **)(lVar13 + 0x70);
    uVar3 = *(undefined8 *)(lVar13 + 0x78);
    uVar2 = *(undefined8 *)(lVar13 + 0x60);
    uVar4 = *(undefined8 *)(lVar13 + 0x68);
    *(undefined8 *)(lVar13 + 0x60) = local_180;
    *(undefined8 *)(lVar13 + 0x68) = uStack_178;
    *(code **)(lVar13 + 0x70) = local_170;
    *(undefined8 *)(lVar13 + 0x78) = uStack_168;
    local_180 = uVar2;
    uStack_178 = uVar4;
    local_170 = pcVar1;
    uStack_168 = uVar3;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(&local_180,&local_180,3);
    }
                    /* try { // try from 005cbe78 to 005cbe7b has its CatchHandler @ 005cbec0 */
    std::function<void()>::function((function<void()> *)&local_160,afStack_20);
    pcVar1 = *(code **)(lVar13 + 0x90);
    uVar3 = *(undefined8 *)(lVar13 + 0x98);
    uVar2 = *(undefined8 *)(lVar13 + 0x80);
    uVar4 = *(undefined8 *)(lVar13 + 0x88);
    *(undefined8 *)(lVar13 + 0x80) = local_160;
    *(undefined8 *)(lVar13 + 0x88) = uStack_158;
    *(code **)(lVar13 + 0x90) = local_150;
    *(undefined8 *)(lVar13 + 0x98) = uStack_148;
    local_160 = uVar2;
    uStack_158 = uVar4;
    local_150 = pcVar1;
    uStack_148 = uVar3;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)((function<void()> *)&local_160,(function<void()> *)&local_160,3);
    }
  }
  if (local_10 != (code *)0x0) {
    (*local_10)(afStack_20,afStack_20,3);
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(auStack_40,auStack_40,3);
  }
LAB_005cbcb0:
  *plVar11 = local_100;
  plVar11[1] = local_f8;
  plVar11[2] = local_f0;
  plVar11[3] = local_e8;
  plVar11[4] = local_e0;
  plVar11[5] = local_d8;
  *(undefined1 *)(plVar11 + 6) = local_d0;
  plVar11[7] = local_c8;
                    /* try { // try from 005cbd00 to 005cbd03 has its CatchHandler @ 005cbf14 */
  FUN_005cd638(&local_140,&local_c0);
  pcVar1 = (code *)plVar11[10];
  lVar13 = plVar11[0xb];
  lVar10 = plVar11[8];
  lVar7 = plVar11[9];
  plVar11[8] = local_140;
  plVar11[9] = lStack_138;
  plVar11[10] = (long)local_130;
  plVar11[0xb] = lStack_128;
  local_140 = lVar10;
  lStack_138 = lVar7;
  local_130 = pcVar1;
  lStack_128 = lVar13;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(&local_140,&local_140,3);
  }
                    /* try { // try from 005cbd44 to 005cbd47 has its CatchHandler @ 005cbf14 */
  std::function<void()>::function((function<void()> *)&local_120,afStack_a0);
  pcVar1 = (code *)plVar11[0xe];
  lVar13 = plVar11[0xf];
  lVar10 = plVar11[0xc];
  lVar7 = plVar11[0xd];
  plVar11[0xc] = local_120;
  plVar11[0xd] = lStack_118;
  plVar11[0xe] = (long)local_110;
  plVar11[0xf] = lStack_108;
  local_120 = lVar10;
  lStack_118 = lVar7;
  local_110 = pcVar1;
  lStack_108 = lVar13;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)((function<void()> *)&local_120,(function<void()> *)&local_120,3);
  }
  if (param_3 != 0) {
                    /* try { // try from 005cbd84 to 005cbd87 has its CatchHandler @ 005cbf14 */
    FUN_005c21b8(param_3);
  }
  if (local_90 != (code *)0x0) {
    (*local_90)(afStack_a0,afStack_a0,3);
  }
  if (local_b0 != (code *)0x0) {
    (*local_b0)(&local_c0,&local_c0,3);
  }
  QMutex::unlock();
  return lVar6;
}

