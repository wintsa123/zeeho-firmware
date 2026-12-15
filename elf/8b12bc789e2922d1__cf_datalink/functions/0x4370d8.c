// 功能：功能未能确认；可见对 std::__cxx11::string::compare 的调用。
// rea decompile_all
// name: FUN_004370d8
// address: 0x4370d8
// body: available
// range: 0x4370d8-0x437573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

char FUN_004370d8(long param_1,string *param_2,long param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  char local_a1;
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  undefined1 *puStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 *puStack_68;
  undefined8 *local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined1 *puStack_48;
  undefined8 *local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined1 *local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined1 *local_10;
  undefined1 *local_8;
  
  if ((*(long *)(param_1 + 0x280) != 0) && (iVar6 = (**(code **)(param_1 + 0x288))(), iVar6 == 0)) {
    return '\x01';
  }
  iVar6 = std::__cxx11::string::compare(param_2,"GET");
  if ((iVar6 == 0) || (iVar6 = std::__cxx11::string::compare(param_2,"HEAD"), iVar6 == 0)) {
    cVar5 = FUN_00436708(param_1,param_2,param_3);
    if (cVar5 != '\0') {
      return '\x01';
    }
    iVar6 = std::__cxx11::string::compare(param_2,"POST");
  }
  else {
    iVar6 = std::__cxx11::string::compare(param_2,"POST");
  }
  if ((((iVar6 != 0) && (iVar6 = std::__cxx11::string::compare(param_2,"PUT"), iVar6 != 0)) &&
      (iVar6 = std::__cxx11::string::compare(param_2,"PATCH"), iVar6 != 0)) &&
     ((iVar6 = std::__cxx11::string::compare(param_2,"DELETE"), iVar6 != 0 &&
      (cVar5 = FUN_0041b0f0(param_2), cVar5 == '\0')))) goto LAB_004373e4;
  local_a1 = '\0';
  local_90 = (undefined1 *)0x0;
                    /* try { // try from 00437168 to 0043716b has its CatchHandler @ 004375ac */
  local_a0 = operator_new(0x28);
  *local_a0 = param_4;
  local_a0[1] = param_2;
  local_a0[2] = param_3;
  local_a0[3] = param_1;
  local_a0[4] = &local_a1;
  local_90 = &LAB_0040ba00;
  puStack_88 = &LAB_00423878;
  local_30 = (undefined1 *)0x0;
                    /* try { // try from 004371a0 to 004371a3 has its CatchHandler @ 004375d4 */
  puVar7 = operator_new(0x28);
  uVar4 = uStack_38;
  puVar3 = puStack_88;
  puVar2 = local_90;
  puVar1 = local_a0;
  *puVar7 = param_4;
  puVar7[1] = param_2;
  puVar7[2] = param_3;
  puVar7[3] = param_1;
  puVar7[4] = &local_a1;
  local_80 = local_a0;
  uStack_78 = uStack_98;
  local_70 = local_90;
  puStack_68 = puStack_88;
  uStack_58 = uStack_38;
  local_50 = &LAB_0040bab0;
  puStack_48 = &LAB_00423a20;
  local_60 = puVar7;
  local_40 = puVar7;
  iVar6 = std::__cxx11::string::compare(param_2,"POST");
  if (iVar6 == 0) {
    uStack_78 = uVar4;
    local_70 = (undefined1 *)0x0;
    puStack_68 = local_28;
    local_60 = local_20;
    uStack_58 = uStack_18;
    local_50 = (undefined1 *)0x0;
    puStack_48 = local_8;
    local_40 = puVar1;
    uStack_38 = uStack_98;
    local_30 = puVar2;
    local_28 = puVar3;
    uStack_18 = uVar4;
    local_10 = &LAB_0040bab0;
    local_8 = &LAB_00423a20;
    local_80 = puVar7;
    local_20 = puVar7;
                    /* try { // try from 00437258 to 0043725b has its CatchHandler @ 00437574 */
    cVar5 = FUN_00416c50(param_1,param_2,param_3,&local_40,param_1 + 0x158);
    FUN_0040dcd0(&local_40);
LAB_0043726c:
    if (cVar5 != '\0') {
      if (local_a1 != '\0') {
        *(undefined4 *)(param_3 + 0x20) = 0x19d;
        *(undefined8 *)(param_3 + 0xc0) = 0;
        **(undefined1 **)(param_3 + 0xb8) = 0;
        *(undefined8 *)(param_3 + 0x130) = 0;
        if (*(code **)(param_3 + 0x148) == (code *)0x0) {
          cVar5 = '\0';
        }
        else {
          cVar5 = '\0';
          (**(code **)(param_3 + 0x148))(param_3 + 0x138,param_3 + 0x138,3);
          *(undefined8 *)(param_3 + 0x148) = 0;
          *(undefined8 *)(param_3 + 0x150) = 0;
        }
      }
      FUN_0040dcd0(&local_80);
      return cVar5;
    }
  }
  else {
    iVar6 = std::__cxx11::string::compare(param_2,"PUT");
    if (iVar6 == 0) {
      FUN_0040dd28(&local_40,&local_80);
                    /* try { // try from 004374e0 to 004374e3 has its CatchHandler @ 00437594 */
      cVar5 = FUN_00416c50(param_1,param_2,param_3,&local_40,param_1 + 0x188);
LAB_004373c0:
      FUN_0040dcd0(&local_40);
      goto LAB_0043726c;
    }
    iVar6 = std::__cxx11::string::compare(param_2,"PATCH");
    if (iVar6 == 0) {
      FUN_0040dd28(&local_40,&local_80);
                    /* try { // try from 004373bc to 004373bf has its CatchHandler @ 004375a4 */
      cVar5 = FUN_00416c50(param_1,param_2,param_3,&local_40,param_1 + 0x1b8);
      goto LAB_004373c0;
    }
    iVar6 = std::__cxx11::string::compare(param_2,"DELETE");
    if (iVar6 == 0) {
      FUN_0040dd28(&local_40,&local_80);
                    /* try { // try from 00437534 to 00437537 has its CatchHandler @ 004375a8 */
      cVar5 = FUN_00416c50(param_1,param_2,param_3,&local_40,param_1 + 0x1e8);
      goto LAB_004373c0;
    }
  }
  FUN_0040dcd0(&local_80);
LAB_004373e4:
  iVar6 = std::__cxx11::string::compare(param_2,"GET");
  if ((iVar6 == 0) || (iVar6 = std::__cxx11::string::compare(param_2,"HEAD"), iVar6 == 0)) {
    lVar8 = param_1 + 0x128;
  }
  else {
    iVar6 = std::__cxx11::string::compare(param_2,"POST");
    if (iVar6 == 0) {
      lVar8 = param_1 + 0x140;
    }
    else {
      iVar6 = std::__cxx11::string::compare(param_2,"PUT");
      if (iVar6 == 0) {
        lVar8 = param_1 + 0x170;
      }
      else {
        iVar6 = std::__cxx11::string::compare(param_2,"DELETE");
        if (iVar6 == 0) {
          lVar8 = param_1 + 0x1d0;
        }
        else {
          iVar6 = std::__cxx11::string::compare(param_2,"OPTIONS");
          if (iVar6 == 0) {
            lVar8 = param_1 + 0x200;
          }
          else {
            iVar6 = std::__cxx11::string::compare(param_2,"PATCH");
            if (iVar6 != 0) {
              *(undefined4 *)(param_3 + 0x20) = 400;
              return '\0';
            }
            lVar8 = param_1 + 0x1a0;
          }
        }
      }
    }
  }
  cVar5 = FUN_00423f48(param_1,param_2,param_3,lVar8,param_4);
  return cVar5;
}

