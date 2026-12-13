// 功能：功能未能确认；记录 BackdDoorPage 日志“Failed to write USB mode”。
// rea decompile_all
// name: FUN_0064c618
// address: 0x64c618
// body: available
// range: 0x64c618-0x64c88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0064c618(undefined8 param_1,undefined8 *param_2)

{
  ostream *poVar1;
  long lVar2;
  undefined8 uVar3;
  char cVar4;
  long lVar5;
  undefined1 *local_228 [2];
  undefined1 auStack_218 [16];
  code *local_208;
  code *local_200 [3];
  uint auStack_1e8 [8];
  locale alStack_1c8 [56];
  __basic_file<char> a_Stack_190 [136];
  code *local_108 [4];
  uint local_e8;
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_228[0] = auStack_218;
  FUN_0064b740(local_228,"/sys/devices/platform/soc/usbc0/otg_role","");
  std::ios_base::ios_base((ios_base *)local_108);
  uVar3 = _exists;
  lVar2 = _exec;
  local_28 = 0;
  local_27 = 0;
  lVar5 = *(long *)(_exec + -0x18);
  local_108[0] = QVariant::canConvert;
  local_30 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_208 = (code *)lVar2;
  *(undefined8 *)((ostream *)&local_208 + lVar5) = _exists;
                    /* try { // try from 0064c6b0 to 0064c6b3 has its CatchHandler @ 0064c88c */
  std::ios::init((streambuf *)((ostream *)&local_208 + lVar5));
  local_208 = QString::left;
  local_108[0] = QObject::~QObject;
                    /* try { // try from 0064c6d4 to 0064c6d7 has its CatchHandler @ 0064c908 */
  std::filebuf::filebuf((filebuf *)local_200);
                    /* try { // try from 0064c6e0 to 0064c70f has its CatchHandler @ 0064c8e0 */
  std::ios::init((streambuf *)local_108);
  lVar5 = std::filebuf::open(local_200,local_228[0],0x30);
  poVar1 = (ostream *)&local_208 + *(long *)(local_208 + -0x18);
  if (lVar5 == 0) {
                    /* try { // try from 0064c864 to 0064c867 has its CatchHandler @ 0064c8e0 */
    std::ios::clear(poVar1,*(uint *)((long)auStack_1e8 + *(long *)(local_208 + -0x18)) | 4);
  }
  else {
    std::ios::clear(poVar1,0);
  }
  cVar4 = std::__basic_file<char>::is_open();
  if (cVar4 == '\0') {
                    /* try { // try from 0064c740 to 0064c743 has its CatchHandler @ 0064c8cc */
    _mmi_vlog(3,"BackdDoorPage",0x1fd,"Failed to open %s for writing",local_228[0]);
  }
  else {
                    /* try { // try from 0064c7f4 to 0064c853 has its CatchHandler @ 0064c8cc */
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&local_208,(char *)*param_2,param_2[1]);
    lVar5 = std::filebuf::close();
    if (lVar5 == 0) {
                    /* try { // try from 0064c884 to 0064c887 has its CatchHandler @ 0064c8cc */
      std::ios::clear((ostream *)&local_208 + *(long *)(local_208 + -0x18),
                      *(uint *)((long)auStack_1e8 + *(long *)(local_208 + -0x18)) | 4);
    }
    if ((local_e8 & 5) == 0) {
      _mmi_vlog(6,"BackdDoorPage",0x209,"Successfully wrote USB mode: %s",*param_2);
      goto LAB_0064c748;
    }
    _mmi_vlog(3,"BackdDoorPage",0x205,"Failed to write USB mode");
  }
  cVar4 = '\0';
LAB_0064c748:
  local_108[0] = QObject::~QObject;
  local_208 = QString::left;
  local_200[0] = _Unwind_Resume;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_190);
  local_200[0] = std::__throw_logic_error;
  std::locale::~locale(alStack_1c8);
  local_208 = (code *)lVar2;
  *(undefined8 *)((ostream *)&local_208 + *(long *)(lVar2 + -0x18)) = uVar3;
  local_108[0] = QVariant::canConvert;
  std::ios_base::~ios_base((ios_base *)local_108);
  if (local_228[0] != auStack_218) {
    operator_delete(local_228[0]);
  }
  return cVar4;
}

