// 功能：功能未能确认；可见对 __assert_fail、NAN 的调用。
// rea decompile_all
// name: FUN_0024d400
// address: 0x24d400
// body: available
// range: 0x24d400-0x24d66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24d514 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_0024d400(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  char *__assertion;
  char *__file;
  uint uVar5;
  char *__function;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  long lVar12;
  undefined4 local_334;
  double local_330;
  double local_328;
  undefined8 local_320;
  undefined4 local_318;
  undefined4 uStack_314;
  
  local_320 = 0;
  local_318 = 0;
  FUN_0024d238();
  cVar2 = FUN_0024cd24(local_320,CONCAT44(uStack_314,local_318),local_334,&local_330);
  fVar7 = (float)FUN_0024ca9c(local_330);
  if (local_330 != (double)fVar7) {
    local_328 = local_330;
    dVar11 = (double)FUN_0024d78c(&local_328);
    if (local_330 == -INFINITY) {
      lVar12 = -0x10000000000000;
    }
    else if ((long)local_330 < 0) {
      lVar12 = (long)local_330 + 1;
    }
    else {
      lVar4 = FUN_0024d770(&local_328);
      lVar12 = -0x8000000000000000;
      if (lVar4 != 0) {
        lVar12 = (long)local_330 + -1;
      }
    }
    fVar8 = (float)FUN_0024ca9c(lVar12);
    fVar9 = (float)FUN_0024ca9c(dVar11);
    if (cVar2 == '\0') {
      local_328 = dVar11;
      FUN_0024d78c(&local_328);
      fVar10 = (float)FUN_0024ca9c();
    }
    else {
      fVar10 = fVar9;
    }
    if (((fVar7 < fVar8) || (fVar9 < fVar7)) || (fVar10 < fVar9)) {
      __file = "../3rdparty/double-conversion/strtod.cc";
      __assertion = "f1 <= f2 && f2 <= f3 && f3 <= f4";
      __function = "float double_conversion::Strtof(double_conversion::Vector<const char>, int)";
      uVar5 = 0x220;
LAB_0024d514:
                    /* WARNING: Subroutine does not return */
      __assert_fail(__assertion,__file,uVar5,__function);
    }
    if (fVar10 != fVar8) {
      if (((fVar7 != fVar8) == (fVar7 != fVar9)) || (fVar10 != fVar9)) {
        bVar1 = false;
        if ((fVar7 == fVar8) && (bVar1 = false, !NAN(fVar7) && !NAN(fVar9))) {
          bVar1 = fVar7 == fVar9;
        }
        if ((!bVar1) || (fVar10 == fVar9)) {
          __file = "../3rdparty/double-conversion/strtod.cc";
          __assertion = 
          "(f1 != f2 && f2 == f3 && f3 == f4) || (f1 == f2 && f2 != f3 && f3 == f4) || (f1 == f2 && f2 == f3 && f3 != f4)"
          ;
          __function = "float double_conversion::Strtof(double_conversion::Vector<const char>, int)"
          ;
          uVar5 = 0x22a;
          goto LAB_0024d514;
        }
      }
      if (fVar8 == 0.0) {
        iVar3 = -0xca;
        uVar6 = 0x10000000000000;
      }
      else {
        if ((int)fVar8 < 0) {
          __file = "../3rdparty/double-conversion/ieee.h";
          __assertion = "Sign() > 0";
          __function = "double_conversion::DiyFp double_conversion::Single::UpperBoundary() const";
          uVar5 = 0x169;
          goto LAB_0024d514;
        }
        uVar5 = (uint)fVar8 & 0x7fffff;
        if (((uint)fVar8 & 0x7f800000) != 0) {
          uVar5 = uVar5 + 0x800000;
        }
        iVar3 = ((uint)fVar8 >> 0x17) - 0x96;
        if (((uint)fVar8 & 0x7f800000) == 0) {
          iVar3 = -0x95;
        }
        uVar6 = (ulong)(uVar5 * 2 + 1);
        iVar3 = iVar3 + -1;
      }
      iVar3 = FUN_0024cb10(local_320,CONCAT44(uStack_314,local_318),local_334,uVar6,iVar3);
      fVar7 = fVar8;
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          uVar5 = (uint)fVar8 & 0x7fffff;
          if (((uint)fVar8 & 0x7f800000) != 0) {
            uVar5 = uVar5 + 0x800000;
          }
          if ((uVar5 & 1) != 0) {
            fVar7 = fVar10;
          }
        }
        else {
          fVar7 = fVar10;
        }
      }
    }
  }
  return fVar7;
}

