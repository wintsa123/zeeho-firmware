// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace、std::__cxx11::string::_M_append 的调用。
// rea decompile_all
// name: FUN_004176d8
// address: 0x4176d8
// body: available
// range: 0x4176d8-0x41794f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_004176d8(long *param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong *local_c0;
  ulong uStack_b8;
  ulong local_b0 [2];
  ulong *local_a0;
  ulong local_98;
  ulong local_90 [2];
  undefined8 *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  ulong *local_60;
  ulong uStack_58;
  ulong local_50 [2];
  ulong *local_40;
  ulong local_38;
  ulong local_30 [2];
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (((*(int *)(param_2 + 0x80) < 0) || ((*(uint *)(param_2 + 0x10) & 0xf000) != 0x8000)) ||
     (lVar2 = *(long *)(param_2 + 0x58), lVar2 < 0)) {
    *param_1 = (long)(param_1 + 2);
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    return param_1;
  }
  uVar3 = *(undefined8 *)(param_2 + 0x30);
  FUN_0040cdd8(&local_c0,&DAT_0044a848);
                    /* try { // try from 00417748 to 0041774b has its CatchHandler @ 004179e0 */
  FUN_00417560(&local_a0,lVar2);
  if (local_c0 == local_b0) {
    local_b0[0] = 0xf;
  }
  if (local_b0[0] < uStack_b8 + local_98) {
    if (local_a0 == local_90) {
      local_90[0] = 0xf;
    }
    if (local_90[0] < uStack_b8 + local_98) goto LAB_00417790;
                    /* try { // try from 00417934 to 00417937 has its CatchHandler @ 00417950 */
    puVar1 = (undefined8 *)
             std::__cxx11::string::_M_replace((string *)&local_a0,0,0,(char *)local_c0,uStack_b8);
  }
  else {
LAB_00417790:
                    /* try { // try from 00417794 to 00417797 has its CatchHandler @ 00417950 */
    puVar1 = (undefined8 *)
             std::__cxx11::string::_M_append((string *)&local_c0,(char *)local_a0,local_98);
  }
  local_80 = &local_70;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    local_70 = puVar1[2];
    uStack_68 = puVar1[3];
  }
  else {
    local_70 = puVar1[2];
    local_80 = (undefined8 *)*puVar1;
  }
  local_78 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
                    /* try { // try from 004177dc to 004177df has its CatchHandler @ 004179f8 */
  std::operator+((string *)&local_80,"-");
                    /* try { // try from 004177e8 to 004177eb has its CatchHandler @ 004179f0 */
  FUN_00417560(&local_40,uVar3);
  if (local_60 == local_50) {
    local_50[0] = 0xf;
  }
  if (local_50[0] < uStack_58 + local_38) {
    if (local_40 == local_30) {
      local_30[0] = 0xf;
    }
    if (uStack_58 + local_38 <= local_30[0]) {
                    /* try { // try from 00417948 to 0041794b has its CatchHandler @ 004179e8 */
      puVar1 = (undefined8 *)
               std::__cxx11::string::_M_replace((string *)&local_40,0,0,(char *)local_60,uStack_58);
      goto LAB_00417838;
    }
  }
                    /* try { // try from 00417834 to 00417837 has its CatchHandler @ 004179e8 */
  puVar1 = (undefined8 *)
           std::__cxx11::string::_M_append((string *)&local_60,(char *)local_40,local_38);
LAB_00417838:
  local_20 = &local_10;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    local_10 = puVar1[2];
    uStack_8 = puVar1[3];
  }
  else {
    local_10 = puVar1[2];
    local_20 = (undefined8 *)*puVar1;
  }
  local_18 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
                    /* try { // try from 0041787c to 0041787f has its CatchHandler @ 00417984 */
  std::operator+((string *)&local_20,"\"");
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  if (local_80 != &local_70) {
    operator_delete(local_80);
  }
  if (local_a0 != local_90) {
    operator_delete(local_a0);
  }
  if (local_c0 != local_b0) {
    operator_delete(local_c0);
  }
  return param_1;
}

