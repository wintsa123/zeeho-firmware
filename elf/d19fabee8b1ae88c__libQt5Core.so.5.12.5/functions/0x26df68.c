// 功能：功能未能确认；可见对 isValid、QUrl 的调用。
// rea decompile_all
// name: QUrl::adjusted
// address: 0x26df68
// body: available
// range: 0x26df68-0x26e17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrl::adjusted(QUrlTwoFlags<QUrl::UrlFormattingOption, QUrl::ComponentFormattingOption>) const */

QUrl * QUrl::adjusted(QUrl *param_1,QUrl *param_2,uint param_3)

{
  char cVar1;
  undefined8 local_10;
  undefined4 *local_8;
  
  cVar1 = isValid(param_2);
  if (cVar1 == '\0') {
    QUrl(param_1);
    return param_1;
  }
  QUrl((QUrl *)&local_10,param_2);
  if ((param_3 & 1) != 0) {
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 0026dfe0 to 0026dfe3 has its CatchHandler @ 0026e180 */
    setScheme((QUrl *)&local_10,(QString *)&local_8);
    FUN_00198570((QString *)&local_8);
  }
  if ((param_3 & 0x1e) == 0x1e) {
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 0026e014 to 0026e017 has its CatchHandler @ 0026e19c */
    setAuthority((QUrl *)&local_10,&local_8,0);
    FUN_00198570(&local_8);
  }
  else {
    if ((param_3 & 6) == 6) {
      local_8 = &QArrayData::shared_null;
                    /* try { // try from 0026e070 to 0026e073 has its CatchHandler @ 0026e1a0 */
      setUserInfo((QUrl *)&local_10,&local_8,0);
LAB_0026e09c:
      FUN_00198570(&local_8);
    }
    else if ((param_3 >> 1 & 1) != 0) {
      local_8 = &QArrayData::shared_null;
                    /* try { // try from 0026e098 to 0026e09b has its CatchHandler @ 0026e1a4 */
      setPassword((QUrl *)&local_10,&local_8,2);
      goto LAB_0026e09c;
    }
    if ((param_3 >> 3 & 1) != 0) {
                    /* try { // try from 0026e0b0 to 0026e0b3 has its CatchHandler @ 0026e1b8 */
      setPort((QUrl *)&local_10,-1);
    }
  }
  if ((param_3 >> 6 & 1) != 0) {
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 0026e040 to 0026e043 has its CatchHandler @ 0026e1a8 */
    setQuery((QUrl *)&local_10,&local_8,0);
    FUN_00198570(&local_8);
  }
  if ((param_3 >> 7 & 1) != 0) {
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 0026e0e0 to 0026e0e3 has its CatchHandler @ 0026e1ac */
    setFragment((QUrl *)&local_10,&local_8,0);
    FUN_00198570(&local_8);
  }
  if ((param_3 >> 5 & 1) == 0) {
    if ((param_3 & 0x1c00) == 0) goto LAB_0026e168;
                    /* try { // try from 0026e120 to 0026e123 has its CatchHandler @ 0026e1b8 */
    detach((QUrl *)&local_10);
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 0026e144 to 0026e15f has its CatchHandler @ 0026e1b4 */
    FUN_0026f854(*(undefined8 *)param_2,&local_8,param_3 | 0x1f00000,0x20);
    FUN_0026faec(local_10,&local_8,0,local_8[1]);
  }
  else {
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 0026e10c to 0026e10f has its CatchHandler @ 0026e1b0 */
    setPath((QUrl *)&local_10,&local_8,2);
  }
  FUN_00198570(&local_8);
LAB_0026e168:
  *(undefined8 *)param_1 = local_10;
  local_10 = 0;
  ~QUrl((QUrl *)&local_10);
  return param_1;
}

