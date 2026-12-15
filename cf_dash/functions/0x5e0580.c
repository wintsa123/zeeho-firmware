// 功能：功能未能确认；可见对 QMapDataBase::createNode、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_005e0580
// address: 0x5e0580
// body: available
// range: 0x5e0580-0x5e0a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005e0580(long param_1,undefined4 param_2,QVariant *param_3,undefined8 param_4,long param_5)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  char cVar8;
  long lVar9;
  long *plVar10;
  uint *puVar11;
  long lVar12;
  undefined8 local_160;
  undefined8 uStack_158;
  code *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  code *local_130;
  undefined8 uStack_128;
  long local_120;
  long lStack_118;
  code *local_110;
  long lStack_108;
  long local_100;
  undefined4 local_f8;
  long local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined2 local_a8;
  undefined1 local_a6;
  undefined8 local_a0;
  undefined8 uStack_98;
  code *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 local_24;
  undefined1 auStack_20 [16];
  code *local_10;
  
  local_100 = 0xffffffffffffffff;
  local_f8 = 1000;
  local_f0 = -1;
  uStack_e8 = 0;
  local_e0 = 0x80000000;
  local_d8 = 0;
  local_d0 = 0x80000000;
  local_c8 = 0;
  local_c0 = 0x80000000;
  local_b8 = 0;
  local_b0 = 0x80000000;
  local_a8 = 0;
  local_a6 = 0;
  local_90 = (code *)0x0;
                    /* try { // try from 005e05f0 to 005e0627 has its CatchHandler @ 005e0a58 */
  local_100 = FUN_005df330();
  local_f8 = param_2;
  QVariant::operator=((QVariant *)&uStack_e8,param_3);
  QVariant::operator=((QVariant *)&local_c8,param_3);
  FUN_005d8618(&local_160,param_4);
  pcVar5 = local_90;
  uVar4 = uStack_148;
  pcVar1 = local_150;
  uVar3 = uStack_158;
  uVar2 = local_160;
  local_150 = local_90;
  uStack_148 = uStack_88;
  local_160 = local_a0;
  uStack_158 = uStack_98;
  local_a0 = uVar2;
  uStack_98 = uVar3;
  local_90 = pcVar1;
  uStack_88 = uVar4;
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(&local_160,&local_160,3);
  }
  puVar11 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar11) {
                    /* try { // try from 005e0674 to 005e0677 has its CatchHandler @ 005e0a58 */
    FUN_005e50c8(param_1 + 0x20);
    puVar11 = *(uint **)(param_1 + 0x20);
  }
  if (*(long *)(puVar11 + 4) != 0) {
    lVar9 = *(long *)(puVar11 + 4);
    lVar12 = 0;
    do {
      while (lVar6 = lVar9, *(long *)(lVar6 + 0x18) < local_100) {
        lVar9 = *(long *)(lVar6 + 0x10);
        if (*(long *)(lVar6 + 0x10) == 0) goto LAB_005e06a8;
      }
      lVar9 = *(long *)(lVar6 + 8);
      lVar12 = lVar6;
    } while (*(long *)(lVar6 + 8) != 0);
LAB_005e06a8:
    if ((lVar12 != 0) && (*(long *)(lVar12 + 0x18) <= local_100)) {
      plVar10 = (long *)(lVar12 + 0x20);
      goto LAB_005e088c;
    }
  }
  local_80 = 0xffffffffffffffff;
  local_78 = 1000;
  local_74 = 0;
  uStack_5c = 0;
  uStack_70 = 0xffffffff;
  uStack_6c = 0xffffffff;
  uStack_68 = 0;
  local_64 = 0;
  uStack_4c = 0;
  uStack_58 = 0;
  local_54 = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_2c = 0;
  uStack_60 = 0x80000000;
  uStack_50 = 0x80000000;
  uStack_40 = 0x80000000;
  uStack_38 = 0;
  local_34 = 0;
  uStack_30 = 0x80000000;
  local_24 = 0;
  local_10 = (code *)0x0;
  if (1 < *puVar11) {
                    /* try { // try from 005e0738 to 005e07af has its CatchHandler @ 005e0ae4 */
    FUN_005e50c8(param_1 + 0x20);
    puVar11 = *(uint **)(param_1 + 0x20);
  }
  lVar9 = *(long *)(puVar11 + 4);
  if (lVar9 == 0) {
    cVar8 = (char)puVar11 + '\b';
LAB_005e079c:
    lVar9 = QMapDataBase::createNode((int)puVar11,0xa0,(QMapNodeBase *)0x8,(bool)cVar8);
    plVar10 = (long *)(lVar9 + 0x20);
    *(long *)(lVar9 + 0x18) = local_100;
    *(undefined8 *)(lVar9 + 0x20) = local_80;
    *(undefined4 *)(lVar9 + 0x28) = local_78;
    *(ulong *)(lVar9 + 0x30) = CONCAT44(uStack_6c,uStack_70);
                    /* try { // try from 005e07e4 to 005e07e7 has its CatchHandler @ 005e0ae0 */
    QVariant::QVariant((QVariant *)(lVar9 + 0x38),(QVariant *)&uStack_68);
                    /* try { // try from 005e07f8 to 005e07fb has its CatchHandler @ 005e0af4 */
    QVariant::QVariant((QVariant *)(lVar9 + 0x48),(QVariant *)&uStack_58);
                    /* try { // try from 005e080c to 005e080f has its CatchHandler @ 005e0ad8 */
    QVariant::QVariant((QVariant *)(lVar9 + 0x58),(QVariant *)&uStack_48);
                    /* try { // try from 005e0820 to 005e0823 has its CatchHandler @ 005e0ab0 */
    QVariant::QVariant((QVariant *)(lVar9 + 0x68),(QVariant *)&uStack_38);
    *(undefined1 *)(lVar9 + 0x78) = uStack_2c._4_1_;
    *(undefined1 *)(lVar9 + 0x79) = uStack_2c._5_1_;
    *(undefined1 *)(lVar9 + 0x7a) = uStack_2c._6_1_;
                    /* try { // try from 005e0844 to 005e0847 has its CatchHandler @ 005e0a74 */
    FUN_005d8618(lVar9 + 0x80,auStack_20);
  }
  else {
    lVar12 = 0;
    lVar6 = *(long *)(lVar9 + 0x18);
    while( true ) {
      if (lVar6 < local_100) {
        lVar7 = *(long *)(lVar9 + 0x10);
      }
      else {
        lVar7 = *(long *)(lVar9 + 8);
        lVar12 = lVar9;
      }
      if (lVar7 == 0) break;
      lVar6 = *(long *)(lVar7 + 0x18);
      lVar9 = lVar7;
    }
    cVar8 = (char)lVar9;
    if ((lVar12 == 0) || (local_100 < *(long *)(lVar12 + 0x18))) goto LAB_005e079c;
    plVar10 = (long *)(lVar12 + 0x20);
    *(undefined8 *)(lVar12 + 0x20) = local_80;
    *(undefined4 *)(lVar12 + 0x28) = local_78;
    *(ulong *)(lVar12 + 0x30) = CONCAT44(uStack_6c,uStack_70);
                    /* try { // try from 005e09c4 to 005e0a13 has its CatchHandler @ 005e0ae4 */
    QVariant::operator=((QVariant *)(lVar12 + 0x38),(QVariant *)&uStack_68);
    QVariant::operator=((QVariant *)(lVar12 + 0x48),(QVariant *)&uStack_58);
    QVariant::operator=((QVariant *)(lVar12 + 0x58),(QVariant *)&uStack_48);
    QVariant::operator=((QVariant *)(lVar12 + 0x68),(QVariant *)&uStack_38);
    *(undefined1 *)(lVar12 + 0x78) = uStack_2c._4_1_;
    *(undefined1 *)(lVar12 + 0x79) = uStack_2c._5_1_;
    *(undefined1 *)(lVar12 + 0x7a) = uStack_2c._6_1_;
    FUN_005d8618(&local_140,auStack_20);
    pcVar1 = *(code **)(lVar12 + 0x90);
    uVar3 = *(undefined8 *)(lVar12 + 0x98);
    uVar2 = *(undefined8 *)(lVar12 + 0x80);
    uVar4 = *(undefined8 *)(lVar12 + 0x88);
    *(undefined8 *)(lVar12 + 0x80) = local_140;
    *(undefined8 *)(lVar12 + 0x88) = uStack_138;
    *(code **)(lVar12 + 0x90) = local_130;
    *(undefined8 *)(lVar12 + 0x98) = uStack_128;
    local_140 = uVar2;
    uStack_138 = uVar4;
    local_130 = pcVar1;
    uStack_128 = uVar3;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(&local_140,&local_140,3);
    }
  }
  if (local_10 != (code *)0x0) {
    (*local_10)(auStack_20,auStack_20,3);
  }
  QVariant::~QVariant((QVariant *)&uStack_38);
  QVariant::~QVariant((QVariant *)&uStack_48);
  QVariant::~QVariant((QVariant *)&uStack_58);
  QVariant::~QVariant((QVariant *)&uStack_68);
