// 功能：功能未能确认；可见对 App::AppFlasher::task_state_changed、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_005d7058
// address: 0x5d7058
// body: available
// range: 0x5d7058-0x5d722b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d7058(AppFlasher *param_1,longlong *param_2,char param_3,QVariant *param_4,
                 QVariant *param_5,longlong param_6)

{
  QVariant *pQVar1;
  uint *puVar2;
  long lVar3;
  QVariant aQStack_20 [16];
  QVariant aQStack_10 [16];
  
  if (param_3 == '\0') {
    if ((char)param_2[5] == '\0') {
      return;
    }
    param_2[0x10] = 0;
    FUN_005d5b78();
    *(undefined2 *)(param_2 + 5) = 0;
    App::AppFlasher::task_state_changed(param_1,*param_2,'\0');
    FUN_005d57c8(param_1,param_2,param_2 + 3);
    return;
  }
  if ((char)param_2[5] != '\0') {
    return;
  }
  if (param_6 < 1) {
    if ((*(uint *)(param_4 + 8) & 0x3fffffff) == 0) {
      puVar2 = (uint *)param_2[0xb];
      param_2[0x10] = 0;
      if (puVar2[3] == puVar2[2]) {
        return;
      }
      if ((*(uint *)(param_2 + 7) & 0x3fffffff) == 0) {
        if (1 < *puVar2) {
          FUN_005db8e8(param_2 + 0xb,puVar2[1]);
          puVar2 = (uint *)param_2[0xb];
        }
        lVar3 = *(long *)(puVar2 + (long)(int)puVar2[2] * 2 + 4);
        QVariant::operator=((QVariant *)(param_2 + 6),(QVariant *)(lVar3 + 0x10));
        QVariant::operator=((QVariant *)(param_2 + 8),(QVariant *)(lVar3 + 0x20));
        param_2[10] = *(longlong *)(lVar3 + 0x30);
      }
      goto LAB_005d7104;
    }
    param_6 = param_2[10];
  }
  param_2[0x10] = param_6;
  pQVar1 = (QVariant *)(param_2 + 3);
  if ((*(uint *)(param_4 + 8) & 0x3fffffff) != 0) {
    pQVar1 = param_4;
  }
  QVariant::QVariant(aQStack_20,pQVar1);
  pQVar1 = (QVariant *)(param_2 + 3);
  if ((*(uint *)(param_5 + 8) & 0x3fffffff) != 0) {
    pQVar1 = param_5;
  }
                    /* try { // try from 005d70c8 to 005d70cb has its CatchHandler @ 005d7248 */
  QVariant::QVariant(aQStack_10,pQVar1);
                    /* try { // try from 005d70d8 to 005d70e7 has its CatchHandler @ 005d722c */
  QVariant::operator=((QVariant *)(param_2 + 6),aQStack_20);
  QVariant::operator=((QVariant *)(param_2 + 8),aQStack_10);
  param_2[10] = param_2[0x10];
  QVariant::~QVariant(aQStack_10);
  QVariant::~QVariant(aQStack_20);
LAB_005d7104:
  *(undefined2 *)(param_2 + 5) = 0x101;
  FUN_005d5aa8(param_1,param_2);
  App::AppFlasher::task_state_changed(param_1,*param_2,'\x01');
  FUN_005d57c8(param_1,param_2,param_2 + 6);
  return;
}

