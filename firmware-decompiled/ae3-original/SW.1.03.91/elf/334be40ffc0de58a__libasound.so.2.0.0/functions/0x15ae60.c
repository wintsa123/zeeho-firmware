// 功能：功能未能确认；可见对 snd_pcm_area_silence、snd_pcm_format_physical_width 的调用。
// rea decompile_all
// name: snd_pcm_area_copy
// address: 0x15ae60
// body: available
// range: 0x15ae60-0x15b177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15aeb4 to 0x136bd0 snd_pcm_area_silence (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x15af58 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x15af90 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
snd_pcm_area_copy(long *param_1,long param_2,long *param_3,long param_4,int param_5,
                 undefined4 param_6)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  byte bVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  int iVar13;
  undefined8 uVar14;
  byte *__src;
  byte *__dest;
  ulong __n;
  uint uVar15;
  uint uVar16;
  
  if (param_1 == param_3 && param_2 == param_4) {
    return 0;
  }
  if (*param_3 == 0) {
    uVar14 = snd_pcm_area_silence(param_1,param_2,param_5,param_6);
    return uVar14;
  }
  __src = (byte *)FUN_00157fa4(param_3,param_4);
  if (*param_1 == 0) {
    return 0;
  }
  __dest = (byte *)FUN_00157fa4(param_1,param_2);
  iVar13 = snd_pcm_format_physical_width(param_6);
  iVar2 = *(int *)((long)param_3 + 0xc);
  if ((iVar2 == iVar13) && (iVar2 == *(int *)((long)param_1 + 0xc))) {
    __n = (ulong)((uint)(param_5 * iVar2) >> 3);
    iVar11 = 0;
    if ((long)iVar2 != 0) {
      iVar11 = (int)((__n << 3) / (ulong)(long)iVar2);
    }
    param_5 = param_5 - iVar11;
    if (__src < __dest) {
LAB_0015af64:
      if (__dest < __src + __n) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("dst < src || dst >= src + bytes","pcm.c",0xc3b,"snd_pcm_area_copy");
      }
    }
    else {
      if (__src < __dest + __n) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("src < dst || src >= dst + bytes","pcm.c",0xc3a,"snd_pcm_area_copy");
      }
      if (__src <= __dest) goto LAB_0015af64;
    }
    memcpy(__dest,__src,__n);
    if (param_5 == 0) {
      return 0;
    }
  }
  uVar3 = *(uint *)((long)param_1 + 0xc);
  uVar4 = *(uint *)((long)param_3 + 0xc);
  uVar9 = uVar3 >> 3;
  uVar10 = uVar4 >> 3;
  if (iVar13 == 0x10) {
    while (param_5 = param_5 + -1, param_5 != -1) {
      uVar8 = *(undefined2 *)__src;
      __src = __src + uVar10;
      *(undefined2 *)__dest = uVar8;
      __dest = __dest + uVar9;
    }
  }
  else if (iVar13 < 0x11) {
    if (iVar13 == 4) {
      uVar16 = *(uint *)(param_1 + 1) & 7;
      uVar15 = *(uint *)(param_3 + 1) & 7;
      while (param_5 = param_5 + -1, param_5 != -1) {
        bVar7 = *__src;
        bVar12 = uVar15 != 0;
        uVar15 = uVar15 + (uVar4 & 7);
        __src = __src + uVar10;
        bVar6 = bVar7 & 0xf0;
        if (bVar12) {
          bVar6 = bVar7 & 0xf;
        }
        bVar7 = *__dest & 0xf0;
        if (uVar16 == 0) {
          bVar7 = *__dest & 0xf;
        }
        *__dest = bVar6 | bVar7;
        if (uVar15 == 8) {
          __src = __src + 1;
          uVar15 = 0;
        }
        uVar16 = uVar16 + (uVar3 & 7);
        __dest = __dest + uVar9;
        if (uVar16 == 8) {
          __dest = __dest + 1;
          uVar16 = 0;
        }
      }
    }
    else {
      if (iVar13 != 8) {
LAB_0015b138:
        (*(code *)snd_err_msg)("pcm.c",0xc8c,"snd_pcm_area_copy",0,"invalid format width %d",iVar13)
        ;
        return 0xffffffea;
      }
      while (param_5 = param_5 + -1, param_5 != -1) {
        bVar6 = *__src;
        __src = __src + uVar10;
        *__dest = bVar6;
        __dest = __dest + uVar9;
      }
    }
  }
  else if (iVar13 == 0x20) {
    while (param_5 = param_5 + -1, param_5 != -1) {
      uVar5 = *(undefined4 *)__src;
      __src = __src + uVar10;
      *(undefined4 *)__dest = uVar5;
      __dest = __dest + uVar9;
    }
  }
  else if (iVar13 == 0x40) {
    while (param_5 = param_5 + -1, param_5 != -1) {
      uVar14 = *(undefined8 *)__src;
      __src = __src + uVar10;
      *(undefined8 *)__dest = uVar14;
      __dest = __dest + uVar9;
    }
  }
  else {
    if (iVar13 != 0x18) goto LAB_0015b138;
    while (param_5 = param_5 + -1, param_5 != -1) {
      *__dest = *__src;
      __dest[1] = __src[1];
      pbVar1 = __src + 2;
      __src = __src + uVar10;
      __dest[2] = *pbVar1;
      __dest = __dest + uVar9;
    }
  }
  return 0;
}

