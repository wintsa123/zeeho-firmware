// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: FUN_006426e0
// address: 0x6426e0
// body: available
// range: 0x6426e0-0x642feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006426e0(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *local_98;
  QVariant aQStack_90 [16];
  undefined8 *local_80 [2];
  undefined8 local_70 [2];
  QVariant aQStack_60 [16];
  undefined8 local_50 [2];
  code *local_40;
  code *pcStack_38;
  undefined8 local_30;
  QVariant aQStack_28 [16];
  QVariant aQStack_18 [16];
  undefined8 local_8;
  
  *param_1 = &PTR_LAB_010058c8;
  param_1[1] = param_2;
  param_1[2] = 0xffffffffffffffff;
  param_1[3] = 0xffffffffffffffff;
  param_1[4] = 0xffffffffffffffff;
  param_1[5] = 0xffffffffffffffff;
  param_1[6] = 0xffffffffffffffff;
  param_1[7] = 0xffffffffffffffff;
  param_1[8] = 0xffffffffffffffff;
  param_1[9] = 0xffffffffffffffff;
  param_1[10] = 0xffffffffffffffff;
  uVar2 = FUN_00644208();
  QVariant::QVariant(aQStack_60,1);
  local_40 = FUN_0063c5d8;
  pcStack_38 = (code *)0x63e6a0;
  local_50[0] = param_2;
                    /* try { // try from 0064276c to 0064276f has its CatchHandler @ 00643228 */
  local_70[0] = FUN_005e0580(uVar2,2000,aQStack_60,(QVariant *)local_50,0);
  AbsFaultStatusPostTaskId = local_70[0];
  if (local_40 != (code *)0x0) {
    (*local_40)((QVariant *)local_50,(QVariant *)local_50,3);
  }
  QVariant::~QVariant(aQStack_60);
  uVar2 = FUN_00644340();
  local_40 = FUN_0063c610;
  pcStack_38 = (code *)&LAB_0063d9f0;
  local_50[0] = param_2;
                    /* try { // try from 006427d0 to 006427d3 has its CatchHandler @ 00643200 */
  uVar2 = FUN_005cba50(uVar2,(QVariant *)local_50,0);
  param_1[2] = uVar2;
  if (local_40 != (code *)0x0) {
    (*local_40)((QVariant *)local_50,(QVariant *)local_50,3);
  }
  uVar2 = FUN_00644340();
  FUN_005cca48(uVar2,param_1[2],500,0);
  uVar2 = FUN_00644340();
  local_40 = FUN_0063c650;
  pcStack_38 = (code *)&LAB_0063e190;
  local_50[0] = param_2;
                    /* try { // try from 00642828 to 0064282b has its CatchHandler @ 006431d8 */
  uVar2 = FUN_005cba50(uVar2,(QVariant *)local_50,0);
  param_1[3] = uVar2;
  if (local_40 != (code *)0x0) {
    (*local_40)((QVariant *)local_50,(QVariant *)local_50,3);
  }
  uVar2 = FUN_00644340();
  FUN_005cca48(uVar2,param_1[3],500,0);
  uVar2 = FUN_0063bdf8();
  local_40 = FUN_0063c690;
  pcStack_38 = FUN_0063dab0;
  local_50[0] = param_2;
                    /* try { // try from 00642880 to 00642883 has its CatchHandler @ 006431b0 */
  uVar2 = FUN_005d61a0(uVar2,(QVariant *)local_50,0);
  param_1[4] = uVar2;
  if (local_40 != (code *)0x0) {
    (*local_40)((QVariant *)local_50,(QVariant *)local_50,3);
  }
  uVar2 = FUN_0063bdf8();
  local_40 = FUN_0063c6d0;
  pcStack_38 = (code *)0x63dfd0;
  local_50[0] = param_2;
                    /* try { // try from 006428c4 to 006428c7 has its CatchHandler @ 00643188 */
  uVar2 = FUN_005d61a0(uVar2,(QVariant *)local_50,0);
  param_1[5] = uVar2;
  if (local_40 != (code *)0x0) {
    (*local_40)((QVariant *)local_50,(QVariant *)local_50,3);
  }
  uVar2 = FUN_0063bdf8();
  uVar3 = param_1[5];
  QVariant::QVariant(aQStack_90,3);
                    /* try { // try from 00642914 to 00642917 has its CatchHandler @ 00643180 */
  QVariant::QVariant((QVariant *)local_80,5);
                    /* try { // try from 00642920 to 00642923 has its CatchHandler @ 00643178 */
  QVariant::QVariant((QVariant *)local_50,aQStack_90);
                    /* try { // try from 0064292c to 0064292f has its CatchHandler @ 00643164 */
  QVariant::QVariant((QVariant *)&local_40,(QVariant *)local_80);
  local_30 = 1000;
                    /* try { // try from 00642940 to 00642943 has its CatchHandler @ 00643178 */
  QVariant::QVariant((QVariant *)local_70,2);
                    /* try { // try from 0064294c to 0064294f has its CatchHandler @ 006432c4 */
  QVariant::QVariant(aQStack_60,6);
                    /* try { // try from 00642958 to 0064295b has its CatchHandler @ 006432bc */
  QVariant::QVariant(aQStack_28,(QVariant *)local_70);
                    /* try { // try from 00642964 to 00642967 has its CatchHandler @ 00643094 */
  QVariant::QVariant(aQStack_18,aQStack_60);
  local_8 = 1000;
  local_98 = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 00642fbc to 00642fbf has its CatchHandler @ 0064308c */
      QListData::realloc((int)&local_98);
    }
    else {
                    /* try { // try from 00642f28 to 00642f2b has its CatchHandler @ 0064308c */
      FUN_0063bfd8(&local_98,2);
    }
  }
                    /* try { // try from 00642998 to 006429a7 has its CatchHandler @ 0064308c */
  FUN_0063c468(&local_98,(QVariant *)local_50);
  FUN_0063c468(&local_98,aQStack_28);
                    /* try { // try from 006429b8 to 006429bb has its CatchHandler @ 0064302c */
  FUN_005d7870(uVar2,uVar3,&local_98,0);
  FUN_0063bf30(&local_98);
  QVariant::~QVariant(aQStack_18);
  QVariant::~QVariant(aQStack_28);
  QVariant::~QVariant((QVariant *)&local_40);
  QVariant::~QVariant((QVariant *)local_50);
  QVariant::~QVariant(aQStack_60);
  QVariant::~QVariant((QVariant *)local_70);
  QVariant::~QVariant((QVariant *)local_80);
  QVariant::~QVariant(aQStack_90);
  uVar2 = FUN_0063bdf8();
  local_40 = FUN_0063c710;
  pcStack_38 = (code *)0x63e030;
  local_50[0] = param_2;
                    /* try { // try from 00642a28 to 00642a2b has its CatchHandler @ 00643008 */
  uVar2 = FUN_005d61a0(uVar2,(QVariant *)local_50,0);
  param_1[6] = uVar2;
  if (local_40 != (code *)0x0) {
    (*local_40)((QVariant *)local_50,(QVariant *)local_50,3);
  }
  uVar2 = FUN_0063bdf8();
  uVar3 = param_1[6];
  QVariant::QVariant((QVariant *)local_70,2);
                    /* try { // try from 00642a68 to 00642a6b has its CatchHandler @ 00643324 */
  QVariant::QVariant(aQStack_60,0);
                    /* try { // try from 00642a74 to 00642a77 has its CatchHandler @ 00643320 */
  QVariant::QVariant((QVariant *)local_50,(QVariant *)local_70);
                    /* try { // try from 00642a80 to 00642a83 has its CatchHandler @ 0064331c */
  QVariant::QVariant((QVariant *)&local_40,aQStack_60);
  local_30 = 1000;
  local_80[0] = &QListData::shared_null;
  iVar1 = (int)(QVariant *)local_80;
  if (QListData::shared_null._4_4_ < 1) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 00642fc4 to 00642fc7 has its CatchHandler @ 00643318 */
      QListData::realloc(iVar1);
    }
    else {
                    /* try { // try from 00642fb4 to 00642fb7 has its CatchHandler @ 00643318 */
      FUN_0063bfd8((QVariant *)local_80,1);
    }
  }
                    /* try { // try from 00642aac to 00642aaf has its CatchHandler @ 00643318 */
  FUN_0063c468((QVariant *)local_80,(QVariant *)local_50);
                    /* try { // try from 00642ac0 to 00642ac3 has its CatchHandler @ 00643310 */
  FUN_005d7870(uVar2,uVar3,(QVariant *)local_80,0);
  FUN_0063bf30((QVariant *)local_80);
  QVariant::~QVariant((QVariant *)&local_40);
  QVariant::~QVariant((QVariant *)local_50);
  QVariant::~QVariant(aQStack_60);
  QVariant::~QVariant((QVariant *)local_70);
  uVar2 = FUN_0063bdf8();
  local_40 = FUN_0063c750;
  pcStack_38 = (code *)0x63e918;
  local_50[0] = param_2;
                    /* try { // try from 00642b10 to 00642b13 has its CatchHandler @ 006432f0 */
  uVar2 = FUN_005d61a0(uVar2,(QVariant *)local_50,0);
  param_1[7] = uVar2;
  if (local_40 != (code *)0x0) {
    (*local_40)((QVariant *)local_50,(QVariant *)local_50,3);
  }
  uVar2 = FUN_0063bdf8();
  uVar3 = param_1[7];
  QVariant::QVariant((QVariant *)local_70,2);
                    /* try { // try from 00642b50 to 00642b53 has its CatchHandler @ 006432ec */
  QVariant::QVariant(aQStack_60,0);
                    /* try { // try from 00642b5c to 00642b5f has its CatchHandler @ 0064332c */
  QVariant::QVariant((QVariant *)local_50,(QVariant *)local_70);
                    /* try { // try from 00642b68 to 00642b6b has its CatchHandler @ 00643314 */
  QVariant::QVariant((QVariant *)&local_40,aQStack_60);
  local_30 = 1000;
  local_80[0] = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 1) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 00642fcc to 00642fcf has its CatchHandler @ 00643328 */
      QListData::realloc(iVar1);
    }
    else {
                    /* try { // try from 00642f98 to 00642f9b has its CatchHandler @ 00643328 */
      FUN_0063bfd8((QVariant *)local_80,1);
    }
  }
                    /* try { // try from 00642b94 to 00642b97 has its CatchHandler @ 00643328 */
  FUN_0063c468((QVariant *)local_80,(QVariant *)local_50);
                    /* try { // try from 00642ba8 to 00642bab has its CatchHandler @ 00643330 */
  FUN_005d7870(uVar2,uVar3,(QVariant *)local_80,0);
  FUN_0063bf30((QVariant *)local_80);
  QVariant::~QVariant((QVariant *)&local_40);
  QVariant::~QVariant((QVariant *)local_50);
  QVariant::~QVariant(aQStack_60);
  QVariant::~QVariant((QVariant *)local_70);
  uVar2 = FUN_0063bdf8();
  local_40 = FUN_0063c790;
  pcStack_38 = (code *)0x63edf0;
  local_50[0] = param_2;
                    /* try { // try from 00642bf8 to 00642bfb has its CatchHandler @ 0064329c */
  uVar2 = FUN_005d61a0(uVar2,(QVariant *)local_50,0);
  param_1[8] = uVar2;
  if (local_40 != (code *)0x0) {
    (*local_40)((QVariant *)local_50,(QVariant *)local_50,3);
  }
  uVar2 = FUN_0063bdf8();
  uVar3 = param_1[8];
  QVariant::QVariant((QVariant *)local_70,2);
                    /* try { // try from 00642c38 to 00642c3b has its CatchHandler @ 00643298 */
  QVariant::QVariant(aQStack_60,0);
                    /* try { // try from 00642c44 to 00642c47 has its CatchHandler @ 00643294 */
  QVariant::QVariant((QVariant *)local_50,(QVariant *)local_70);
                    /* try { // try from 00642c50 to 00642c53 has its CatchHandler @ 00643290 */
  QVariant::QVariant((QVariant *)&local_40,aQStack_60);
  local_30 = 1000;
  local_80[0] = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 1) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 00642fd4 to 00642fd7 has its CatchHandler @ 00643268 */
      QListData::realloc(iVar1);
    }
    else {
                    /* try { // try from 00642f7c to 00642f7f has its CatchHandler @ 00643268 */
      FUN_0063bfd8((QVariant *)local_80,1);
    }
  }
                    /* try { // try from 00642c7c to 00642c7f has its CatchHandler @ 00643268 */
  FUN_0063c468((QVariant *)local_80,(QVariant *)local_50);
                    /* try { // try from 00642c90 to 00642c93 has its CatchHandler @ 0064328c */
  FUN_005d7870(uVar2,uVar3,(QVariant *)local_80,0);
  FUN_0063bf30((QVariant *)local_80);
  QVariant::~QVariant((QVariant *)&local_40);
  QVariant::~QVariant((QVariant *)local_50);
  QVariant::~QVariant(aQStack_60);
  QVariant::~QVariant((QVariant *)local_70);
  uVar2 = FUN_0063bdf8();
  local_40 = FUN_0063c7d0;
  pcStack_38 = (code *)0x63e888;
  local_50[0] = param_2;
                    /* try { // try from 00642ce0 to 00642ce3 has its CatchHandler @ 0064326c */
  uVar2 = FUN_005d61a0(uVar2,(QVariant *)local_50,0);
  param_1[9] = uVar2;
  if (local_40 != (code *)0x0) {
    (*local_40)((QVariant *)local_50,(QVariant *)local_50,3);
  }
  uVar2 = FUN_0063bdf8();
  uVar3 = param_1[9];
  QVariant::QVariant(aQStack_90,2);
                    /* try { // try from 00642d20 to 00642d23 has its CatchHandler @ 00643334 */
  QVariant::QVariant((QVariant *)local_80,0);
                    /* try { // try from 00642d2c to 00642d2f has its CatchHandler @ 00642fec */
  QVariant::QVariant((QVariant *)local_50,aQStack_90);
                    /* try { // try from 00642d38 to 00642d3b has its CatchHandler @ 0064333c */
  QVariant::QVariant((QVariant *)&local_40,(QVariant *)local_80);
  local_30 = 1000;
                    /* try { // try from 00642d4c to 00642d4f has its CatchHandler @ 00642fec */
  QVariant::QVariant((QVariant *)local_70,3);
                    /* try { // try from 00642d58 to 00642d5b has its CatchHandler @ 006432e4 */
  QVariant::QVariant(aQStack_60,0);
                    /* try { // try from 00642d64 to 00642d67 has its CatchHandler @ 006432dc */
  QVariant::QVariant(aQStack_28,(QVariant *)local_70);
                    /* try { // try from 00642d70 to 00642d73 has its CatchHandler @ 006432cc */
  QVariant::QVariant(aQStack_18,aQStack_60);
  local_8 = 500;
  local_98 = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 00642fdc to 00642fdf has its CatchHandler @ 00643260 */
      QListData::realloc((int)&local_98);
    }
    else {
                    /* try { // try from 00642f60 to 00642f63 has its CatchHandler @ 00643260 */
      FUN_0063bfd8(&local_98,2);
    }
  }
                    /* try { // try from 00642d9c to 00642dab has its CatchHandler @ 00643260 */
  FUN_0063c468(&local_98,(QVariant *)local_50);
  FUN_0063c468(&local_98,aQStack_28);
                    /* try { // try from 00642dbc to 00642dbf has its CatchHandler @ 00643120 */
  FUN_005d7870(uVar2,uVar3,&local_98,0);
  FUN_0063bf30(&local_98);
  QVariant::~QVariant(aQStack_18);
  QVariant::~QVariant(aQStack_28);
  QVariant::~QVariant((QVariant *)&local_40);
  QVariant::~QVariant((QVariant *)local_50);
  QVariant::~QVariant(aQStack_60);
  QVariant::~QVariant((QVariant *)local_70);
  QVariant::~QVariant((QVariant *)local_80);
  QVariant::~QVariant(aQStack_90);
  uVar2 = FUN_0063bdf8();
  local_40 = FUN_0063c810;
  pcStack_38 = (code *)0x63e650;
  local_50[0] = param_2;
                    /* try { // try from 00642e2c to 00642e2f has its CatchHandler @ 00643100 */
  uVar2 = FUN_005d61a0(uVar2,(QVariant *)local_50,0);
  param_1[10] = uVar2;
  if (local_40 != (code *)0x0) {
    (*local_40)((QVariant *)local_50,(QVariant *)local_50,3);
  }
  uVar2 = FUN_0063bdf8();
  uVar3 = param_1[10];
  QVariant::QVariant((QVariant *)local_70,6);
                    /* try { // try from 00642e6c to 00642e6f has its CatchHandler @ 006430f8 */
  QVariant::QVariant(aQStack_60,5);
                    /* try { // try from 00642e78 to 00642e7b has its CatchHandler @ 006430f0 */
  QVariant::QVariant((QVariant *)local_50,(QVariant *)local_70);
                    /* try { // try from 00642e84 to 00642e87 has its CatchHandler @ 006430a4 */
  QVariant::QVariant((QVariant *)&local_40,aQStack_60);
  local_30 = 1000;
  local_80[0] = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 1) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 00642fe4 to 00642fe7 has its CatchHandler @ 006430e8 */
      QListData::realloc(iVar1);
    }
    else {
                    /* try { // try from 00642f44 to 00642f47 has its CatchHandler @ 006430e8 */
      FUN_0063bfd8((QVariant *)local_80,1);
    }
  }
                    /* try { // try from 00642eb0 to 00642eb3 has its CatchHandler @ 006430e8 */
  FUN_0063c468((QVariant *)local_80,(QVariant *)local_50);
                    /* try { // try from 00642ec4 to 00642ec7 has its CatchHandler @ 006430c4 */
  FUN_005d7870(uVar2,uVar3,(QVariant *)local_80,0);
  FUN_0063bf30((QVariant *)local_80);
  QVariant::~QVariant((QVariant *)&local_40);
  QVariant::~QVariant((QVariant *)local_50);
  QVariant::~QVariant(aQStack_60);
  QVariant::~QVariant((QVariant *)local_70);
  return;
}

