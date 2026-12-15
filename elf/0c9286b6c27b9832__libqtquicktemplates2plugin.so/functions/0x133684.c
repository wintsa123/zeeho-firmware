// 功能：功能未能确认；可见对 QQuickPaletteProvider::init、qmlRegisterModule 的调用。
// rea decompile_all
// name: FUN_00133684
// address: 0x133684
// body: available
// range: 0x133684-0x13439b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9de02513f4369a54208267866b68c07e5ad3630e2d3227287ba0ba8c6701379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00133684(long param_1,char *param_2)

{
  undefined *local_8;
  
  *(undefined1 *)(param_1 + 0x18) = 1;
  QQuickPaletteProvider::init();
  qmlRegisterModule(param_2,2,0xc);
  FUN_0013f2ec(param_2,2,0,"AbstractButton");
  FUN_0014d1d0(param_2,2,0,"ApplicationWindow");
  FUN_0013fc8c();
  FUN_0013ff0c(param_2,2,0,"BusyIndicator");
  FUN_001400ec(param_2,2,0,"Button");
  FUN_0014d5c8(param_2,2,0,"ButtonGroup");
  FUN_001402cc();
  FUN_0014054c(param_2,2,0,"CheckBox");
  FUN_0014091c(param_2,2,0,"CheckDelegate");
  FUN_00140cec(param_2,2,0,"ComboBox");
  FUN_00141498(param_2,2,0,"Container");
  FUN_00141c44(param_2,2,0,"Control");
  FUN_00142204(param_2,2,0,&DAT_00153f5c);
  FUN_001427c4(param_2,2,0,"Drawer");
  FUN_00142b94(param_2,2,0,"Frame");
  FUN_00142d74(param_2,2,0,"GroupBox");
  FUN_00143144(param_2,2,0,"ItemDelegate");
  FUN_00143324(param_2,2,0,"Label");
  FUN_001438e4(param_2,2,0,&DAT_00153f8a);
  FUN_00143cb4(param_2,2,0,"MenuItem");
  FUN_0014ddc4();
  FUN_00144084(param_2,2,0,&DAT_00153f98);
  FUN_00144640(param_2,2,0,"PageIndicator");
  FUN_00144820(param_2,2,0,&DAT_00153fab);
  FUN_00144a00(param_2,2,0,"Popup");
  FUN_001451ac(param_2,2,0,"ProgressBar");
  FUN_0014538c(param_2,2,0,"RadioButton");
  FUN_0014556c(param_2,2,0,"RadioDelegate");
  FUN_0014574c(param_2,2,0,"RangeSlider");
  FUN_001460e8();
  FUN_0014e180(param_2,2,0,"ScrollBar");
  FUN_00146368();
  FUN_0014e980(param_2,2,0,"ScrollIndicator");
  FUN_001465e8();
  FUN_00146868(param_2,2,0,"Slider");
  FUN_00147204(param_2,2,0,"SpinBox");
  FUN_00147d90();
  FUN_0014ef7c(param_2,2,0,"StackView");
  FUN_00148010();
  FUN_00148290();
  FUN_0014f370(param_2,2,0,"SwipeDelegate");
  FUN_0014f968(param_2,2,0,"SwipeView");
  FUN_00148510();
  FUN_00148790(param_2,2,0,"Switch");
  FUN_00148970(param_2,2,0,"SwitchDelegate");
  FUN_0014ff60(param_2,2,0,"TabBar");
  FUN_00148b50(param_2,2,0,"TabButton");
  FUN_00150358(param_2,2,0,"TextArea");
  FUN_00148d30();
  FUN_00148fb0(param_2,2,0,"TextField");
  FUN_0014975c(param_2,2,0,"ToolBar");
  FUN_0014993c(param_2,2,0,"ToolButton");
  FUN_00150b54(param_2,2,0,"ToolTip");
  FUN_00149b1c();
  FUN_00149d9c();
  FUN_00150f4c(param_2,2,0,"Tumbler");
  FUN_0014a01c(param_2,2,0);
  FUN_0014a200(param_2,2,0);
  FUN_0014a7ac(param_2,2,0);
  FUN_0014ab74(param_2,2,0);
  FUN_0014af3c(param_2,2,0);
  FUN_0014b12c(param_2,2,0);
  FUN_0014d7bc(param_2,2,1,"ButtonGroup");
  FUN_00140ecc(param_2,2,1,"ComboBox");
  FUN_00141678(param_2,2,1,"Container");
  FUN_0014b3fc(param_2,2,1,"Dialog");
  FUN_00151544(param_2,2,1,"DialogButtonBox");
  FUN_0014b9bc();
  FUN_0014bc3c(param_2,2,1,"MenuSeparator");
  FUN_00144264(param_2,2,1,&DAT_00153f98);
  FUN_00144be0(param_2,2,1,"Popup");
  FUN_0014592c(param_2,2,1,"RangeSlider");
  FUN_0014be1c(param_2,2,1,"RoundButton");
  FUN_00146a48(param_2,2,1,"Slider");
  FUN_001473e4(param_2,2,1,"SpinBox");
  FUN_0014f170(param_2,2,1,"StackView");
  FUN_0014f564(param_2,2,1,"SwipeDelegate");
  FUN_0014fb5c(param_2,2,1,"SwipeView");
  FUN_0015054c(param_2,2,1,"TextArea");
  FUN_00149190(param_2,2,1,"TextField");
  FUN_0014bffc(param_2,2,1,"ToolSeparator");
  FUN_00151140(param_2,2,1,"Tumbler");
  FUN_0013f4cc(param_2,2,2,"AbstractButton");
  FUN_001410b8(param_2,2,2,"ComboBox");
  FUN_0014c1dc(param_2,2,2,"DelayButton");
  FUN_001423e4(param_2,2,2,&DAT_00153f5c);
  FUN_001429a4(param_2,2,2,"Drawer");
  FUN_00145b18(param_2,2,2,"RangeSlider");
  FUN_0014e374(param_2,2,2,"ScrollBar");
  FUN_0014c3bc(param_2,2,2,"ScrollView");
  FUN_00146c34(param_2,2,2,"Slider");
  FUN_001475d0(param_2,2,2,"SpinBox");
  FUN_0014f764(param_2,2,2,"SwipeDelegate");
  FUN_0014fd5c(param_2,2,2,"SwipeView");
  FUN_00150154(param_2,2,2,"TabBar");
  FUN_00151340(param_2,2,2,"Tumbler");
  FUN_0014a3e4(param_2,2);
  FUN_0014a990(param_2,2);
  FUN_00151b40(param_2,2);
  FUN_0013f6bc(param_2,2,3,"AbstractButton");
  FUN_0014c59c(param_2,2,3,"Action");
  FUN_00151d38(param_2,2,3,"ActionGroup");
  FUN_0014d3c4(param_2,2,3,"ApplicationWindow");
  FUN_0014d9bc(param_2,2,3,"ButtonGroup");
  FUN_00141e24(param_2,2,3,"Control");
  FUN_00141864(param_2,2,3,"Container");
  FUN_0014b5dc(param_2,2,3,"Dialog");
  FUN_00151738(param_2,2,3,"DialogButtonBox");
  FUN_0014c774();
  FUN_00138c8c();
  FUN_00143504(param_2,2,3,"Label");
  FUN_00143ac4(param_2,2,3,&DAT_00153f8a);
  FUN_0014c9f4(param_2,2,3,"MenuBar");
  FUN_0014cbd4(param_2,2,3,"MenuBarItem");
  FUN_00143e94(param_2,2,3,"MenuItem");
  local_8 = &DAT_00153178;
  FUN_0014df7c(param_2,2,3,"Overlay",&local_8);
  FUN_00138c08(&local_8);
  FUN_0014cdb4();
  FUN_00144dcc(param_2,2,3,"Popup");
  FUN_00145d08(param_2,2,3,"RangeSlider");
  FUN_0014e578(param_2,2,3,"ScrollBar");
  FUN_0014eb74(param_2,2,3,"ScrollIndicator");
  FUN_00146e24(param_2,2,3,"Slider");
  FUN_001477c0(param_2,2,3,"SpinBox");
  FUN_0015074c(param_2,2,3,"TextArea");
  FUN_0014937c(param_2,2,3,"TextField");
  FUN_0014a5c8(param_2,2,3);
  FUN_0014ad58(param_2,2,3);
  FUN_0013f8ac(param_2,2,4,"AbstractButton");
  FUN_0014dbc0(param_2,2,4,"ButtonGroup");
  FUN_0014072c(param_2,2,4,"CheckBox");
  FUN_00140afc(param_2,2,4,"CheckDelegate");
  FUN_0014e77c(param_2,2,4,"ScrollBar");
  FUN_0014ed78(param_2,2,4,"ScrollIndicator");
  FUN_001479b0(param_2,2,4,"SpinBox");
  FUN_0013fa9c(param_2,2,5,"AbstractButton");
  FUN_0015193c(param_2,2,5,"DialogButtonBox");
  FUN_001412a8(param_2,2,5,"ComboBox");
  FUN_00142014(param_2,2,5,"Control");
  FUN_00141a54(param_2,2,5,"Container");
  FUN_001425d4(param_2,2,5,&DAT_00153f5c);
  FUN_0014b7cc(param_2,2,5,"Dialog");
  FUN_00142f54(param_2,2,5,"GroupBox");
  FUN_001436f4(param_2,2,5,"Label");
  FUN_00144450(param_2,2,5,&DAT_00153f98);
  FUN_00144fbc(param_2,2,5,"Popup");
  FUN_0014d034();
  FUN_00145ef8(param_2,2,5,"RangeSlider");
  FUN_00147014(param_2,2,5,"Slider");
  FUN_00147ba0(param_2,2,5,"SpinBox");
  FUN_00150950(param_2,2,5,"TextArea");
  FUN_0014956c(param_2,2,5,"TextField");
  FUN_00150d48(param_2,2,5,"ToolTip");
  return;
}

