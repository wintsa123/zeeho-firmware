// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_004138b0
// address: 0x4138b0
// body: available
// range: 0x4138b0-0x413a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x413a58 to 0x402450 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x413a78 to 0x402450 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004138b0(byte *param_1,ulong param_2,char *param_3,ulong param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  
  if (param_1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("src != NULL",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/base64.c"
                  ,0x94,"__b64_ntop");
  }
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("target != NULL",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/base64.c"
                  ,0x95,"__b64_ntop");
  }
  if (param_2 < 3) {
    uVar11 = 0;
joined_r0x00413a34:
    uVar12 = uVar11;
    if (param_2 != 0) {
      if (param_2 == 2) {
        uVar8 = (uint)(param_1[1] >> 4);
        iVar9 = (param_1[1] & 0xf) << 2;
      }
      else {
        iVar9 = 0;
        uVar8 = 0;
      }
      uVar12 = uVar11 + 4;
      if (param_4 < uVar12) {
        return 0xffffffff;
      }
      cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(int)(uVar8 + (*param_1 & 3) * 0x10)];
      param_3[uVar11] =
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
           [(int)(uint)(*param_1 >> 2)];
      param_3[uVar11 + 1] = cVar3;
      if (param_2 == 1) {
        param_3[uVar11 + 2] = '=';
      }
      else {
        param_3[uVar11 + 2] =
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar9];
      }
      param_3[uVar11 + 3] = '=';
    }
    if (uVar12 < param_4) {
      param_3[uVar12] = '\0';
      return uVar12 & 0xffffffff;
    }
  }
  else {
    bVar1 = *param_1;
    bVar2 = param_1[2];
    iVar9 = (bVar1 & 3) * 0x10 + (uint)(param_1[1] >> 4);
    iVar10 = (param_1[1] & 0xf) * 4 + (uint)(bVar2 >> 6);
    if (3 < param_4) {
      uVar11 = 4;
      pcVar7 = param_3;
      pbVar6 = param_1;
      do {
        param_1 = pbVar6 + 3;
        param_2 = param_2 - 3;
        cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar9];
        cVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                [(int)(bVar2 & 0x3f)];
        cVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[iVar10];
        *pcVar7 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                  [(int)(uint)(bVar1 >> 2)];
        pcVar7[1] = cVar3;
        pcVar7[2] = cVar5;
        pcVar7[3] = cVar4;
        if (param_2 < 3) goto joined_r0x00413a34;
        bVar1 = *param_1;
        uVar11 = uVar11 + 4;
        pcVar7 = pcVar7 + 4;
        bVar2 = pbVar6[5];
        iVar9 = (bVar1 & 3) * 0x10 + (uint)(pbVar6[4] >> 4);
        iVar10 = (pbVar6[4] & 0xf) * 4 + (uint)(bVar2 >> 6);
        pbVar6 = param_1;
      } while (uVar11 <= param_4);
    }
  }
  return 0xffffffff;
}

