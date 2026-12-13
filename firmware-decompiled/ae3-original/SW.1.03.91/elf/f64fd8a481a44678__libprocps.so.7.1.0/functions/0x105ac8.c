// 功能：功能未能确认；可见对 memcpy、nl_langinfo 的调用。
// rea decompile_all
// name: escape_str
// address: 0x105ac8
// body: available
// range: 0x105ac8-0x105dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int escape_str(byte *param_1,byte *param_2,int param_3,int *param_4)

{
  byte bVar1;
  wchar_t __c;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *__s1;
  size_t sVar6;
  ushort **ppuVar7;
  void *pvVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  wchar_t local_114;
  mbstate_t local_110;
  byte abStack_108 [264];
  
  memcpy(abStack_108,
         "Z...............................|||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||.????????????????????????????????????????????????????????????????????????????????????????????????????????????????????????????????"
         ,0x101);
  if (DAT_0011e3e0 == 0) {
    __s1 = nl_langinfo(0xe);
    if (__s1 == (char *)0x0) {
      DAT_0011e3e0 = -1;
    }
    else {
      iVar3 = strcasecmp(__s1,"UTF-8");
      DAT_0011e3e0 = -1;
      if (iVar3 == 0) {
        DAT_0011e3e0 = 1;
      }
    }
  }
  if ((DAT_0011e3e0 == 1) && (sVar6 = __ctype_get_mb_cur_max(), 1 < sVar6)) {
    if ((0 < param_3) && ((*param_1 = 0, param_3 != 0x7fffffff && (*param_4 - 1U < 0x7ffffffe)))) {
      iVar3 = 0;
      local_110.__count = 0;
      local_110.__value.__wch = 0;
      iVar11 = 0;
      while ((iVar3 < *param_4 && (iVar10 = iVar11 + 1, iVar10 < param_3))) {
        sVar6 = __ctype_get_mb_cur_max();
        sVar6 = mbrtowc(&local_114,(char *)param_2,sVar6,&local_110);
        __c = local_114;
        iVar4 = (int)sVar6;
        if (iVar4 == 0) break;
        if (iVar4 < 0) {
          pbVar9 = param_2 + 1;
          *param_1 = 0x3f;
          local_110.__count = 0;
          local_110.__value.__wch = 0;
LAB_00105c08:
          param_1 = param_1 + 1;
          iVar3 = iVar3 + 1;
        }
        else {
          if (iVar4 == 1) {
            ppuVar7 = __ctype_b_loc();
            pbVar9 = param_2 + 1;
            bVar2 = *param_2;
            if (((*ppuVar7)[bVar2] & 0x4000) == 0) {
              bVar2 = 0x3f;
            }
            *param_1 = bVar2;
            goto LAB_00105c08;
          }
          iVar5 = iswprint(local_114);
          if ((iVar5 == 0) || (iVar5 = wcwidth(__c), iVar5 < 1)) {
            *param_1 = 0x3f;
            pbVar9 = param_2 + iVar4;
            goto LAB_00105c08;
          }
          if ((*param_4 - iVar3 < iVar5) || (param_3 - iVar10 <= iVar4)) break;
          sVar6 = (size_t)iVar4;
          pvVar8 = memchr(param_2,0x9b,sVar6);
          pbVar9 = param_2 + sVar6;
          if (pvVar8 != (void *)0x0) {
            *param_1 = 0x3f;
            goto LAB_00105c08;
          }
          memcpy(param_1,param_2,sVar6);
          iVar10 = iVar11 + iVar4;
          param_1 = param_1 + sVar6;
          iVar3 = iVar3 + iVar5;
        }
        param_2 = pbVar9;
        iVar11 = iVar10;
      }
      iVar10 = *param_4;
      *param_1 = 0;
      *param_4 = iVar10 - iVar3;
      return iVar11;
    }
  }
  else if (((0 < param_3) && (*param_1 = 0, param_3 != 0x7fffffff)) &&
          (iVar3 = *param_4, iVar3 - 1U < 0x7ffffffe)) {
    iVar10 = 0;
    iVar11 = iVar3 + 1;
    if (param_3 < iVar3 + 1) {
      iVar11 = param_3;
    }
    do {
      iVar4 = iVar10 + 1;
      pbVar9 = param_1;
      if (iVar11 <= iVar4) goto LAB_00105dac;
      bVar2 = *param_2;
      if (bVar2 == 0) goto LAB_00105dac;
      bVar1 = abStack_108[(int)(uint)bVar2];
      param_2 = param_2 + 1;
      if (bVar1 == 0x7c) {
        bVar1 = bVar2;
      }
      pbVar9 = param_1 + 1;
      *param_1 = bVar1;
      param_1 = pbVar9;
      iVar10 = iVar4;
    } while (iVar3 != iVar4);
    iVar10 = iVar3;
LAB_00105dac:
    *pbVar9 = 0;
    *param_4 = iVar3 - iVar10;
    return iVar10;
  }
  return 0;
}

