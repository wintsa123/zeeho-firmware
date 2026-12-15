// 功能：功能未能确认；可见对 QUrl::QUrl、QUrl 的调用。
// rea decompile_all
// name: FUN_00116094
// address: 0x116094
// body: available
// range: 0x116094-0x11658f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116094(undefined8 param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  QUrl aQStack_8 [8];
  
  FUN_00118580(param_2,1,0,"Action");
  FUN_00118844(param_2,1,0,"ExclusiveGroup");
  FUN_00118b08(param_2,1,0,"MenuItem");
  FUN_00117890(aQStack_8,0x2a,"Do not create objects of type MenuItemType");
  FUN_00118dcc(param_2,1,0,"MenuItemType",aQStack_8);
  FUN_001178b8(aQStack_8);
  FUN_00119088(param_2,1,0,"MenuSeparator");
  FUN_00117890(aQStack_8,0x26,"Do not create objects of type MenuBase");
  FUN_0011934c(param_2,1,0,"MenuBase",aQStack_8);
  FUN_001178b8(aQStack_8);
  FUN_00117890(aQStack_8,0x23,"Do not create objects of type Stack");
  FUN_0011bf5c(param_2,1,0,"Stack",aQStack_8);
  FUN_001178b8(aQStack_8);
  FUN_00117890(aQStack_8,0x2b,"Do not create objects of type SelectionMode");
  FUN_00119608(param_2,1,1,"SelectionMode",aQStack_8);
  FUN_001178b8(aQStack_8);
  ppuVar4 = &PTR_s_ApplicationWindow_0014cae8;
  FUN_0011601c(auStack_30,param_1);
  do {
    FUN_0011799c(auStack_20,auStack_30,&DAT_0013436b);
    puVar3 = *ppuVar4;
    FUN_0011799c(auStack_18,auStack_20,puVar3);
    FUN_0011799c(auStack_10,auStack_18,".qml");
    QUrl::QUrl(aQStack_8,auStack_10,0);
    ppuVar1 = ppuVar4 + 1;
    puVar2 = (undefined4 *)((long)ppuVar4 + 0xc);
    ppuVar4 = ppuVar4 + 2;
    FUN_00117a10(aQStack_8,param_2,*(undefined4 *)ppuVar1,*puVar2,puVar3);
    QUrl::~QUrl(aQStack_8);
    FUN_001178b8(auStack_10);
    FUN_001178b8(auStack_18);
    FUN_001178b8(auStack_20);
  } while (ppuVar4 != &PTR_s_ApplicationWindowStyle_0014cd18);
  FUN_001198c4("QtQuick.Controls.Private",1,0,"AbstractStyle");
  FUN_00119b88("QtQuick.Controls.Private",1,0,"CalendarModel");
  FUN_00119e4c("QtQuick.Controls.Private",1,0,"Padding");
  FUN_0011a110("QtQuick.Controls.Private",1,0,"RangedDate");
  FUN_0011a2e8("QtQuick.Controls.Private",1,0,"RangeModel");
  FUN_0011a4c8("QtQuick.Controls.Private",1,0,"WheelArea");
  FUN_0011a6a8("QtQuick.Controls.Private",1,0,"SpinBoxValidator");
  FUN_0011a888("QtQuick.Controls.Private",1,0,"Tooltip",FUN_0012c414);
  FUN_0011aae0("QtQuick.Controls.Private",1,0,"Settings",FUN_0012c444);
  FUN_00117890(aQStack_8,0x1d,"Controls is an abstract type.");
  FUN_0011c134("QtQuick.Controls.Private",1,0,"Controls",aQStack_8);
  FUN_001178b8(aQStack_8);
  FUN_0011ad38();
  FUN_0011afb8("QtQuick.Controls.Private",1,0,"TreeModelAdaptor");
  FUN_0011b27c("QtQuick.Controls.Private",1,0,"ScenePosListener");
  FUN_0011b540("QtQuick.Controls.Private",1,0,"MenuPrivate");
  FUN_0011b718("QtQuick.Controls.Private",1,0,"MenuBarPrivate");
  FUN_0011b9dc("QtQuick.Controls.Private",1,0,"PopupWindow");
  FUN_00117890(aQStack_8,0x26,"AbstractItemModel is an abstract type.");
  FUN_0011bca0("QtQuick.Controls.Private",1,0,"AbstractItemModel",aQStack_8);
  FUN_001178b8(aQStack_8);
  FUN_0011799c(auStack_28,auStack_30,"/Styles/Base");
  ppuVar4 = &PTR_s_ApplicationWindowStyle_0014cd18;
  do {
    FUN_0011799c(auStack_20,auStack_28,&DAT_0013436b);
    puVar3 = *ppuVar4;
    FUN_0011799c(auStack_18,auStack_20,puVar3);
    FUN_0011799c(auStack_10,auStack_18,".qml");
    QUrl::QUrl(aQStack_8,auStack_10,0);
    ppuVar1 = ppuVar4 + 1;
    puVar2 = (undefined4 *)((long)ppuVar4 + 0xc);
    ppuVar4 = ppuVar4 + 2;
    FUN_00117a10(aQStack_8,"QtQuick.Controls.Styles",*(undefined4 *)ppuVar1,*puVar2,puVar3);
    QUrl::~QUrl(aQStack_8);
    FUN_001178b8(auStack_10);
    FUN_001178b8(auStack_18);
    FUN_001178b8(auStack_20);
  } while (ppuVar4 != (undefined **)&UNK_0014cf38);
  FUN_001178b8(auStack_28);
  FUN_001178b8(auStack_30);
  return;
}

