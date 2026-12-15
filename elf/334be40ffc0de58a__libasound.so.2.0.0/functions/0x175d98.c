// 功能：功能未能确认；可见对 snd_pcm_format_linear、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00175d98
// address: 0x175d98
// body: available
// range: 0x175d98-0x17609b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x175e28 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00175d98(long param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  long *plVar16;
  float fVar17;
  undefined4 uVar18;
  long lStack_60;
  uint auStack_58 [2];
  
  plVar16 = *(long **)(param_1 + 0x1b0);
  if (((param_3[2] == param_4[2]) && ((plVar16[7] == 0 || ((int)plVar16[8] != 0)))) ||
     ((param_3[3] != param_4[3] && ((uint)param_4[2] < (uint)param_3[2])))) {
    return 0;
  }
  iVar5 = snd_pcm_format_linear(param_4[1]);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("snd_pcm_format_linear(slv->format)","pcm_plug.c",0x193,
                  "snd_pcm_plug_change_channels");
  }
  uVar2 = param_4[2];
  uVar3 = param_3[2];
  lVar14 = plVar16[7];
  lVar4 = -((ulong)(uVar2 * uVar3) * 4 + 0x1e & 0x7fffffff0);
  lVar1 = (long)auStack_58 + lVar4 + 8;
  if (lVar14 != 0) {
    iVar5 = 0;
    for (uVar8 = 0; uVar8 != uVar3; uVar8 = uVar8 + 1) {
      for (uVar11 = 0; uVar11 != uVar2; uVar11 = uVar11 + 1) {
        if ((uVar8 < *(uint *)(plVar16 + 9)) && (uVar11 < *(uint *)((long)plVar16 + 0x4c))) {
          uVar18 = *(undefined4 *)
                    (lVar14 + (ulong)(uVar11 + uVar8 * *(int *)((long)plVar16 + 0x44)) * 4);
        }
        else {
          uVar18 = 0;
        }
        *(undefined4 *)(lVar1 + (ulong)(uVar11 + iVar5) * 4) = uVar18;
      }
      iVar5 = iVar5 + uVar2;
    }
    *(undefined4 *)(plVar16 + 8) = 1;
    goto LAB_00175f44;
  }
  uVar8 = *(uint *)(plVar16 + 6);
  for (lVar14 = 0; (uint)lVar14 < uVar2 * uVar3; lVar14 = lVar14 + 1) {
    *(undefined4 *)(lVar1 + lVar14 * 4) = 0;
  }
  if (uVar8 == 1) {
    if ((uVar3 == 1) || (uVar2 == 1)) {
      uVar8 = 3;
LAB_00175e80:
      uVar11 = 0;
      uVar6 = uVar3;
      if (uVar3 <= uVar2) {
        uVar6 = uVar2;
      }
      uVar12 = 0;
      for (; 0 < (int)uVar6; uVar6 = uVar6 - 1) {
        if (uVar8 == 3) {
          if (*(int *)(param_1 + 0x14) == 0) {
            if (uVar3 <= uVar2) goto LAB_0017603c;
            uVar13 = 0;
            if (uVar2 != 0) {
              uVar13 = uVar3 / uVar2;
            }
            uVar15 = uVar3 - uVar13 * uVar2;
          }
          else {
            if ((*(int *)(param_1 + 0x14) != 1) || (uVar2 <= uVar3)) goto LAB_0017603c;
            uVar13 = 0;
            if (uVar3 != 0) {
              uVar13 = uVar2 / uVar3;
            }
            uVar15 = uVar2 - uVar13 * uVar3;
          }
          if (uVar11 < uVar15) {
            uVar13 = uVar13 + 1;
          }
          fVar17 = 1.0 / (float)(int)uVar13;
        }
        else {
LAB_0017603c:
          fVar17 = 1.0;
        }
        uVar13 = uVar11 + uVar12 * uVar2;
        uVar12 = uVar12 + 1;
        uVar11 = uVar11 + 1;
        if (uVar3 == uVar12) {
          uVar12 = 0;
        }
        if (uVar2 == uVar11) {
          uVar11 = 0;
        }
        *(float *)(lVar1 + (ulong)uVar13 * 4) = fVar17;
      }
      goto LAB_00175f44;
    }
  }
  else if (uVar8 != 2) {
    if ((uVar8 < 2) || (4 < uVar8)) {
      (*(code *)snd_lib_error)
                ("pcm_plug.c",0x1de,"snd_pcm_plug_change_channels",0,"Invalid route policy");
      goto LAB_00175f44;
    }
    goto LAB_00175e80;
  }
  uVar8 = uVar3;
  if (uVar2 <= uVar3) {
    uVar8 = uVar2;
  }
  iVar9 = 0;
  for (iVar5 = 0; iVar9 = iVar9 + uVar2 + 1, iVar5 < (int)uVar8; iVar5 = iVar5 + 1) {
    *(undefined4 *)(lVar1 + (ulong)(~uVar2 + iVar9) * 4) = 0x3f800000;
  }
LAB_00175f44:
  lVar14 = *plVar16;
  lVar10 = plVar16[2];
  *(long *)((long)auStack_58 + lVar4 + -8) = lVar14;
  *(uint *)((long)auStack_58 + lVar4) = (uint)(lVar10 != lVar14);
  uVar7 = snd_pcm_route_open(param_2,0,param_4[1],param_4[2],lVar1,uVar2,uVar3,uVar2);
  if ((int)uVar7 < 0) {
    return uVar7;
  }
  param_4[2] = param_3[2];
  *param_4 = *param_3;
  iVar5 = snd_pcm_format_linear(param_3[1]);
  if (iVar5 != 0) {
    param_4[1] = param_3[1];
  }
  return 1;
}

