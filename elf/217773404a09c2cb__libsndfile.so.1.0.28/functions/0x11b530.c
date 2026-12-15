// 功能：功能未能确认；可见对 __snprintf_chk 的调用。
// rea decompile_all
// name: FUN_0011b530
// address: 0x11b530
// body: available
// range: 0x11b530-0x11ba67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011b530(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  undefined1 local_221;
  uint local_220;
  int local_21c;
  int local_218;
  undefined4 local_214;
  undefined4 local_210;
  int local_20c;
  int local_208;
  undefined4 local_204;
  undefined1 auStack_200 [512];
  
  uVar14 = param_2 + 1U & 0xfffffffe;
  local_208 = -1;
  iVar1 = FUN_0012c820(param_1,"4",&local_220);
  FUN_0012b2d0(param_1,"  Manufacturer : %X\n",local_220);
  iVar2 = FUN_0012c820(param_1,"4",&local_220);
  FUN_0012b2d0(param_1,"  Product      : %u\n",local_220);
  iVar3 = FUN_0012c820(param_1,"4",&local_220);
  FUN_0012b2d0(param_1,"  Period       : %u nsec\n",local_220);
  iVar4 = FUN_0012c820(param_1,"4",&local_214);
  FUN_0012b2d0(param_1,"  Midi Note    : %u\n",local_214);
  iVar5 = FUN_0012c820(param_1,"4",&local_220);
  if (local_220 == 0) {
    FUN_0012b2d0(param_1,"  Pitch Fract. : 0\n");
  }
  else {
    __snprintf_chk(2147483648.0 / (double)local_220,auStack_200,0x200,1,0x200,&DAT_0014699e);
    FUN_0012b2d0(param_1,"  Pitch Fract. : %s\n",auStack_200);
  }
  iVar6 = FUN_0012c820(param_1,"4",&local_220);
  FUN_0012b2d0(param_1,"  SMPTE Format : %u\n",local_220);
  iVar7 = FUN_0012c820(param_1,"4",&local_220);
  __snprintf_chk(auStack_200,0x200,1,0x200,"%02d:%02d:%02d %02d",local_220 >> 0x18 & 0x7f,
                 local_220 >> 0x10 & 0x7f,local_220 >> 8 & 0x7f,local_220 & 0x7f);
  FUN_0012b2d0(param_1,"  SMPTE Offset : %s\n",auStack_200);
  iVar8 = FUN_0012c820(param_1,"4",&local_218);
  uVar13 = iVar8 + iVar5 + iVar6 + iVar7 + iVar3 + iVar4 + iVar1 + iVar2;
  FUN_0012b2d0(param_1,"  Loop Count   : %u\n",local_218);
  if ((local_218 != 0) || (uVar14 != uVar13)) {
    iVar1 = FUN_0012c820(param_1,"4",&local_21c);
    uVar13 = iVar1 + uVar13;
    lVar9 = FUN_0012d5f8();
    *(long *)(param_1 + 0x2ff8) = lVar9;
    if (lVar9 == 0) {
      return 0x11;
    }
    iVar1 = 0;
    *(int *)(lVar9 + 0xc) = local_218;
    while ((local_218 != 0 && (0x17 < uVar14 - uVar13))) {
      iVar2 = FUN_0012c820(param_1,"4",&local_220);
      if (iVar2 == 0) break;
      FUN_0012b2d0(param_1,"    Cue ID : %2u",local_220);
      iVar3 = FUN_0012c820(param_1,"4",&local_208);
      FUN_0012b2d0(param_1,"  Type : %2u",local_208);
      iVar4 = FUN_0012c820(param_1,"4",&local_210);
      FUN_0012b2d0(param_1,"  Start : %5u",local_210);
      iVar5 = FUN_0012c820(param_1,"4",&local_20c);
      FUN_0012b2d0(param_1,"  End : %5u",local_20c);
      iVar6 = FUN_0012c820(param_1,"4",&local_220);
      FUN_0012b2d0(param_1,"  Fraction : %5u",local_220);
      iVar7 = FUN_0012c820(param_1,"4",&local_204);
      uVar13 = iVar7 + iVar5 + iVar6 + iVar3 + iVar4 + uVar13 + iVar2;
      FUN_0012b2d0(param_1,"  Count : %5u\n",local_204);
      if (iVar1 < 0x10) {
        lVar9 = *(long *)(param_1 + 0x2ff8) + (long)iVar1 * 0x10;
        *(undefined4 *)(lVar9 + 0x14) = local_210;
        *(int *)(lVar9 + 0x18) = local_20c + 1;
        *(undefined4 *)(lVar9 + 0x1c) = local_204;
        if (local_208 == 1) {
          uVar11 = 0x323;
        }
        else if (local_208 == 0) {
          uVar11 = 0x321;
        }
        else {
          uVar11 = 800;
          if (local_208 == 2) {
            uVar11 = 0x322;
          }
        }
        *(undefined4 *)(lVar9 + 0x10) = uVar11;
      }
      iVar1 = iVar1 + 1;
      local_218 = local_218 + -1;
    }
    if (uVar13 == uVar14) {
      if (local_21c == 0) {
        pcVar12 = "  Sampler Data : %u\n";
        local_21c = 0;
      }
      else {
        pcVar12 = "  Sampler Data : %u (should be 0)\n";
      }
      FUN_0012b2d0(param_1,pcVar12,local_21c);
    }
    else {
      iVar1 = uVar14 - uVar13;
      if (iVar1 == local_21c) {
        FUN_0012b2d0(param_1,"  Sampler Data : %u\n",iVar1);
      }
      else {
        FUN_0012b2d0(param_1,"  Sampler Data : %u (should have been %u)\n",local_21c,iVar1);
        local_21c = iVar1;
      }
      FUN_0012b2d0(param_1,"      ");
      for (uVar14 = 0; (int)uVar14 < local_21c; uVar14 = uVar14 + 1) {
        if ((0 < (int)uVar14) && (uVar14 % 0x14 == 0)) {
          FUN_0012b2d0(param_1,&DAT_00146bc9);
        }
        iVar1 = FUN_0012c820(param_1,"1",&local_221);
        if (iVar1 == 0) break;
        FUN_0012b2d0(param_1,"%02X ",local_221);
      }
      FUN_0012b2d0(param_1,"\n");
    }
    puVar10 = *(undefined4 **)(param_1 + 0x2ff8);
    *(undefined1 *)(puVar10 + 1) = (undefined1)local_214;
    *puVar10 = 1;
    *(undefined4 *)((long)puVar10 + 6) = 0x7f007f00;
  }
  return 0;
}

