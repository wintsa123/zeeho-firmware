// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign、std::__cxx11::string::_M_append 的调用。
// rea decompile_all
// name: FUN_00422bd0
// address: 0x422bd0
// body: available
// range: 0x422bd0-0x423567 inclusive
// range: 0x423680-0x42368b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00422bd0(long param_1,long *param_2,long param_3,long param_4,undefined8 param_5,
                 long param_6,long param_7)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  int *piVar10;
  code **ppcVar12;
  code **ppcVar11;
  pollfd local_320;
  timespec local_318;
  long *local_308;
  undefined8 uStack_300;
  code *local_2f8;
  undefined1 *local_2f0;
  undefined1 *local_2e8 [2];
  undefined1 auStack_2d8 [16];
  undefined1 *local_2c8 [2];
  undefined1 auStack_2b8 [16];
  undefined1 *local_2a8 [2];
  undefined1 auStack_298 [16];
  undefined1 *local_288 [2];
  undefined1 auStack_278 [16];
  undefined1 *local_268 [2];
  undefined1 auStack_258 [16];
  long *local_248;
  undefined8 uStack_240;
  code *local_238;
  undefined1 *puStack_230;
  code **local_228;
  long lStack_220;
  code *local_218;
  undefined8 *local_210;
  long *local_208;
  undefined8 uStack_200;
  code *local_1f8;
  undefined1 *puStack_1f0;
  code **local_1e8;
  long local_1e0;
  code *local_1d8 [2];
  code **local_1c8;
  undefined8 local_1c0;
  code *local_1b8;
  undefined8 *puStack_1b0;
  undefined8 *local_1a8;
  undefined8 uStack_1a0;
  undefined1 *local_198 [2];
  undefined1 auStack_188 [16];
  char *local_178;
  ulong local_170;
  char acStack_168 [16];
  char *local_158;
  ulong local_150;
  char local_148 [16];
  undefined1 *local_138;
  undefined8 local_130;
  undefined1 local_128 [16];
  undefined1 *local_118;
  undefined8 local_110;
  undefined1 local_108 [16];
  undefined8 local_f8;
  char local_f0;
  undefined1 *local_e8;
  undefined8 local_e0;
  undefined1 local_d8 [16];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [16];
  undefined1 *local_a8;
  undefined8 local_a0;
  undefined1 local_98 [16];
  undefined1 *local_88;
  undefined8 local_80;
  undefined1 local_78 [16];
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 *local_30;
  undefined8 local_28;
  undefined1 local_20 [16];
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_0040cdd8(local_198,&DAT_0044af30);
                    /* try { // try from 00422c28 to 00422c2b has its CatchHandler @ 00423658 */
  FUN_0040cdd8(&local_178,&DAT_0044ade8);
  local_158 = local_148;
  local_138 = local_128;
  local_118 = local_108;
  local_e8 = local_d8;
  local_c8 = local_b8;
  local_a8 = local_98;
  local_68 = &local_38;
  local_88 = local_78;
  local_150 = 0;
  local_148[0] = '\0';
  local_130 = 0;
  local_128[0] = 0;
  local_110 = 0;
  local_108[0] = 0;
  local_f8 = 0;
  local_f0 = '\0';
  local_e0 = 0;
  local_d8[0] = 0;
  local_c0 = 0;
  local_b8[0] = 0;
  local_a0 = 0;
  local_98[0] = 0;
  local_80 = 0;
  local_78[0] = 0;
  local_60 = 1;
  local_30 = local_20;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0x3f800000;
  local_40 = 0;
  local_38 = 0;
  local_28 = 0;
  local_20[0] = 0;
  local_2f8 = (code *)0x0;
  local_10 = 0;
  local_8 = 0;
                    /* try { // try from 00422cec to 00422d0b has its CatchHandler @ 0042372c */
  cVar3 = FUN_0041a410(param_3);
  if (cVar3 != '\0') {
    FUN_0040cdd8((string *)&local_1c8,"Content-Type");
                    /* try { // try from 00422d20 to 00422d2f has its CatchHandler @ 004236c4 */
    uVar6 = FUN_00419e48(param_3 + 0x90,(string *)&local_1c8,"",0);
    FUN_0040cdd8(local_2e8,uVar6);
    if (local_1c8 != &local_1b8) {
      operator_delete(local_1c8);
    }
    puStack_1b0 = &local_1c0;
    local_1e8 = local_1d8;
    local_1d8[0] = (code *)((ulong)local_1d8[0] & 0xffffffffffffff00);
    local_1e0 = 0;
    local_1c0 = (ulong)local_1c0._4_4_ << 0x20;
    local_1b8 = (code *)0x0;
    uStack_1a0 = 0;
    local_1a8 = puStack_1b0;
                    /* try { // try from 00422d70 to 00422dd3 has its CatchHandler @ 00423718 */
    FUN_0040e478(local_2a8,local_2e8,(string *)&local_1c8);
    if (local_2a8[0] != auStack_298) {
      operator_delete(local_2a8[0]);
    }
    FUN_0040cdd8(local_2c8,"boundary");
    puVar7 = (undefined8 *)FUN_00414d58((string *)&local_1c8,local_2c8);
    if (local_2c8[0] != auStack_2b8) {
      operator_delete(local_2c8[0]);
    }
    if (puVar7 == &local_1c0) {
      FUN_00410b98((string *)&local_1c8,local_1b8);
    }
    else {
      std::__cxx11::string::_M_assign((string *)&local_1e8,(string *)(puVar7 + 8));
      lVar1 = local_1e0;
      FUN_00410b98((string *)&local_1c8,local_1b8);
      if (lVar1 != 0) {
        std::__cxx11::string::operator=((string *)&local_158,(string *)&local_1e8);
                    /* try { // try from 00422e04 to 00422e07 has its CatchHandler @ 00423734 */
        std::operator+((string *)local_198,(string *)&local_158);
                    /* try { // try from 00422e14 to 00422e17 has its CatchHandler @ 0042360c */
        puVar7 = (undefined8 *)
                 std::__cxx11::string::_M_append((string *)local_268,local_178,local_170);
        local_1c8 = &local_1b8;
        if ((code **)*puVar7 == (code **)(puVar7 + 2)) {
          local_1b8 = (code *)puVar7[2];
          puStack_1b0 = (undefined8 *)puVar7[3];
        }
        else {
          local_1b8 = (code *)puVar7[2];
          local_1c8 = (code **)*puVar7;
        }
        local_1c0 = puVar7[1];
        *puVar7 = puVar7 + 2;
        puVar7[1] = 0;
        *(undefined1 *)(puVar7 + 2) = 0;
        std::__cxx11::string::operator=((string *)&local_138,(string *)&local_1c8);
        if (local_1c8 != &local_1b8) {
          operator_delete(local_1c8);
        }
        if (local_268[0] != auStack_258) {
          operator_delete(local_268[0]);
        }
                    /* try { // try from 00422e90 to 00422e93 has its CatchHandler @ 00423734 */
        std::operator+((string *)&local_178,(string *)local_198);
                    /* try { // try from 00422ea0 to 00422ea3 has its CatchHandler @ 004236ac */
        puVar7 = (undefined8 *)
                 std::__cxx11::string::_M_append((string *)local_288,local_158,local_150);
        local_1c8 = &local_1b8;
        if ((code **)*puVar7 == (code **)(puVar7 + 2)) {
          local_1b8 = (code *)puVar7[2];
          puStack_1b0 = (undefined8 *)puVar7[3];
        }
        else {
          local_1b8 = (code *)puVar7[2];
          local_1c8 = (code **)*puVar7;
        }
        local_1c0 = puVar7[1];
        *puVar7 = puVar7 + 2;
        puVar7[1] = 0;
        *(undefined1 *)(puVar7 + 2) = 0;
        std::__cxx11::string::operator=((string *)&local_118,(string *)&local_1c8);
        if (local_1c8 != &local_1b8) {
          operator_delete(local_1c8);
        }
        if (local_288[0] != auStack_278) {
          operator_delete(local_288[0]);
        }
        local_238 = (code *)0x0;
                    /* try { // try from 00422f18 to 00422f1b has its CatchHandler @ 0042368c */
        plVar8 = operator_new(0x18);
        puStack_230 = local_2f0;
        local_238 = local_2f8;
        uVar6 = uStack_300;
        *plVar8 = (long)local_198;
        plVar8[1] = param_6;
        plVar8[2] = param_7;
        uStack_300 = uStack_240;
        local_2f8 = FUN_0040bc40;
        local_2f0 = &LAB_00421a38;
        local_248 = local_308;
        uStack_240 = uVar6;
        local_308 = plVar8;
        if (local_238 != (code *)0x0) {
          (*local_238)(&local_248,&local_248,3);
        }
        if (local_1e8 != local_1d8) {
          operator_delete(local_1e8);
        }
        if (local_2e8[0] != auStack_2d8) {
          operator_delete(local_2e8[0]);
        }
        goto LAB_00422fa0;
      }
    }
    *(undefined4 *)(param_4 + 0x20) = 400;
    local_1c8 = (code **)CONCAT44(local_1c8._4_4_,0x1b);
                    /* try { // try from 0042338c to 0042338f has its CatchHandler @ 00423734 */
    FUN_0040dd90(param_1,(string *)&local_1c8,param_3);
    if (local_1e8 != local_1d8) {
      operator_delete(local_1e8);
    }
    if (local_2e8[0] != auStack_2d8) {
      operator_delete(local_2e8[0]);
    }
    bVar2 = false;
    goto LAB_004230b0;
  }
                    /* try { // try from 004231c8 to 004231cb has its CatchHandler @ 0042372c */
  FUN_00410140(&local_1c8,param_5);
  puVar7 = local_210;
  lVar1 = lStack_220;
  ppcVar12 = local_228;
  local_1f8 = (code *)0x0;
  local_228 = local_1c8;
  lStack_220 = local_1c0;
  local_1c8 = ppcVar12;
  local_1c0 = lVar1;
  local_218 = local_1b8;
  local_210 = puStack_1b0;
  local_1b8 = (code *)0x0;
  puStack_1b0 = puVar7;
                    /* try { // try from 00423200 to 00423203 has its CatchHandler @ 004236c8 */
  plVar8 = operator_new(0x20);
  puStack_1f0 = local_2f0;
  local_1f8 = local_2f8;
  uVar6 = uStack_300;
  puVar7 = (undefined8 *)plVar8[3];
  plVar8[2] = (long)local_218;
  plVar8[3] = (long)local_210;
  ppcVar12 = (code **)*plVar8;
  lVar1 = plVar8[1];
  *plVar8 = (long)local_228;
  plVar8[1] = lStack_220;
  uStack_300 = uStack_200;
  local_2f8 = (code *)&LAB_004101b0;
  local_208 = local_308;
  uStack_200 = uVar6;
  local_2f0 = &LAB_0040b560;
  local_218 = (code *)0x0;
  local_308 = plVar8;
  local_228 = ppcVar12;
  lStack_220 = lVar1;
  local_210 = puVar7;
  if ((local_1f8 != (code *)0x0) &&
     ((*local_1f8)(&local_208,&local_208,3), local_218 != (code *)0x0)) {
    (*local_218)(&local_228,&local_228,3);
  }
  if (local_1b8 != (code *)0x0) {
    (*local_1b8)(&local_1c8,&local_1c8,3);
  }
