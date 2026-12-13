// 功能：功能未能确认；可见对 __ctype_b_loc、strtol 的调用。
// rea decompile_all
// name: FUN_00405378
// address: 0x405378
// body: available
// range: 0x405378-0x4056bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7b44258a71b3f89a18581ae44040f2b7ba9ef605cf91a0ab57506dbfb8d7aa49
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00405378(undefined8 param_1,undefined4 param_2,undefined8 *param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  byte *__nptr;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  ushort **ppuVar6;
  char *pcVar7;
  ulong uVar8;
  __int32_t **pp_Var9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  long local_20;
  long local_18;
  long local_10;
  byte *local_8;
  
  local_8 = (byte *)*param_3;
  lVar13 = (long)param_4;
  iVar4 = (*(code *)(&PTR_snd_mixer_selem_has_playback_volume_00408528)[lVar13 * 10])();
  uVar12 = (uint)(iVar4 == 0);
  if (*local_8 == 0x3a) {
    local_8 = local_8 + 1;
  }
  __nptr = local_8;
  bVar1 = *local_8;
  if ((bVar1 != 0) &&
     ((ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[bVar1] >> 0xb & 1) != 0 || (bVar1 == 0x2d)))) {
    strtol((char *)__nptr,(char **)&local_8,10);
    if (*local_8 == 0x2e) {
      local_8 = local_8 + 1;
      strtol((char *)local_8,(char **)&local_8,10);
    }
    pbVar3 = local_8;
    bVar1 = *local_8;
    if (bVar1 == 0x25) {
      local_8 = local_8 + 1;
      dVar16 = 1.0;
      bVar2 = true;
      iVar4 = DAT_0041a594;
    }
    else {
      pp_Var9 = __ctype_toupper_loc();
      if (((*pp_Var9)[bVar1] == 0x44) && ((*pp_Var9)[pbVar3[1]] == 0x42)) {
        dVar16 = 100.0;
        local_8 = pbVar3 + 2;
        iVar4 = 1;
      }
      else {
        dVar16 = 1.0;
        iVar4 = 0;
      }
      bVar2 = false;
    }
    if ((*local_8 != 0) && (pcVar7 = strchr(",:+-",(uint)*local_8), pcVar7 == (char *)0x0)) {
      uVar12 = 1;
    }
    dVar15 = strtod((char *)__nptr,(char **)0x0);
    lVar11 = (long)iVar4;
    lVar10 = (long)(dVar16 * dVar15);
    iVar4 = (*(code *)(&PTR_snd_mixer_selem_get_playback_volume_range_00408530)
                      [lVar11 * 3 + lVar13 * 10])(param_1,&local_18,&local_10);
    if (iVar4 < 0) {
      uVar12 = 1;
    }
    if (bVar2) {
      lVar10 = (long)((double)local_18 + (double)((local_10 - local_18) * lVar10) * 0.01);
    }
    if (*local_8 == 0x2b || *local_8 == 0x2d) {
      if (uVar12 == 0) {
        uVar12 = (*(code *)(&PTR_snd_mixer_selem_get_playback_volume_00408538)
                           [lVar11 * 3 + lVar13 * 10])(param_1,param_2,&local_20);
        uVar12 = uVar12 >> 0x1f;
        if (*local_8 == 0x2b) {
          lVar10 = lVar10 + local_20;
          uVar14 = 1;
        }
        else {
          lVar10 = local_20 - lVar10;
          uVar14 = 0xffffffff;
        }
      }
      else {
        uVar14 = 0;
      }
      local_8 = local_8 + 1;
    }
    else {
      uVar14 = 0;
    }
    if ((*local_8 != 0) && (pcVar7 = strchr(",:",(uint)*local_8), pcVar7 == (char *)0x0)) {
      uVar8 = 0;
      uVar12 = 1;
      goto LAB_004055e4;
    }
    if (uVar12 == 0) {
      if (DAT_0041a598 == 0) {
        if (local_18 <= lVar10) {
          if (lVar10 < local_10) {
            local_10 = lVar10;
          }
          local_18 = local_10;
        }
      }
      else {
        local_18 = lVar10;
      }
      uVar8 = (*(code *)(&PTR_LAB_00408540)[lVar11 * 3 + lVar13 * 10])
                        (param_1,param_2,local_18,uVar14);
      goto LAB_004055e4;
    }
  }
  uVar8 = 0;
LAB_004055e4:
  if (*local_8 == 0x2c) {
    local_8 = local_8 + 1;
  }
  *param_3 = local_8;
  if ((int)uVar8 == 0) {
    uVar5 = 0;
    if (uVar12 != 0) {
      uVar5 = 0xfffffffe;
    }
    uVar8 = (ulong)uVar5;
  }
  return uVar8;
}