LAB_005e088c:
  *plVar10 = local_100;
  *(undefined4 *)(plVar10 + 1) = local_f8;
  plVar10[2] = local_f0;
                    /* try { // try from 005e08a8 to 005e08f7 has its CatchHandler @ 005e0a58 */
  QVariant::operator=((QVariant *)(plVar10 + 3),(QVariant *)&uStack_e8);
  QVariant::operator=((QVariant *)(plVar10 + 5),(QVariant *)&local_d8);
  QVariant::operator=((QVariant *)(plVar10 + 7),(QVariant *)&local_c8);
  QVariant::operator=((QVariant *)(plVar10 + 9),(QVariant *)&local_b8);
  *(undefined1 *)(plVar10 + 0xb) = (undefined1)local_a8;
  *(undefined1 *)((long)plVar10 + 0x59) = local_a8._1_1_;
  *(undefined1 *)((long)plVar10 + 0x5a) = local_a6;
  FUN_005d8618(&local_120,&local_a0);
  pcVar1 = (code *)plVar10[0xe];
  lVar12 = plVar10[0xf];
  lVar9 = plVar10[0xc];
  lVar6 = plVar10[0xd];
  plVar10[0xc] = local_120;
  plVar10[0xd] = lStack_118;
  plVar10[0xe] = (long)local_110;
  plVar10[0xf] = lStack_108;
  local_120 = lVar9;
  lStack_118 = lVar6;
  local_110 = pcVar1;
  lStack_108 = lVar12;
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(&local_120,&local_120,3);
  }
  if (param_5 != 0) {
                    /* try { // try from 005e0934 to 005e0937 has its CatchHandler @ 005e0a58 */
    FUN_005c21b8(param_5);
  }
  lVar9 = local_100;
  if (local_90 != (code *)0x0) {
    (*local_90)(&local_a0,&local_a0,3);
  }
  QVariant::~QVariant((QVariant *)&local_b8);
  QVariant::~QVariant((QVariant *)&local_c8);
  QVariant::~QVariant((QVariant *)&local_d8);
  QVariant::~QVariant((QVariant *)&uStack_e8);
  return lVar9;
}