LAB_00422fa0:
                    /* try { // try from 00422fac to 00422faf has its CatchHandler @ 0042372c */
  FUN_0040cdd8(&local_1c8,"Content-Length");
  lVar1 = param_3 + 0x90;
  if (local_1c8 == (code **)((long)local_1c8 + local_1c0)) goto LAB_00423014;
  uVar4 = 0;
  ppcVar12 = local_1c8;
  do {
    ppcVar11 = (code **)((long)ppcVar12 + 1);
    uVar4 = (uint)*(byte *)ppcVar12 ^ uVar4 * 0x21 & 0x3ffffff;
    ppcVar12 = ppcVar11;
  } while ((code **)((long)local_1c8 + local_1c0) != ppcVar11);
  if (uVar4 == 0x1023988) {
LAB_004232b8:
                    /* try { // try from 004232bc to 004232bf has its CatchHandler @ 00423654 */
    cVar3 = FUN_0041a8e8(lVar1);
    if (cVar3 != '\0') goto LAB_00423028;
    if (local_1c8 != &local_1b8) {
      operator_delete(local_1c8);
    }
                    /* try { // try from 004232e4 to 004232e7 has its CatchHandler @ 0042372c */
    FUN_0040cdd8(&local_1c8,"Connection");
                    /* try { // try from 004232fc to 0042330f has its CatchHandler @ 00423568 */
    uVar6 = FUN_00419e48(lVar1,&local_1c8,"",0);
    FUN_0040cdd8((string *)&local_1e8,uVar6);
    if (local_1c8 != &local_1b8) {
      operator_delete(local_1c8);
    }
    iVar5 = std::__cxx11::string::compare((string *)&local_1e8,"close");
    if ((iVar5 == 0) ||
       ((iVar5 = std::__cxx11::string::compare((string *)(param_3 + 0x170),"HTTP/1.0"), iVar5 == 0
        && (iVar5 = std::__cxx11::string::compare((string *)&local_1e8,"Keep-Alive"), iVar5 != 0))))
    {
      if (local_1e8 != local_1d8) {
        operator_delete(local_1e8);
      }
      if (*(long *)(param_1 + 0x88) - 1U < 0xfffffffffffffffd || *(long *)(param_1 + 0x88) == -2) {
                    /* try { // try from 004233dc to 004233f7 has its CatchHandler @ 0042372c */
        cVar3 = (**(code **)(*param_2 + 0x10))(param_2);
        if (cVar3 == '\0') {
          iVar5 = (**(code **)(*param_2 + 0x50))(param_2);
          if (iVar5 == -1) goto LAB_0042335c;
          local_320.events = 1;
          local_320.revents = 0;
          local_320.fd = iVar5;
LAB_004234e0:
          iVar5 = poll(&local_320,1,0);
          if (iVar5 < 0) {
            piVar10 = __errno_location();
            if (*piVar10 != 4) goto LAB_0042335c;
            local_318.tv_sec = 0;
            local_318.tv_nsec = 1000;
            do {
              iVar5 = nanosleep(&local_318,&local_318);
              if (iVar5 != -1) break;
            } while (*piVar10 == 4);
            goto LAB_004234e0;
          }
          if (iVar5 < 1) {
            bVar2 = true;
            goto LAB_004230b0;
          }
        }
        uVar6 = *(undefined8 *)(param_1 + 0x88);
        FUN_0040e930(&local_1c8,&local_308);
                    /* try { // try from 00423404 to 00423407 has its CatchHandler @ 004235e8 */
        iVar5 = FUN_0040da68(param_2,uVar6,&local_1c8);
        if (local_1b8 != (code *)0x0) {
          (*local_1b8)(&local_1c8,&local_1c8,3);
        }
        if (iVar5 == 1) {
          *(undefined4 *)(param_4 + 0x20) = 0x19d;
          bVar2 = false;
        }
        else {
          bVar2 = iVar5 == 0;
        }
        goto LAB_004230b0;
      }
    }
    else if (local_1e8 != local_1d8) {
      bVar2 = true;
      operator_delete(local_1e8);
      goto LAB_004230b0;
    }
  }
  else {
    if (uVar4 < 0x1023989) {
      if (uVar4 != 0xf9e4e2) goto LAB_00423014;
      goto LAB_004232b8;
    }
    if ((uVar4 == 0x2e536ab) || (uVar4 == 0x2f09981)) goto LAB_004232b8;
LAB_00423014:
    lVar9 = FUN_00419a68(lVar1,&local_1c8);
    if (lVar9 == 0) goto LAB_004232b8;
LAB_00423028:
    if (local_1c8 != &local_1b8) {
      operator_delete(local_1c8);
    }
    uVar6 = *(undefined8 *)(param_1 + 0x88);
    local_1d8[0] = (code *)0x0;
                    /* try { // try from 00423050 to 00423053 has its CatchHandler @ 00423678 */
    FUN_0040e930(&local_1c8,&local_308);
                    /* try { // try from 00423074 to 00423077 has its CatchHandler @ 004235ac */
    cVar3 = FUN_00422af0(param_2,param_3,uVar6,param_4 + 0x20,&local_1e8,&local_1c8,1);
    if (local_1b8 != (code *)0x0) {
      (*local_1b8)(&local_1c8,&local_1c8,3);
    }
    if (local_1d8[0] != (code *)0x0) {
      (*local_1d8[0])(&local_1e8,&local_1e8,3);
    }
    bVar2 = false;
    if (cVar3 == '\0') goto LAB_004230b0;
    *(undefined1 *)(param_3 + 0x338) = 1;
                    /* try { // try from 00423474 to 0042351f has its CatchHandler @ 0042372c */
    cVar3 = FUN_0041a410(param_3);
    if ((cVar3 != '\0') && (local_f0 == '\0')) {
      *(undefined4 *)(param_4 + 0x20) = 400;
      local_1c8 = (code **)CONCAT44(local_1c8._4_4_,0x1b);
      FUN_0040dd90(param_1,&local_1c8,param_3);
      bVar2 = false;
      goto LAB_004230b0;
    }
  }
LAB_0042335c:
  bVar2 = true;
LAB_004230b0:
  if (local_2f8 != (code *)0x0) {
    (*local_2f8)(&local_308,&local_308,3);
  }
  if (local_30 != local_20) {
    operator_delete(local_30);
  }
  FUN_00410968(&local_68);
  if (local_88 != local_78) {
    operator_delete(local_88);
  }
  if (local_a8 != local_98) {
    operator_delete(local_a8);
  }
  if (local_c8 != local_b8) {
    operator_delete(local_c8);
  }
  if (local_e8 != local_d8) {
    operator_delete(local_e8);
  }
  if (local_118 != local_108) {
    operator_delete(local_118);
  }
  if (local_138 != local_128) {
    operator_delete(local_138);
  }
  if (local_158 != local_148) {
    operator_delete(local_158);
  }
  if (local_178 != acStack_168) {
    operator_delete(local_178);
  }
  if (local_198[0] != auStack_188) {
    operator_delete(local_198[0]);
  }
  return bVar2;
}

