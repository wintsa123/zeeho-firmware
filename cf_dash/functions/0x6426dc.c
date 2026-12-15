// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: FUN_006426dc
// address: 0x6426dc
// body: available
// range: 0x6426dc-0x6426df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006426dc(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puStack_98;
  QVariant aQStack_90 [16];
  undefined8 *apuStack_80 [2];
  undefined8 auStack_70 [2];
  QVariant aQStack_60 [16];
  undefined8 auStack_50 [2];
  code *pcStack_40;
  code *pcStack_38;
  undefined8 uStack_30;
  QVariant aQStack_28 [16];
  QVariant aQStack_18 [16];
  undefined8 uStack_8;
  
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
  pcStack_40 = FUN_0063c5d8;
  pcStack_38 = (code *)0x63e6a0;
  auStack_50[0] = param_2;
  auStack_70[0] = FUN_005e0580(uVar2,2000,aQStack_60,(QVariant *)auStack_50,0);
  AbsFaultStatusPostTaskId = auStack_70[0];
  if (pcStack_40 != (code *)0x0) {
    (*pcStack_40)((QVariant *)auStack_50,(QVariant *)auStack_50,3);
  }
  QVariant::~QVariant(aQStack_60);
  uVar2 = FUN_00644340();
  pcStack_40 = FUN_0063c610;
  pcStack_38 = (code *)&LAB_0063d9f0;
  auStack_50[0] = param_2;
  uVar2 = FUN_005cba50(uVar2,(QVariant *)auStack_50,0);
  param_1[2] = uVar2;
  if (pcStack_40 != (code *)0x0) {
    (*pcStack_40)((QVariant *)auStack_50,(QVariant *)auStack_50,3);
  }
  uVar2 = FUN_00644340();
  FUN_005cca48(uVar2,param_1[2],500,0);
  uVar2 = FUN_00644340();
  pcStack_40 = FUN_0063c650;
  pcStack_38 = (code *)&LAB_0063e190;
  auStack_50[0] = param_2;
  uVar2 = FUN_005cba50(uVar2,(QVariant *)auStack_50,0);
  param_1[3] = uVar2;
  if (pcStack_40 != (code *)0x0) {
    (*pcStack_40)((QVariant *)auStack_50,(QVariant *)auStack_50,3);
  }
  uVar2 = FUN_00644340();
  FUN_005cca48(uVar2,param_1[3],500,0);
  uVar2 = FUN_0063bdf8();
  pcStack_40 = FUN_0063c690;
  pcStack_38 = FUN_0063dab0;
  auStack_50[0] = param_2;
  uVar2 = FUN_005d61a0(uVar2,(QVariant *)auStack_50,0);
  param_1[4] = uVar2;
  if (pcStack_40 != (code *)0x0) {
    (*pcStack_40)((QVariant *)auStack_50,(QVariant *)auStack_50,3);
  }
  uVar2 = FUN_0063bdf8();
  pcStack_40 = FUN_0063c6d0;
  pcStack_38 = (code *)0x63dfd0;
  auStack_50[0] = param_2;
  uVar2 = FUN_005d61a0(uVar2,(QVariant *)auStack_50,0);
  param_1[5] = uVar2;
  if (pcStack_40 != (code *)0x0) {
    (*pcStack_40)((QVariant *)auStack_50,(QVariant *)auStack_50,3);
  }
  uVar2 = FUN_0063bdf8();
  uVar3 = param_1[5];
  QVariant::QVariant(aQStack_90,3);
  QVariant::QVariant((QVariant *)apuStack_80,5);
  QVariant::QVariant((QVariant *)auStack_50,aQStack_90);
  QVariant::QVariant((QVariant *)&pcStack_40,(QVariant *)apuStack_80);
  uStack_30 = 1000;
  QVariant::QVariant((QVariant *)auStack_70,2);
  QVariant::QVariant(aQStack_60,6);
  QVariant::QVariant(aQStack_28,(QVariant *)auStack_70);
  QVariant::QVariant(aQStack_18,aQStack_60);
  uStack_8 = 1000;
  puStack_98 = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc((int)&puStack_98);
    }
    else {
      FUN_0063bfd8(&puStack_98,2);
    }
  }
  FUN_0063c468(&puStack_98,(QVariant *)auStack_50);
  FUN_0063c468(&puStack_98,aQStack_28);
  FUN_005d7870(uVar2,uVar3,&puStack_98,0);
  FUN_0063bf30(&puStack_98);
  QVariant::~QVariant(aQStack_18);
  QVariant::~QVariant(aQStack_28);
  QVariant::~QVariant((QVariant *)&pcStack_40);
  QVariant::~QVariant((QVariant *)auStack_50);
  QVariant::~QVariant(aQStack_60);
  QVariant::~QVariant((QVariant *)auStack_70);
  QVariant::~QVariant((QVariant *)apuStack_80);
  QVariant::~QVariant(aQStack_90);
  uVar2 = FUN_0063bdf8();
  pcStack_40 = FUN_0063c710;
  pcStack_38 = (code *)0x63e030;
  auStack_50[0] = param_2;
  uVar2 = FUN_005d61a0(uVar2,(QVariant *)auStack_50,0);
  param_1[6] = uVar2;
  if (pcStack_40 != (code *)0x0) {
    (*pcStack_40)((QVariant *)auStack_50,(QVariant *)auStack_50,3);
  }
  uVar2 = FUN_0063bdf8();
  uVar3 = param_1[6];
  QVariant::QVariant((QVariant *)auStack_70,2);
  QVariant::QVariant(aQStack_60,0);
  QVariant::QVariant((QVariant *)auStack_50,(QVariant *)auStack_70);
  QVariant::QVariant((QVariant *)&pcStack_40,aQStack_60);
  uStack_30 = 1000;
  apuStack_80[0] = &QListData::shared_null;
  iVar1 = (int)(QVariant *)apuStack_80;
  if (QListData::shared_null._4_4_ < 1) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc(iVar1);
    }
    else {
      FUN_0063bfd8((QVariant *)apuStack_80,1);
    }
  }
  FUN_0063c468((QVariant *)apuStack_80,(QVariant *)auStack_50);
  FUN_005d7870(uVar2,uVar3,(QVariant *)apuStack_80,0);
  FUN_0063bf30((QVariant *)apuStack_80);
  QVariant::~QVariant((QVariant *)&pcStack_40);
  QVariant::~QVariant((QVariant *)auStack_50);
  QVariant::~QVariant(aQStack_60);
  QVariant::~QVariant((QVariant *)auStack_70);
  uVar2 = FUN_0063bdf8();
  pcStack_40 = FUN_0063c750;
  pcStack_38 = (code *)0x63e918;
  auStack_50[0] = param_2;
  uVar2 = FUN_005d61a0(uVar2,(QVariant *)auStack_50,0);
  param_1[7] = uVar2;
  if (pcStack_40 != (code *)0x0) {
    (*pcStack_40)((QVariant *)auStack_50,(QVariant *)auStack_50,3);
  }
  uVar2 = FUN_0063bdf8();
  uVar3 = param_1[7];
  QVariant::QVariant((QVariant *)auStack_70,2);
  QVariant::QVariant(aQStack_60,0);
  QVariant::QVariant((QVariant *)auStack_50,(QVariant *)auStack_70);
  QVariant::QVariant((QVariant *)&pcStack_40,aQStack_60);
  uStack_30 = 1000;
  apuStack_80[0] = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 1) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc(iVar1);
    }
    else {
      FUN_0063bfd8((QVariant *)apuStack_80,1);
    }
  }
  FUN_0063c468((QVariant *)apuStack_80,(QVariant *)auStack_50);
  FUN_005d7870(uVar2,uVar3,(QVariant *)apuStack_80,0);
  FUN_0063bf30((QVariant *)apuStack_80);
  QVariant::~QVariant((QVariant *)&pcStack_40);
  QVariant::~QVariant((QVariant *)auStack_50);
  QVariant::~QVariant(aQStack_60);
  QVariant::~QVariant((QVariant *)auStack_70);
  uVar2 = FUN_0063bdf8();
  pcStack_40 = FUN_0063c790;
  pcStack_38 = (code *)0x63edf0;
  auStack_50[0] = param_2;
  uVar2 = FUN_005d61a0(uVar2,(QVariant *)auStack_50,0);
  param_1[8] = uVar2;
  if (pcStack_40 != (code *)0x0) {
    (*pcStack_40)((QVariant *)auStack_50,(QVariant *)auStack_50,3);
  }
  uVar2 = FUN_0063bdf8();
  uVar3 = param_1[8];
  QVariant::QVariant((QVariant *)auStack_70,2);
  QVariant::QVariant(aQStack_60,0);
  QVariant::QVariant((QVariant *)auStack_50,(QVariant *)auStack_70);
  QVariant::QVariant((QVariant *)&pcStack_40,aQStack_60);
  uStack_30 = 1000;
  apuStack_80[0] = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 1) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc(iVar1);
    }
    else {
      FUN_0063bfd8((QVariant *)apuStack_80,1);
    }
  }
  FUN_0063c468((QVariant *)apuStack_80,(QVariant *)auStack_50);
  FUN_005d7870(uVar2,uVar3,(QVariant *)apuStack_80,0);
  FUN_0063bf30((QVariant *)apuStack_80);
  QVariant::~QVariant((QVariant *)&pcStack_40);
  QVariant::~QVariant((QVariant *)auStack_50);
  QVariant::~QVariant(aQStack_60);
  QVariant::~QVariant((QVariant *)auStack_70);
  uVar2 = FUN_0063bdf8();
  pcStack_40 = FUN_0063c7d0;
  pcStack_38 = (code *)0x63e888;
  auStack_50[0] = param_2;
  uVar2 = FUN_005d61a0(uVar2,(QVariant *)auStack_50,0);
  param_1[9] = uVar2;
  if (pcStack_40 != (code *)0x0) {
    (*pcStack_40)((QVariant *)auStack_50,(QVariant *)auStack_50,3);
  }
  uVar2 = FUN_0063bdf8();
  uVar3 = param_1[9];
  QVariant::QVariant(aQStack_90,2);
  QVariant::QVariant((QVariant *)apuStack_80,0);
  QVariant::QVariant((QVariant *)auStack_50,aQStack_90);
  QVariant::QVariant((QVariant *)&pcStack_40,(QVariant *)apuStack_80);
  uStack_30 = 1000;
  QVariant::QVariant((QVariant *)auStack_70,3);
  QVariant::QVariant(aQStack_60,0);
  QVariant::QVariant(aQStack_28,(QVariant *)auStack_70);
  QVariant::QVariant(aQStack_18,aQStack_60);
  uStack_8 = 500;
  puStack_98 = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc((int)&puStack_98);
    }
    else {
      FUN_0063bfd8(&puStack_98,2);
    }
  }
  FUN_0063c468(&puStack_98,(QVariant *)auStack_50);
  FUN_0063c468(&puStack_98,aQStack_28);
  FUN_005d7870(uVar2,uVar3,&puStack_98,0);
  FUN_0063bf30(&puStack_98);
  QVariant::~QVariant(aQStack_18);
  QVariant::~QVariant(aQStack_28);
  QVariant::~QVariant((QVariant *)&pcStack_40);
  QVariant::~QVariant((QVariant *)auStack_50);
  QVariant::~QVariant(aQStack_60);
  QVariant::~QVariant((QVariant *)auStack_70);
  QVariant::~QVariant((QVariant *)apuStack_80);
  QVariant::~QVariant(aQStack_90);
  uVar2 = FUN_0063bdf8();
  pcStack_40 = FUN_0063c810;
  pcStack_38 = (code *)0x63e650;
  auStack_50[0] = param_2;
  uVar2 = FUN_005d61a0(uVar2,(QVariant *)auStack_50,0);
  param_1[10] = uVar2;
  if (pcStack_40 != (code *)0x0) {
    (*pcStack_40)((QVariant *)auStack_50,(QVariant *)auStack_50,3);
  }
  uVar2 = FUN_0063bdf8();
  uVar3 = param_1[10];
  QVariant::QVariant((QVariant *)auStack_70,6);
  QVariant::QVariant(aQStack_60,5);
  QVariant::QVariant((QVariant *)auStack_50,(QVariant *)auStack_70);
  QVariant::QVariant((QVariant *)&pcStack_40,aQStack_60);
  uStack_30 = 1000;
  apuStack_80[0] = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 1) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc(iVar1);
    }
    else {
      FUN_0063bfd8((QVariant *)apuStack_80,1);
    }
  }
  FUN_0063c468((QVariant *)apuStack_80,(QVariant *)auStack_50);
  FUN_005d7870(uVar2,uVar3,(QVariant *)apuStack_80,0);
  FUN_0063bf30((QVariant *)apuStack_80);
  QVariant::~QVariant((QVariant *)&pcStack_40);
  QVariant::~QVariant((QVariant *)auStack_50);
  QVariant::~QVariant(aQStack_60);
  QVariant::~QVariant((QVariant *)auStack_70);
  return;
}

