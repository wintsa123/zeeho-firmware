// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00402280
// address: 0x402280
// body: available
// range: 0x402280-0x40251b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9167495789742ad60be1b7b0813e486a1124c8c76e6b7dd87078c51afbb5702
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4022d0 to 0x402158 FUN_00402158 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4023d8 to 0x402070 FUN_00402070 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40240c to 0x400f80 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00402280(long param_1,int param_2,long *param_3)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  uint uVar6;
  char *pcVar7;
  ulong uVar8;
  byte bVar9;
  ulong uVar10;
  undefined1 *puVar11;
  
  uVar10 = param_3[4];
  if (uVar10 == 0) {
    pcVar7 = "\"\"";
    if (param_2 != 1) {
      pcVar7 = "0:";
    }
    uVar10 = 2;
  }
  else if (param_2 == 1) {
    pcVar7 = (char *)*param_3;
    bVar1 = 9 < (byte)(*pcVar7 - 0x30U);
    bVar4 = true;
    for (uVar8 = 0; uVar8 < uVar10; uVar8 = (ulong)((int)uVar8 + 1)) {
      bVar9 = pcVar7[uVar8];
      if ((char)bVar9 < '\0') {
        bVar3 = true;
      }
      else {
        bVar3 = (&DAT_0040355b)[(int)(uint)bVar9] == '\0';
      }
      if ((bool)(bVar1 & bVar3)) {
        bVar1 = false;
      }
      if (bVar4) {
        if (bVar9 < 0x7f) {
          if (bVar9 < 0x20) {
            bVar4 = (&DAT_004033ea)[(int)(uint)bVar9] != '\0';
          }
        }
        else {
          bVar4 = false;
        }
      }
    }
    if (!bVar1) {
      if (bVar4) {
        FUN_00402070(param_1,0x22);
        for (uVar10 = 0; uVar10 < (ulong)param_3[4]; uVar10 = (ulong)((int)uVar10 + 1)) {
          bVar9 = *(byte *)(*param_3 + uVar10);
          if (0x7e < bVar9) {
            pcVar7 = "c < 0x7f";
            uVar6 = 0xf8;
LAB_0040240c:
                    /* WARNING: Subroutine does not return */
            __assert_fail(pcVar7,"output.c",uVar6,"sexp_put_string");
          }
          if (bVar9 == 0x5c || bVar9 == 0x22) {
LAB_00402448:
            FUN_00402070(param_1,0x5c);
          }
          else if (bVar9 < 0x20) {
            bVar9 = (&DAT_004033ea)[(int)(uint)bVar9];
            if (bVar9 == 0) {
              pcVar7 = "c";
              uVar6 = 0x100;
              goto LAB_0040240c;
            }
            goto LAB_00402448;
          }
          FUN_00402070(param_1,bVar9);
        }
        uVar5 = 0x22;
      }
      else {
        if (*(int *)(param_1 + 0x1c) == 0) {
          puVar11 = nettle_base64;
          uVar5 = 0x7c;
        }
        else {
          puVar11 = nettle_base16;
          uVar5 = 0x23;
        }
        FUN_00402070(param_1,uVar5);
        FUN_0040219c(param_1,puVar11);
        FUN_00402158(param_1,(int)param_3[4],*param_3);
        FUN_004021e8(param_1);
      }
      FUN_00402070(param_1,uVar5);
      return;
    }
    uVar10 = uVar10 & 0xffffffff;
  }
  else {
    for (uVar6 = 1; uVar6 * 10 <= (uint)uVar10; uVar6 = uVar6 * 10) {
    }
    for (; uVar6 != 0; uVar6 = uVar6 / 10) {
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = (uint)uVar10 / uVar6;
      }
      uVar10 = (ulong)((uint)uVar10 - uVar2 * uVar6);
      FUN_00402070(param_1,uVar2 + 0x30);
    }
    FUN_00402070(param_1,0x3a);
    uVar10 = (ulong)*(uint *)(param_3 + 4);
    pcVar7 = (char *)*param_3;
  }
  FUN_00402158(param_1,uVar10,pcVar7);
  return;
}

