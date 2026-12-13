// 功能：构造 future_error 对象。
// rea decompile_all
// name: std::future_error::future_error
// address: 0x5f5960
// body: available
// range: 0x5f5960-0x5f5a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::future_error::future_error(std::error_code) */

void __thiscall std::future_error::future_error(future_error *this,undefined8 param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  (**(code **)(*param_3 + 0x20))((string *)local_20,param_3);
                    /* try { // try from 005f59b0 to 005f59b3 has its CatchHandler @ 005f5a5c */
  puVar1 = (undefined8 *)
           __cxx11::string::_M_replace((string *)local_20,0,0,"std::future_error: ",0x13);
  local_40 = &local_30;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    local_30 = puVar1[2];
    uStack_28 = puVar1[3];
  }
  else {
    local_30 = puVar1[2];
    local_40 = (undefined8 *)*puVar1;
  }
  local_38 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
                    /* try { // try from 005f59f8 to 005f59fb has its CatchHandler @ 005f5a80 */
  std::logic_error::logic_error((logic_error *)this,(string *)&local_40);
  if (local_40 != &local_30) {
    operator_delete(local_40);
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  *(undefined8 *)(this + 0x10) = param_2;
  *(long **)(this + 0x18) = param_3;
  *(code **)this = memcmp;
  return;
}

