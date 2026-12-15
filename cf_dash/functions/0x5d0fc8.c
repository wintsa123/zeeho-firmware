// 功能：功能未能确认；可见对 QMutex::lock、QMapDataBase::createNode 的调用。
// rea decompile_all
// name: FUN_005d0fc8
// address: 0x5d0fc8
// body: available
// range: 0x5d0fc8-0x5d1447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005d0fc8(long param_1,undefined8 param_2,long param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  uint *puVar10;
  long lVar11;
  uint *puVar12;
  uint *puVar13;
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
  undefined8 local_140;
  undefined8 uStack_138;
  code *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  code *local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 local_d0;
  undefined8 local_c8;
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
  
  lVar6 = FUN_005d05e8();
  QMutex::lock();
  local_f8 = 0;
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = 0x3ff0000000000000;
  local_d8 = 0x21;
  local_d0 = 1;
  local_c8 = 0xffffffffffffffff;
  local_b0 = (code *)0x0;
  local_90 = (code *)0x0;
  local_100 = lVar6;
                    /* try { // try from 005d1044 to 005d1047 has its CatchHandler @ 005d149c */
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
                    /* try { // try from 005d1098 to 005d109b has its CatchHandler @ 005d149c */
    FUN_005d5520(param_1 + 0x20);
    puVar12 = *(uint **)(param_1 + 0x20);
  }
  lVar8 = *(long *)(puVar12 + 4);
  lVar11 = 0;
  if (*(long *)(puVar12 + 4) != 0) {
    do {
      while (lVar7 = lVar8, lVar6 <= *(long *)(lVar7 + 0x18)) {
        lVar8 = *(long *)(lVar7 + 8);
        lVar11 = lVar7;
        if (*(long *)(lVar7 + 8) == 0) goto LAB_005d10c8;
      }
      lVar8 = *(long *)(lVar7 + 0x10);
    } while (*(long *)(lVar7 + 0x10) != 0);
LAB_005d10c8:
    if ((lVar11 != 0) && (*(long *)(lVar11 + 0x18) <= lVar6)) {
      puVar12 = (uint *)(lVar11 + 0x20);
      goto LAB_005d1238;
    }
  }
  local_10 = (code *)0x0;
  local_68 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_80 = 0xffffffffffffffff;
  local_60 = 0x3ff0000000000000;
  local_58 = 0x21;
  local_50 = 1;
  local_48 = 0xffffffffffffffff;
  local_30 = (code *)0x0;
  if (1 < *puVar12) {
                    /* try { // try from 005d1134 to 005d11a7 has its CatchHandler @ 005d1448 */
    FUN_005d5520(param_1 + 0x20);
    puVar12 = *(uint **)(param_1 + 0x20);
  }
  puVar10 = *(uint **)(puVar12 + 4);
  if (puVar10 == (uint *)0x0) {
    puVar10 = puVar12 + 2;
LAB_005d1194:
    lVar8 = QMapDataBase::createNode((int)puVar12,0xa0,(QMapNodeBase *)0x8,SUB81(puVar10,0));
    puVar12 = (uint *)(lVar8 + 0x20);
    *(long *)(lVar8 + 0x18) = lVar6;
    *(undefined8 *)(lVar8 + 0x20) = local_80;
    *(undefined8 *)(lVar8 + 0x28) = local_78;
    *(undefined8 *)(lVar8 + 0x30) = uStack_70;
    *(undefined8 *)(lVar8 + 0x38) = local_68;
    *(undefined8 *)(lVar8 + 0x48) = local_58;
    *(undefined1 *)(lVar8 + 0x50) = (undefined1)local_50;
    *(undefined8 *)(lVar8 + 0x58) = local_48;
    *(undefined8 *)(lVar8 + 0x40) = local_60;
                    /* try { // try from 005d11f8 to 005d11fb has its CatchHandler @ 005d1498 */
    FUN_005cd638(lVar8 + 0x60,auStack_40);
                    /* try { // try from 005d1204 to 005d1207 has its CatchHandler @ 005d1470 */
    std::function<void()>::function((function<void()> *)(lVar8 + 0x80),afStack_20);
  }
  else {
    lVar8 = *(long *)(puVar10 + 6);
    puVar13 = (uint *)0x0;
    while( true ) {
      if (lVar8 < lVar6) {
        puVar9 = *(uint **)(puVar10 + 4);
      }
      else {
        puVar9 = *(uint **)(puVar10 + 2);
        puVar13 = puVar10;
      }
      if (puVar9 == (uint *)0x0) break;
      lVar8 = *(long *)(puVar9 + 6);
      puVar10 = puVar9;
    }
    if ((puVar13 == (uint *)0x0) || (lVar6 < *(long *)(puVar13 + 6))) goto LAB_005d1194;
    puVar12 = puVar13 + 8;
    *(undefined8 *)(puVar13 + 8) = local_80;
    *(undefined8 *)(puVar13 + 10) = local_78;
    *(undefined8 *)(puVar13 + 0xc) = uStack_70;
    *(undefined8 *)(puVar13 + 0xe) = local_68;
    *(undefined8 *)(puVar13 + 0x12) = local_58;
    *(undefined1 *)(puVar13 + 0x14) = (undefined1)local_50;
    *(undefined8 *)(puVar13 + 0x16) = local_48;
    *(undefined8 *)(puVar13 + 0x10) = local_60;
                    /* try { // try from 005d13bc to 005d13bf has its CatchHandler @ 005d1448 */
    FUN_005cd638(&local_180,auStack_40,local_58,puVar10,lVar8 >= lVar6);
    pcVar1 = *(code **)(puVar13 + 0x1c);
    uVar3 = *(undefined8 *)(puVar13 + 0x1e);
    uVar2 = *(undefined8 *)(puVar13 + 0x18);
    uVar4 = *(undefined8 *)(puVar13 + 0x1a);
    *(undefined8 *)(puVar13 + 0x18) = local_180;
    *(undefined8 *)(puVar13 + 0x1a) = uStack_178;
    *(code **)(puVar13 + 0x1c) = local_170;
    *(undefined8 *)(puVar13 + 0x1e) = uStack_168;
    local_180 = uVar2;
    uStack_178 = uVar4;
    local_170 = pcVar1;
    uStack_168 = uVar3;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(&local_180,&local_180,3);
    }
                    /* try { // try from 005d1400 to 005d1403 has its CatchHandler @ 005d1448 */
    std::function<void()>::function((function<void()> *)&local_160,afStack_20);
    pcVar1 = *(code **)(puVar13 + 0x24);
    uVar3 = *(undefined8 *)(puVar13 + 0x26);
    uVar2 = *(undefined8 *)(puVar13 + 0x20);
    uVar4 = *(undefined8 *)(puVar13 + 0x22);
    *(undefined8 *)(puVar13 + 0x20) = local_160;
    *(undefined8 *)(puVar13 + 0x22) = uStack_158;
    *(code **)(puVar13 + 0x24) = local_150;
    *(undefined8 *)(puVar13 + 0x26) = uStack_148;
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
LAB_005d1238:
  *(long *)puVar12 = local_100;
  *(undefined8 *)(puVar12 + 2) = local_f8;
  *(undefined8 *)(puVar12 + 4) = local_f0;
  *(undefined8 *)(puVar12 + 6) = local_e8;
  *(undefined8 *)(puVar12 + 8) = local_e0;
  *(undefined8 *)(puVar12 + 10) = local_d8;
  *(undefined1 *)(puVar12 + 0xc) = local_d0;
  *(undefined8 *)(puVar12 + 0xe) = local_c8;
                    /* try { // try from 005d1288 to 005d128b has its CatchHandler @ 005d149c */
  FUN_005cd638(&local_140,&local_c0);
  pcVar1 = *(code **)(puVar12 + 0x14);
  uVar3 = *(undefined8 *)(puVar12 + 0x16);
  uVar2 = *(undefined8 *)(puVar12 + 0x10);
  uVar4 = *(undefined8 *)(puVar12 + 0x12);
  *(undefined8 *)(puVar12 + 0x10) = local_140;
  *(undefined8 *)(puVar12 + 0x12) = uStack_138;
  *(code **)(puVar12 + 0x14) = local_130;
  *(undefined8 *)(puVar12 + 0x16) = uStack_128;
  local_140 = uVar2;
  uStack_138 = uVar4;
  local_130 = pcVar1;
  uStack_128 = uVar3;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(&local_140,&local_140,3);
  }
                    /* try { // try from 005d12cc to 005d12cf has its CatchHandler @ 005d149c */
  std::function<void()>::function((function<void()> *)&local_120,afStack_a0);
  pcVar1 = *(code **)(puVar12 + 0x1c);
  uVar3 = *(undefined8 *)(puVar12 + 0x1e);
  uVar2 = *(undefined8 *)(puVar12 + 0x18);
  uVar4 = *(undefined8 *)(puVar12 + 0x1a);
  *(undefined8 *)(puVar12 + 0x18) = local_120;
  *(undefined8 *)(puVar12 + 0x1a) = uStack_118;
  *(code **)(puVar12 + 0x1c) = local_110;
  *(undefined8 *)(puVar12 + 0x1e) = uStack_108;
  local_120 = uVar2;
  uStack_118 = uVar4;
  local_110 = pcVar1;
  uStack_108 = uVar3;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)((function<void()> *)&local_120,(function<void()> *)&local_120,3);
  }
  if (param_3 != 0) {
                    /* try { // try from 005d130c to 005d130f has its CatchHandler @ 005d149c */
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

