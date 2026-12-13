// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00408ff0
// address: 0x408ff0
// body: available
// range: 0x408ff0-0x409023 inclusive
// range: 0x409028-0x40a683 inclusive
// range: 0x40a688-0x40b3d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40b3d0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00408ff0(double param_1,double param_2,int param_3)

{
  long lVar1;
  int iVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined4 local_28 [2];
  char *local_20;
  double local_18;
  double dStack_10;
  double local_8;
  
  local_18 = param_1;
  dStack_10 = param_2;
  switch(param_3) {
  case 1:
  case 0x65:
  case 0xc9:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = "acos";
    }
    else if (param_3 < 200) {
      local_20 = "acosf";
    }
    else {
      local_20 = "acosl";
    }
    if (DAT_00526cc8 == 0) {
      local_8 = 3.4028234663852886e+38;
    }
    else {
      local_8 = NAN;
      if (DAT_00526cc8 == 2) {
LAB_0040a6e8:
        local_8 = NAN;
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
        break;
      }
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("acos: DOMAIN error\n",1,0x13,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    break;
  case 2:
  case 0x66:
  case 0xca:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = "asin";
    }
    else if (param_3 < 200) {
      local_20 = "asinf";
    }
    else {
      local_20 = "asinl";
    }
    if (DAT_00526cc8 == 0) {
      local_8 = 3.4028234663852886e+38;
    }
    else {
      local_8 = NAN;
      if (DAT_00526cc8 == 2) goto LAB_0040a6e8;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("asin: DOMAIN error\n",1,0x13,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    break;
  case 3:
  case 0x67:
  case 0xcb:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = "atan2";
    }
    else if (param_3 < 200) {
      local_20 = "atan2f";
    }
    else {
      local_20 = "atan2l";
    }
    local_18 = param_2;
    dStack_10 = param_1;
    if (DAT_00526cc8 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("_LIB_VERSION == _SVID_","../sysdeps/ieee754/k_standard.c",0xa3,
                   "__kernel_standard");
    }
    local_8 = 3.4028234663852886e+38;
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("atan2: DOMAIN error\n",1,0x14,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    break;
  case 4:
  case 0x68:
  case 0xcc:
    local_28[0] = 3;
    if (param_3 < 100) {
      local_20 = "hypot";
    }
    else if (param_3 < 200) {
      local_20 = "hypotf";
    }
    else {
      local_20 = "hypotl";
    }
    if (DAT_00526cc8 == 0) {
      local_8 = 3.4028234663852886e+38;
    }
    else {
      local_8 = INFINITY;
      if (DAT_00526cc8 == 2) {
LAB_0040a7a0:
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
        local_8 = INFINITY;
        break;
      }
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    }
    break;
  case 5:
  case 0x69:
  case 0xcd:
    local_28[0] = 3;
    if (param_3 < 100) {
      local_20 = "cosh";
    }
    else if (param_3 < 200) {
      local_20 = "coshf";
    }
    else {
      local_20 = "coshl";
    }
    if (DAT_00526cc8 == 0) {
      local_8 = 3.4028234663852886e+38;
    }
    else {
      local_8 = INFINITY;
      if (DAT_00526cc8 == 2) goto LAB_0040a7a0;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    }
    break;
  case 6:
  case 0x6a:
  case 0xce:
    local_28[0] = 3;
    if (param_3 < 100) {
      local_20 = &DAT_004ce260;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce268;
    }
    else {
      local_20 = &LAB_004ce258;
    }
    if (DAT_00526cc8 == 0) {
      local_8 = 3.4028234663852886e+38;
    }
    else {
      local_8 = INFINITY;
      if (DAT_00526cc8 == 2) goto LAB_0040a7a0;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    }
    break;
  case 7:
  case 0x6b:
  case 0xcf:
    local_28[0] = 4;
    if (param_3 < 100) {
      local_20 = &DAT_004ce260;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce268;
    }
    else {
      local_20 = &LAB_004ce258;
    }
    local_8 = 0.0;
    if (DAT_00526cc8 == 2) {
      lVar1 = tpidr_el0;
      local_8 = 0.0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    }
    else {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
      }
    }
    break;
  case 8:
  case 0x6c:
  case 0xd0:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = &DAT_004ce278;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce280;
    }
    else {
      local_20 = &DAT_004ce270;
    }
    if (DAT_00526cc8 == 0) {
      local_8 = -3.4028234663852886e+38;
    }
    else {
      local_8 = -INFINITY;
      if (DAT_00526cc8 == 2) {
LAB_0040a734:
        local_8 = -INFINITY;
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
        break;
      }
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("y0: DOMAIN error\n",1,0x11,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    break;
  case 9:
  case 0x6d:
  case 0xd1:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = &DAT_004ce278;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce280;
    }
    else {
      local_20 = &DAT_004ce270;
    }
    if (DAT_00526cc8 == 0) {
      local_8 = -3.4028234663852886e+38;
    }
    else {
      local_8 = NAN;
      if (DAT_00526cc8 == 2) goto LAB_0040a6e8;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("y0: DOMAIN error\n",1,0x11,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    break;
  case 10:
  case 0x6e:
  case 0xd2:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = &DAT_004ce290;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce298;
    }
    else {
      local_20 = &DAT_004ce288;
    }
    if (DAT_00526cc8 == 0) {
      local_8 = -3.4028234663852886e+38;
    }
    else {
      local_8 = -INFINITY;
      if (DAT_00526cc8 == 2) goto LAB_0040a734;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("y1: DOMAIN error\n",1,0x11,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    break;
  case 0xb:
  case 0x6f:
  case 0xd3:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = &DAT_004ce290;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce298;
    }
    else {
      local_20 = &DAT_004ce288;
    }
    if (DAT_00526cc8 == 0) {
      local_8 = -3.4028234663852886e+38;
    }
    else {
      local_8 = NAN;
      if (DAT_00526cc8 == 2) goto LAB_0040a6e8;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("y1: DOMAIN error\n",1,0x11,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    break;
  case 0xc:
  case 0x70:
  case 0xd4:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = &DAT_004ce2a8;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce2b0;
    }
    else {
      local_20 = &DAT_004ce2a0;
    }
    if (DAT_00526cc8 == 0) {
      local_8 = -3.4028234663852886e+38;
    }
    else {
      if ((0.0 <= param_1) || (((int)param_1 & 1U) == 0)) {
        local_8 = -INFINITY;
      }
      else {
        local_8 = INFINITY;
      }
      if (DAT_00526cc8 == 2) {
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
        break;
      }
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("yn: DOMAIN error\n",1,0x11,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    break;
  case 0xd:
  case 0x71:
  case 0xd5:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = &DAT_004ce2a8;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce2b0;
    }
    else {
      local_20 = &DAT_004ce2a0;
    }
    if (DAT_00526cc8 == 0) {
      local_8 = -3.4028234663852886e+38;
    }
    else {
      local_8 = NAN;
      if (DAT_00526cc8 == 2) goto LAB_0040a6e8;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("yn: DOMAIN error\n",1,0x11,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    break;
  case 0xe:
  case 0x72:
  case 0xd6:
    local_28[0] = 3;
    if (param_3 < 100) {
      local_20 = "lgamma";
    }
    else if (param_3 < 200) {
      local_20 = "lgammaf";
    }
    else {
      local_20 = "lgammal";
    }
    if (DAT_00526cc8 == 0) {
      local_8 = 3.4028234663852886e+38;
    }
    else {
      local_8 = INFINITY;
      if (DAT_00526cc8 == 2) goto LAB_0040a7a0;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    }
    break;
  case 0xf:
  case 0x73:
  case 0xd7:
    local_28[0] = 2;
    if (param_3 < 100) {
      local_20 = "lgamma";
    }
    else if (param_3 < 200) {
      local_20 = "lgammaf";
    }
    else {
      local_20 = "lgammal";
    }
    if (DAT_00526cc8 == 0) {
      local_8 = 3.4028234663852886e+38;
    }
    else {
      local_8 = INFINITY;
      if (DAT_00526cc8 == 2) goto LAB_0040a7a0;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("lgamma: SING error\n",1,0x13,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    break;
  case 0x10:
  case 0x74:
  case 0xd8:
    local_28[0] = 2;
    if (param_3 < 100) {
      local_20 = &DAT_004ce2d8;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce2e0;
    }
    else {
      local_20 = &LAB_004ce2d0;
    }
    if (DAT_00526cc8 == 0) {
      local_8 = -3.4028234663852886e+38;
    }
    else {
      local_8 = -INFINITY;
      if (DAT_00526cc8 == 2) goto LAB_0040a734;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("log: SING error\n",1,0x10,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    break;
  case 0x11:
  case 0x75:
  case 0xd9:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = &DAT_004ce2d8;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce2e0;
    }
    else {
      local_20 = &LAB_004ce2d0;
    }
    if (DAT_00526cc8 == 0) {
      local_8 = -3.4028234663852886e+38;
    }
    else {
      local_8 = NAN;
      if (DAT_00526cc8 == 2) goto LAB_0040a6e8;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("log: DOMAIN error\n",1,0x12,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    break;
  case 0x12:
  case 0x76:
  case 0xda:
    local_28[0] = 2;
    if (param_3 < 100) {
      local_20 = "log10";
    }
    else if (param_3 < 200) {
      local_20 = "log10f";
    }
    else {
      local_20 = "log10l";
    }
    if (DAT_00526cc8 == 0) {
      local_8 = -3.4028234663852886e+38;
    }
    else {
      local_8 = -INFINITY;
      if (DAT_00526cc8 == 2) goto LAB_0040a734;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("log10: SING error\n",1,0x12,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    break;
  case 0x13:
  case 0x77:
  case 0xdb:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = "log10";
    }
    else if (param_3 < 200) {
      local_20 = "log10f";
    }
    else {
      local_20 = "log10l";
    }
    if (DAT_00526cc8 == 0) {
      local_8 = -3.4028234663852886e+38;
    }
    else {
      local_8 = NAN;
      if (DAT_00526cc8 == 2) goto LAB_0040a6e8;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("log10: DOMAIN error\n",1,0x14,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    break;
  case 0x14:
  case 0x78:
  case 0xdc:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = &DAT_004ce308;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce310;
    }
    else {
      local_20 = &LAB_004ce300;
    }
    local_8 = 0.0;
    if (DAT_00526cc8 == 0) {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        FUN_0042ac08("pow(0,0): DOMAIN error\n",1,0x17,PTR_DAT_00525940);
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
      }
      break;
    }
    goto LAB_00409d34;
  case 0x15:
  case 0x79:
  case 0xdd:
    local_28[0] = 3;
    if (param_3 < 100) {
      local_20 = &DAT_004ce308;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce310;
    }
    else {
      local_20 = &LAB_004ce300;
    }
    if (DAT_00526cc8 == 0) {
      local_8 = 3.4028234663852886e+38;
      if (param_1 < 0.0) {
        dVar3 = (double)FUN_00412958(param_2 * 0.5);
        if (param_2 * 0.5 != dVar3) {
          local_8 = -3.4028234663852886e+38;
        }
        goto LAB_0040aa7c;
      }
    }
    else {
      local_8 = INFINITY;
      if ((param_1 < 0.0) && (dVar3 = (double)FUN_00412958(param_2 * 0.5), param_2 * 0.5 != dVar3))
      {
        local_8 = -INFINITY;
      }
LAB_0040aa7c:
      if (DAT_00526cc8 == 2) {
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
        break;
      }
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    }
    break;
  case 0x16:
  case 0x7a:
  case 0xde:
    local_28[0] = 4;
    if (param_3 < 100) {
      local_20 = &DAT_004ce308;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce310;
    }
    else {
      local_20 = &LAB_004ce300;
    }
    local_8 = 0.0;
    if ((param_1 < 0.0) && (dVar3 = (double)FUN_00412958(param_2 * 0.5), param_2 * 0.5 != dVar3)) {
      local_8 = -0.0;
    }
    if (DAT_00526cc8 == 2) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    }
    else {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
      }
    }
    break;
  case 0x17:
  case 0x7b:
  case 0xdf:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = &DAT_004ce308;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce310;
    }
    else {
      local_20 = &LAB_004ce300;
    }
    if (DAT_00526cc8 == 0) {
      local_8 = 0.0;
    }
    else {
      local_8 = -INFINITY;
      if (DAT_00526cc8 == 2) goto LAB_0040a734;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("pow(0,neg): DOMAIN error\n",1,0x19,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    break;
  case 0x18:
  case 0x7c:
  case 0xe0:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = &DAT_004ce308;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce310;
    }
    else {
      local_20 = &LAB_004ce300;
    }
    if (DAT_00526cc8 == 0) {
      local_8 = 0.0;
    }
    else {
      local_8 = -NAN;
      if (DAT_00526cc8 == 2) {
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
        local_8 = -NAN;
        break;
      }
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("neg**non-integral: DOMAIN error\n",1,0x20,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    else {
    }
    break;
  case 0x19:
  case 0x7d:
  case 0xe1:
    local_28[0] = 3;
    if (param_3 < 100) {
      local_20 = "sinh";
    }
    else if (param_3 < 200) {
      local_20 = "sinhf";
    }
    else {
      local_20 = "sinhl";
    }
    if (DAT_00526cc8 == 0) {
      if (param_1 <= 0.0) {
        local_8 = -3.4028234663852886e+38;
      }
      else {
        local_8 = 3.4028234663852886e+38;
      }
    }
    else {
      if (param_1 <= 0.0) {
        local_8 = -INFINITY;
      }
      else {
        local_8 = INFINITY;
      }
      if (DAT_00526cc8 == 2) {
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
        break;
      }
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    }
    else {
    }
    break;
  case 0x1a:
  case 0x7e:
  case 0xe2:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = "sqrt";
    }
    else if (param_3 < 200) {
      local_20 = "sqrtf";
    }
    else {
      local_20 = "sqrtl";
    }
    if (DAT_00526cc8 == 0) {
      local_8 = 0.0;
    }
    else {
      local_8 = -NAN;
      if (DAT_00526cc8 == 2) {
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
        local_8 = -NAN;
        break;
      }
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("sqrt: DOMAIN error\n",1,0x13,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    else {
    }
    break;
  case 0x1b:
  case 0x7f:
  case 0xe3:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = "fmod";
    }
    else if (param_3 < 200) {
      local_20 = "fmodf";
    }
    else {
      local_20 = "fmodl";
    }
    if (DAT_00526cc8 == 0) {
      local_8 = param_1;
    }
    else {
      local_8 = -NAN;
      if (DAT_00526cc8 == 2) {
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
        local_8 = -NAN;
        break;
      }
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("fmod:  DOMAIN error\n",1,0x14,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    else {
    }
    break;
  case 0x1c:
  case 0x80:
  case 0xe4:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = "remainder";
    }
    else if (param_3 < 200) {
      local_20 = "remainderf";
    }
    else {
      local_20 = "remainderl";
    }
    local_8 = -NAN;
    if (DAT_00526cc8 == 2) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
      local_8 = -NAN;
    }
    else {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        if (DAT_00526cc8 == 0) {
          FUN_0042ac08("remainder: DOMAIN error\n",1,0x18,PTR_DAT_00525940);
        }
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
      }
      else {
      }
    }
    break;
  case 0x1d:
  case 0x81:
  case 0xe5:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = "acosh";
    }
    else if (param_3 < 200) {
      local_20 = "acoshf";
    }
    else {
      local_20 = "acoshl";
    }
    local_8 = -NAN;
    if (DAT_00526cc8 == 2) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
      local_8 = -NAN;
    }
    else {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        if (DAT_00526cc8 == 0) {
          FUN_0042ac08("acosh: DOMAIN error\n",1,0x14,PTR_DAT_00525940);
        }
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
      }
      else {
      }
    }
    break;
  case 0x1e:
  case 0x82:
  case 0xe6:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = "atanh";
    }
    else if (param_3 < 200) {
      local_20 = "atanhf";
    }
    else {
      local_20 = "atanhl";
    }
    local_8 = -NAN;
    if (DAT_00526cc8 == 2) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
      local_8 = -NAN;
    }
    else {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        if (DAT_00526cc8 == 0) {
          FUN_0042ac08("atanh: DOMAIN error\n",1,0x14,PTR_DAT_00525940);
        }
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
      }
      else {
      }
    }
    break;
  case 0x1f:
  case 0x83:
  case 0xe7:
    local_28[0] = 2;
    if (param_3 < 100) {
      local_20 = "atanh";
    }
    else if (param_3 < 200) {
      local_20 = "atanhf";
    }
    else {
      local_20 = "atanhl";
    }
    local_8 = param_1 / 0.0;
    if (DAT_00526cc8 == 2) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    }
    else {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        if (DAT_00526cc8 == 0) {
          FUN_0042ac08("atanh: SING error\n",1,0x12,PTR_DAT_00525940);
        }
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
      }
      else {
      }
    }
    break;
  case 0x20:
  case 0x84:
  case 0xe8:
    local_28[0] = 3;
    if (param_3 < 100) {
      local_20 = "scalb";
    }
    else if (param_3 < 200) {
      local_20 = "scalbf";
    }
    else {
      local_20 = "scalbl";
    }
    if (param_1 <= 0.0) {
      local_8 = -INFINITY;
    }
    else {
      local_8 = INFINITY;
    }
    if (DAT_00526cc8 == 2) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    }
    else {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
      }
      else {
      }
    }
    break;
  case 0x21:
  case 0x85:
  case 0xe9:
    local_28[0] = 4;
    if (param_3 < 100) {
      local_20 = "scalb";
    }
    else if (param_3 < 200) {
      local_20 = "scalbf";
    }
    else {
      local_20 = "scalbl";
    }
    local_8 = (double)((ulong)param_1 & 0x8000000000000000);
    if (DAT_00526cc8 == 2) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    }
    else {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
      }
      else {
      }
    }
    break;
  case 0x22:
  case 0x86:
  case 0xea:
    local_28[0] = 5;
    if (param_3 < 100) {
      local_20 = &DAT_004ce3e0;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce3e8;
    }
    else {
      local_20 = &DAT_004ce3d8;
    }
    local_8 = 0.0;
    if (DAT_00526cc8 != 2) {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        if (DAT_00526cc8 == 0) {
          FUN_0042a8e0(local_20,PTR_DAT_00525940);
          FUN_0042ac08(": TLOSS error\n",1,0xe,PTR_DAT_00525940);
        }
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
    goto LAB_0040a688;
  case 0x23:
  case 0x87:
  case 0xeb:
    local_28[0] = 5;
    if (param_3 < 100) {
      local_20 = &DAT_004ce278;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce280;
    }
    else {
      local_20 = &DAT_004ce270;
    }
    local_8 = 0.0;
    if (DAT_00526cc8 != 2) {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        if (DAT_00526cc8 == 0) {
          FUN_0042a8e0(local_20,PTR_DAT_00525940);
          FUN_0042ac08(": TLOSS error\n",1,0xe,PTR_DAT_00525940);
        }
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
    goto LAB_0040a688;
  case 0x24:
  case 0x88:
  case 0xec:
    local_28[0] = 5;
    if (param_3 < 100) {
      local_20 = &DAT_004ce3f8;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce400;
    }
    else {
      local_20 = &DAT_004ce3f0;
    }
    local_8 = 0.0;
    if (DAT_00526cc8 != 2) {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        if (DAT_00526cc8 == 0) {
          FUN_0042a8e0(local_20,PTR_DAT_00525940);
          FUN_0042ac08(": TLOSS error\n",1,0xe,PTR_DAT_00525940);
        }
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
    goto LAB_0040a688;
  case 0x25:
  case 0x89:
  case 0xed:
    local_28[0] = 5;
    if (param_3 < 100) {
      local_20 = &DAT_004ce290;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce298;
    }
    else {
      local_20 = &DAT_004ce288;
    }
    local_8 = 0.0;
    if (DAT_00526cc8 != 2) {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        if (DAT_00526cc8 == 0) {
          FUN_0042a8e0(local_20,PTR_DAT_00525940);
          FUN_0042ac08(": TLOSS error\n",1,0xe,PTR_DAT_00525940);
        }
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
    goto LAB_0040a688;
  case 0x26:
  case 0x8a:
  case 0xee:
    local_28[0] = 5;
    if (param_3 < 100) {
      local_20 = &DAT_004ce410;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce418;
    }
    else {
      local_20 = &DAT_004ce408;
    }
    local_8 = 0.0;
    if (DAT_00526cc8 != 2) {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        if (DAT_00526cc8 == 0) {
          FUN_0042a8e0(local_20,PTR_DAT_00525940);
          FUN_0042ac08(": TLOSS error\n",1,0xe,PTR_DAT_00525940);
        }
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
    goto LAB_0040a688;
  case 0x27:
  case 0x8b:
  case 0xef:
    local_28[0] = 5;
    if (param_3 < 100) {
      local_20 = &DAT_004ce2a8;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce2b0;
    }
    else {
      local_20 = &DAT_004ce2a0;
    }
    local_8 = 0.0;
    if (DAT_00526cc8 != 2) {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        if (DAT_00526cc8 == 0) {
          FUN_0042a8e0(local_20,PTR_DAT_00525940);
          FUN_0042ac08(": TLOSS error\n",1,0xe,PTR_DAT_00525940);
        }
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
    goto LAB_0040a688;
  case 0x28:
  case 0x8c:
  case 0xf0:
    local_28[0] = 3;
    if (param_3 < 100) {
      local_20 = "tgamma";
    }
    else if (param_3 < 200) {
      local_20 = "tgammaf";
    }
    else {
      local_20 = "tgammal";
    }
    local_8 = (double)((ulong)param_1 & 0x8000000000000000 ^ 0x7ff0000000000000);
    if (DAT_00526cc8 == 2) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    }
    else {
      iVar2 = FUN_0040d2e8(local_8,local_28);
      if (iVar2 == 0) {
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
      }
      else {
      }
    }
    break;
  case 0x29:
  case 0x8d:
  case 0xf1:
    local_28[0] = 2;
    if (param_3 < 100) {
      local_20 = "tgamma";
    }
    else if (param_3 < 200) {
      local_20 = "tgammaf";
    }
    else {
      local_20 = "tgammal";
    }
    local_8 = NAN;
    if (DAT_00526cc8 != 2) {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        if (DAT_00526cc8 == 0) {
          FUN_0042ac08("tgamma: SING error\n",1,0x13,PTR_DAT_00525940);
          local_8 = INFINITY;
        }
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
      }
      else {
      }
      break;
    }
LAB_0040a6b4:
    lVar1 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    local_8 = NAN;
    break;
  case 0x2a:
  case 0x8e:
  case 0xf2:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = &DAT_004ce308;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce310;
    }
    else {
      local_20 = &LAB_004ce300;
    }
    if (DAT_00526cc8 != -1 && DAT_00526cc8 != 2) {
      local_8 = param_1;
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
      }
      else {
      }
      break;
    }
LAB_00409d34:
    local_8 = 1.0;
    break;
  case 0x2b:
  case 0x8f:
  case 0xf3:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = &DAT_004ce308;
    }
    else if (param_3 < 200) {
      local_20 = &DAT_004ce310;
    }
    else {
      local_20 = &LAB_004ce300;
    }
    if (DAT_00526cc8 == 0) {
      local_8 = 0.0;
    }
    else {
      local_8 = INFINITY;
      if (DAT_00526cc8 == 2) goto LAB_0040a7a0;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      if (DAT_00526cc8 == 0) {
        FUN_0042ac08("pow(0,neg): DOMAIN error\n",1,0x19,PTR_DAT_00525940);
      }
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    else {
    }
    break;
  case 0x2c:
  case 0x90:
  case 0xf4:
    local_28[0] = 3;
    if (param_3 < 100) {
      local_20 = "exp2";
    }
    else if (param_3 < 200) {
      local_20 = "exp2f";
    }
    else {
      local_20 = "exp2l";
    }
    if (DAT_00526cc8 == 0) {
      local_8 = 3.4028234663852886e+38;
    }
    else {
      local_8 = INFINITY;
      if (DAT_00526cc8 == 2) {
LAB_0040a8ac:
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
        local_8 = INFINITY;
        break;
      }
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    }
    else {
    }
    break;
  case 0x2d:
  case 0x91:
  case 0xf5:
    local_28[0] = 4;
    if (param_3 < 100) {
      local_20 = "exp2";
    }
    else if (param_3 < 200) {
      local_20 = "exp2f";
    }
    else {
      local_20 = "exp2l";
    }
    local_8 = 0.0;
    if (DAT_00526cc8 != 2) {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
    goto LAB_0040a688;
  case 0x2e:
  case 0x92:
  case 0xf6:
    local_28[0] = 3;
    if (param_3 < 100) {
      local_20 = "exp10";
    }
    else if (param_3 < 200) {
      local_20 = "exp10f";
    }
    else {
      local_20 = "exp10l";
    }
    if (DAT_00526cc8 == 0) {
      local_8 = 3.4028234663852886e+38;
    }
    else {
      local_8 = INFINITY;
      if (DAT_00526cc8 == 2) goto LAB_0040a8ac;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    }
    else {
    }
    break;
  case 0x2f:
  case 0x93:
  case 0xf7:
    local_28[0] = 4;
    if (param_3 < 100) {
      local_20 = "exp10";
    }
    else if (param_3 < 200) {
      local_20 = "exp10f";
    }
    else {
      local_20 = "exp10l";
    }
    local_8 = 0.0;
    if (DAT_00526cc8 != 2) {
      iVar2 = FUN_0040d2e8(local_28);
      if (iVar2 == 0) {
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
      }
      else {
      }
      break;
    }
LAB_0040a688:
    lVar1 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    local_8 = 0.0;
    break;
  case 0x30:
  case 0x94:
  case 0xf8:
    local_28[0] = 2;
    if (param_3 < 100) {
      local_20 = "log2";
    }
    else if (param_3 < 200) {
      local_20 = "log2f";
    }
    else {
      local_20 = "log2l";
    }
    if (DAT_00526cc8 == 0) {
      local_8 = -3.4028234663852886e+38;
    }
    else {
      local_8 = -INFINITY;
      if (DAT_00526cc8 == 2) {
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
        local_8 = -INFINITY;
        break;
      }
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    else {
    }
    break;
  case 0x31:
  case 0x95:
  case 0xf9:
    local_28[0] = 1;
    if (param_3 < 100) {
      local_20 = "log2";
    }
    else if (param_3 < 200) {
      local_20 = "log2f";
    }
    else {
      local_20 = "log2l";
    }
    if (DAT_00526cc8 == 0) {
      local_8 = -3.4028234663852886e+38;
    }
    else {
      local_8 = NAN;
      if (DAT_00526cc8 == 2) goto LAB_0040a6b4;
    }
    iVar2 = FUN_0040d2e8(local_28);
    if (iVar2 == 0) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x21;
    }
    else {
    }
    break;
  case 0x32:
  case 0x96:
  case 0xfa:
    local_28[0] = 2;
    if (param_3 < 100) {
      local_20 = "tgamma";
    }
    else if (param_3 < 200) {
      local_20 = "tgammaf";
    }
    else {
      local_20 = "tgammal";
    }
    local_8 = (double)((ulong)param_1 & 0x8000000000000000 ^ 0x7ff0000000000000);
    if (DAT_00526cc8 == 2) {
      lVar1 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
    }
    else {
      iVar2 = FUN_0040d2e8(local_8,local_28);
      if (iVar2 == 0) {
        if (DAT_00526cc8 == 0) {
          FUN_0042ac08("tgamma: SING error\n",1,0x13,PTR_DAT_00525940);
        }
        lVar1 = tpidr_el0;
        *(undefined4 *)((undefined *)0x80 + lVar1) = 0x22;
      }
      else {
      }
    }
    break;
  default:
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = local_8;
  return auVar4;
}

