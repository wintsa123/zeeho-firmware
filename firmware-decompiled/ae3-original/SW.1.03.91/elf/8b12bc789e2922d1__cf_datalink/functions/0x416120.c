// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: FUN_00416120
// address: 0x416120
// body: available
// range: 0x416120-0x41678f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41678c to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00416120(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,long *param_5,
            long *param_6,long *param_7)

{
  ulong uVar1;
  code **ppcVar2;
  long lVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  code **ppcVar7;
  long lVar8;
  ulong local_268;
  undefined1 local_251;
  ulong local_250;
  long lStack_248;
  ulong local_240;
  long local_238;
  ulong local_230;
  ulong local_228;
  long lStack_220;
  undefined1 auStack_218 [16];
  code *local_208;
  code **local_1f8;
  undefined8 uStack_1f0;
  code *local_1e8;
  undefined1 *puStack_1e0;
  code **local_1d8;
  undefined8 uStack_1d0;
  code *local_1c8;
  undefined1 *puStack_1c0;
  code **local_1b8;
  undefined8 uStack_1b0;
  code *local_1a8;
  undefined1 *puStack_1a0;
  undefined8 local_188;
  undefined8 local_168;
  undefined8 local_158;
  undefined8 auStack_150 [27];
  undefined8 local_78;
  undefined1 local_70;
  undefined1 local_6f;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined **local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  locale alStack_10 [8];
  code ***local_8;
  
  if (*(long *)(param_1 + 0x218) != *(long *)(param_1 + 0x210)) {
    local_268 = 0;
    do {
      local_1d8 = &local_1c8;
      FUN_0040bb60(&local_1d8,&DAT_0044af30,&DAT_0044af32);
                    /* try { // try from 004161b0 to 004161b3 has its CatchHandler @ 00416894 */
      (**(code **)(*param_6 + 0x38))(param_6,local_1d8,uStack_1d0);
      if (local_1d8 != &local_1c8) {
        operator_delete(local_1d8);
      }
      (**(code **)(*param_5 + 0x38))(param_5,*param_2,param_2[1]);
      local_1d8 = &local_1c8;
      FUN_0040bb60(&local_1d8,&DAT_0044ade8,&DAT_0044adea);
                    /* try { // try from 00416210 to 00416213 has its CatchHandler @ 00416898 */
      (**(code **)(*param_6 + 0x38))(param_6,local_1d8,uStack_1d0);
      if (local_1d8 != &local_1c8) {
        operator_delete(local_1d8);
      }
      if (param_3[1] != 0) {
        FUN_0040cdd8(&local_1d8,"Content-Type: ");
                    /* try { // try from 00416254 to 00416257 has its CatchHandler @ 004167f0 */
        (**(code **)(*param_6 + 0x38))(param_6,local_1d8,uStack_1d0);
        if (local_1d8 != &local_1c8) {
          operator_delete(local_1d8);
        }
        (**(code **)(*param_5 + 0x38))(param_5,*param_3,param_3[1]);
        FUN_0040cdd8(&local_1d8,&DAT_0044ade8);
                    /* try { // try from 004162a0 to 004162a3 has its CatchHandler @ 004168a8 */
        (**(code **)(*param_6 + 0x38))(param_6,local_1d8,uStack_1d0);
        if (local_1d8 != &local_1c8) {
          operator_delete(local_1d8);
        }
      }
      local_1d8 = &local_1c8;
      local_228 = *(ulong *)(*(long *)(param_1 + 0x210) + local_268 * 0x10);
      lStack_220 = (*(long *)(*(long *)(param_1 + 0x210) + local_268 * 0x10 + 8) - local_228) + 1;
      FUN_0040bb60(&local_1d8,"Content-Range: ","");
                    /* try { // try from 0041630c to 0041630f has its CatchHandler @ 004168a4 */
      (**(code **)(*param_6 + 0x38))(param_6,local_1d8,uStack_1d0);
      if (local_1d8 != &local_1c8) {
        operator_delete(local_1d8);
      }
      FUN_00412560(&local_1d8,&local_228,param_4);
                    /* try { // try from 00416344 to 00416347 has its CatchHandler @ 004168a0 */
      (**(code **)(*param_5 + 0x38))(param_5,local_1d8,uStack_1d0);
      if (local_1d8 != &local_1c8) {
        operator_delete(local_1d8);
      }
      local_1d8 = &local_1c8;
      FUN_0040bb60(&local_1d8,&DAT_0044ade8,&DAT_0044adea);
                    /* try { // try from 00416388 to 0041638b has its CatchHandler @ 0041689c */
      (**(code **)(*param_6 + 0x38))(param_6,local_1d8,uStack_1d0);
      if (local_1d8 != &local_1c8) {
        operator_delete(local_1d8);
      }
      local_1d8 = &local_1c8;
      FUN_0040bb60(&local_1d8,&DAT_0044ade8,&DAT_0044adea);
                    /* try { // try from 004163cc to 004163cf has its CatchHandler @ 00416890 */
      (**(code **)(*param_6 + 0x38))(param_6,local_1d8,uStack_1d0);
      if (local_1d8 != &local_1c8) {
        operator_delete(local_1d8);
      }
      local_250 = local_228;
      lStack_248 = lStack_220;
      local_240 = local_228;
      uVar1 = local_228 + lStack_220;
      local_251 = (code)0x1;
      ppcVar2 = (code **)*param_7;
      lVar3 = param_7[1];
      local_208 = (code *)0x0;
      lVar8 = *(long *)param_7[2];
      local_1c8 = (code *)0x0;
      local_1a8 = (code *)0x0;
      local_188 = 0;
      local_168 = 0;
      std::ios_base::ios_base((ios_base *)auStack_150);
      local_78 = 0;
      local_70 = 0;
      local_6f = 0;
      local_158 = 0x46da48;
      auStack_150[0] = 0x46da70;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
                    /* try { // try from 00416460 to 00416463 has its CatchHandler @ 00416814 */
      std::ios::init((streambuf *)auStack_150);
      local_48 = (undefined **)0x46d910;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      std::locale::locale(alStack_10);
      local_1e8 = (code *)0x0;
      local_48 = &PTR_LAB_00449368;
      local_8 = &local_1d8;
                    /* try { // try from 004164a4 to 004164a7 has its CatchHandler @ 004167f4 */
      ppcVar7 = operator_new(0x30);
      pcVar5 = local_1c8;
      uVar4 = uStack_1f0;
      *ppcVar7 = (code *)&local_251;
      ppcVar7[1] = (code *)ppcVar2;
      local_1f8 = local_1d8;
      uStack_1f0 = uStack_1d0;
      ppcVar7[2] = (code *)&local_250;
      ppcVar7[3] = (code *)auStack_218;
      ppcVar7[4] = (code *)&lStack_248;
      ppcVar7[5] = (code *)&local_240;
      uStack_1d0 = uVar4;
      local_1e8 = local_1c8;
      puStack_1e0 = puStack_1c0;
      local_1c8 = (code *)&LAB_0040bf48;
      puStack_1c0 = &LAB_0040aa30;
      local_1d8 = ppcVar7;
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(&local_1f8,&local_1f8,3);
      }
      pcVar5 = local_1a8;
      uVar4 = uStack_1f0;
      local_1f8 = local_1b8;
      uStack_1f0 = uStack_1b0;
      local_1e8 = local_1a8;
      puStack_1e0 = puStack_1a0;
      uStack_1b0 = uVar4;
      local_1a8 = (code *)&LAB_0040ab58;
      puStack_1a0 = &LAB_0040ab40;
      local_1b8 = ppcVar2;
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(&local_1f8,&local_1f8,3);
      }
      while (local_250 < uVar1) {
                    /* try { // try from 00416588 to 004165db has its CatchHandler @ 00416790 */
        if (((*(int *)(lVar8 + 0x28) == -1) ||
            (cVar6 = (**(code **)(*ppcVar2 + 0x20))(ppcVar2), cVar6 == '\0')) ||
           (cVar6 = (**(code **)(*ppcVar2 + 0x28))(ppcVar2), cVar6 == '\0')) goto LAB_00416730;
        local_230 = local_250;
        local_238 = uVar1 - local_250;
        if (*(long *)(lVar3 + 0x148) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0041678c to 0041678f has its CatchHandler @ 00416790 */
          std::__throw_bad_function_call();
        }
        cVar6 = (**(code **)(lVar3 + 0x150))(lVar3 + 0x138,&local_230,&local_238,&local_1d8);
        if ((cVar6 == '\0') || (local_251 == (code)0x0)) {
LAB_00416730:
          FUN_0040de48(&local_1d8);
          if (local_208 != (code *)0x0) {
            (*local_208)(auStack_218,auStack_218,3);
          }
          return 0;
        }
      }
      FUN_0040de48(&local_1d8);
      if (local_208 != (code *)0x0) {
        (*local_208)(auStack_218,auStack_218,3);
      }
      local_1d8 = &local_1c8;
      FUN_0040bb60(&local_1d8,&DAT_0044ade8,&DAT_0044adea);
                    /* try { // try from 00416644 to 00416647 has its CatchHandler @ 004167ec */
      (**(code **)(*param_6 + 0x38))(param_6,local_1d8,uStack_1d0);
      if (local_1d8 != &local_1c8) {
        operator_delete(local_1d8);
      }
      local_268 = local_268 + 1;
    } while (local_268 < (ulong)(*(long *)(param_1 + 0x218) - *(long *)(param_1 + 0x210) >> 4));
  }
  FUN_0040cdd8(&local_1d8,&DAT_0044af30);
                    /* try { // try from 004166ac to 004166af has its CatchHandler @ 004168ac */
  (**(code **)(*param_6 + 0x38))(param_6,local_1d8,uStack_1d0);
  if (local_1d8 != &local_1c8) {
    operator_delete(local_1d8);
  }
  (**(code **)(*param_5 + 0x38))(param_5,*param_2,param_2[1]);
  FUN_0040cdd8(&local_1d8,&DAT_0044af30);
                    /* try { // try from 004166fc to 004166ff has its CatchHandler @ 004167bc */
  (**(code **)(*param_6 + 0x38))(param_6,local_1d8,uStack_1d0);
  if (local_1d8 != &local_1c8) {
    operator_delete(local_1d8);
  }
  return 1;
}

