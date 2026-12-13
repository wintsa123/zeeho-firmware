// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0024c49c
// address: 0x24c49c
// body: available
// range: 0x24c49c-0x24c7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24c4ec to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024c49c(ulong param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,
                 int *param_6,undefined8 param_7)

{
  ulong uVar1;
  uint uVar2;
  char *pcVar3;
  ulong uVar4;
  uint uVar5;
  char *__function;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar5 = param_2 + 0x80;
  local_10 = param_4;
  uStack_8 = param_5;
  if (uVar5 < 0x81) {
    if (param_2 < -0x40) {
      if (uVar5 < 0x40) {
        if (-param_2 - 0x40U == 0x40) {
          uVar7 = 0;
        }
        else {
          uVar7 = param_1 >> ((ulong)(-param_2 - 0x40U) & 0x3f);
          param_1 = param_1 << ((ulong)uVar5 & 0x3f);
        }
        uVar8 = 0x80;
        while( true ) {
          iVar6 = (int)uVar8;
          uVar5 = iVar6 - 1;
          uVar8 = (ulong)uVar5;
          if (param_3 <= 0x80 - iVar6) break;
          if ((uVar7 == 0) && (param_1 == 0)) {
            uVar7 = 0;
            break;
          }
          uVar1 = (param_1 & 0xffffffff) * 5;
          uVar4 = (param_1 >> 0x20) * 5 + (uVar1 >> 0x20);
          param_1 = (uVar1 & 0xffffffff) + (uVar4 << 0x20);
          uVar4 = (uVar7 & 0xffffffff) * 5 + (uVar4 >> 0x20);
          uVar1 = (uVar7 >> 0x20) * 5 + (uVar4 >> 0x20);
          uVar7 = (uVar4 & 0xffffffff) + (uVar1 << 0x20);
          if (uVar1 >> 0x20 != 0) {
            pcVar3 = "(accumulator >> 32) == 0";
            __function = "void double_conversion::UInt128::Multiply(uint32_t)";
            uVar5 = 0x38;
            goto LAB_0024c4ec;
          }
          if ((int)uVar5 < 0x40) {
            uVar4 = param_1 >> (uVar8 & 0x3f);
            iVar9 = (int)(uVar7 << ((ulong)(0x40 - uVar5) & 0x3f)) + (int)uVar4;
            param_1 = param_1 - (uVar4 << (uVar8 & 0x3f));
            uVar7 = 0;
          }
          else {
            iVar9 = (int)(uVar7 >> ((ulong)(iVar6 - 0x41) & 0x3f));
            uVar7 = uVar7 - ((long)iVar9 << ((ulong)(iVar6 - 0x41) & 0x3f));
          }
          if (9 < iVar9) {
            uVar5 = 0x117;
            goto LAB_0024c570;
          }
          pcVar3 = (char *)FUN_00247c1c(&local_10,*param_6);
          *pcVar3 = (char)iVar9 + '0';
          *param_6 = *param_6 + 1;
        }
        uVar2 = (uint)(param_1 >> (uVar8 & 0x3f));
        if (0x3f < (int)uVar5) {
          uVar2 = (uint)(uVar7 >> ((ulong)(iVar6 - 0x41) & 0x3f));
        }
        if ((uVar2 & 1) == 0) {
          return;
        }
LAB_0024c5f4:
        FUN_0024c3b0(local_10,uStack_8,param_6,param_7);
        return;
      }
      pcVar3 = "64 < -exponent && -exponent <= 128";
      __function = 
      "void double_conversion::FillFractionals(uint64_t, int, int, double_conversion::Vector<char>, int*, int*)"
      ;
      uVar5 = 0x10b;
    }
    else if (param_1 >> 0x38 == 0) {
      uVar7 = (ulong)(uint)-param_2;
      for (; (iVar6 = (int)uVar7, -param_2 - iVar6 < param_3 && (param_1 != 0));
          param_1 = param_1 * 5 - ((long)iVar6 << (uVar7 & 0x3f))) {
        uVar7 = (ulong)(iVar6 - 1);
        uVar8 = param_1 * 5 >> (uVar7 & 0x3f);
        iVar6 = (int)uVar8;
        if (9 < iVar6) {
          uVar5 = 0x100;
LAB_0024c570:
          __function = 
          "void double_conversion::FillFractionals(uint64_t, int, int, double_conversion::Vector<char>, int*, int*)"
          ;
          pcVar3 = "digit <= 9";
          goto LAB_0024c4ec;
        }
        pcVar3 = (char *)FUN_00247c1c(&local_10,*param_6);
        *pcVar3 = (char)uVar8 + '0';
        *param_6 = *param_6 + 1;
      }
      if (param_1 == 0 || 0 < iVar6) {
        if (param_1 == 0) {
          return;
        }
        if ((param_1 >> ((ulong)(iVar6 - 1) & 0x3f) & 1) == 0) {
          return;
        }
        goto LAB_0024c5f4;
      }
      pcVar3 = "fractionals == 0 || point - 1 >= 0";
      __function = 
      "void double_conversion::FillFractionals(uint64_t, int, int, double_conversion::Vector<char>, int*, int*)"
      ;
      uVar5 = 0x106;
    }
    else {
      pcVar3 = "fractionals >> 56 == 0";
      __function = 
      "void double_conversion::FillFractionals(uint64_t, int, int, double_conversion::Vector<char>, int*, int*)"
      ;
      uVar5 = 0xef;
    }
  }
  else {
    pcVar3 = "-128 <= exponent && exponent <= 0";
    __function = 
    "void double_conversion::FillFractionals(uint64_t, int, int, double_conversion::Vector<char>, int*, int*)"
    ;
    uVar5 = 0xe9;
  }
LAB_0024c4ec:
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar3,"../3rdparty/double-conversion/fixed-dtoa.cc",uVar5,__function);
}

