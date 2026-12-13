// 功能：功能未能确认；可见对 strlen、mbrlen 的调用。
// rea decompile_all
// name: skip_to_delim
// address: 0x4403cc
// body: available
// range: 0x4403cc-0x44090f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong skip_to_delim(long param_1,int param_2,undefined8 param_3,uint param_4)

{
  long lVar1;
  undefined *puVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  undefined4 uVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  size_t sVar11;
  long lVar12;
  undefined8 uVar13;
  byte *pbVar14;
  byte *pbVar15;
  char *pcVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  mbstate_t local_50;
  mbstate_t local_48;
  mbstate_t local_40;
  int local_14;
  byte local_10;
  undefined2 local_f;
  uint local_c;
  mbstate_t local_8;
  
  uVar17 = (ulong)param_2;
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar11 = strlen((char *)(param_1 + uVar17));
  uVar6 = no_longjmp_on_fatal_error;
  lVar1 = uVar17 + sVar11;
  if ((param_4 & 1) != 0) {
    no_longjmp_on_fatal_error = 1;
  }
  bVar8 = false;
  local_14 = 0;
  bVar5 = false;
LAB_00440468:
  do {
    uVar19 = (uint)uVar17;
    lVar18 = (long)(int)uVar19;
    pcVar16 = (char *)(param_1 + lVar18);
    bVar4 = *(byte *)(param_1 + lVar18);
    if (bVar4 == 0) {
LAB_00440620:
      no_longjmp_on_fatal_error = uVar6;
      return uVar17 & 0xffffffff;
    }
    uVar9 = param_4 & 4;
    if ((param_4 >> 2 & 1) != 0) {
      uVar9 = (uint)(bVar4 == 0x27 || bVar4 == 0x22);
    }
    if (bVar8) {
      if (locale_mb_cur_max < 2) {
LAB_004405b0:
        uVar17 = (ulong)(uVar19 + 1);
      }
      else {
        iVar10 = FUN_0043db6c(bVar4);
        if (iVar10 == 0) {
          local_40 = local_8;
          uVar17 = mbrlen(pcVar16,lVar1 - lVar18,&local_8);
        }
        else {
          uVar17 = 1;
        }
        if (0xfffffffffffffffd < uVar17) {
          local_8 = local_40;
LAB_004404d0:
          goto LAB_004405b0;
        }
LAB_00440900:
        uVar9 = uVar19 + (int)uVar17;
        if (uVar17 == 0) {
          uVar9 = uVar19 + 1;
        }
        uVar17 = (ulong)uVar9;
      }
LAB_0044065c:
      bVar8 = false;
      goto LAB_00440468;
    }
    if (bVar4 != 0x5c) {
      bVar7 = bVar4 != 0x60;
      if (!bVar5) {
        if (!bVar7) {
          bVar8 = false;
          uVar17 = (ulong)(uVar19 + 1);
          bVar5 = true;
          goto LAB_00440468;
        }
        bVar8 = (param_4 & 0x400) != 0;
        if ((local_14 == 0 || !bVar8) || (bVar4 != 0x3a)) {
          if (bVar4 != 0x3f || !bVar8) {
            if ((uVar9 == 0 && (param_4 & 2) == 0) && (lVar12 = mbschr(param_3,bVar4), lVar12 != 0))
            goto LAB_00440620;
            if (((param_4 & 0x100) == 0 || (int)uVar19 < 1) || (pcVar16[-1] != '$')) {
              if (bVar4 != 0x27) goto LAB_00440664;
              uVar13 = 0;
LAB_00440648:
              uVar17 = FUN_0043eb7c(param_1,lVar1,uVar19 + 1,uVar13);
            }
            else {
              if (bVar4 == 0x27) {
                uVar13 = 0x400;
                goto LAB_00440648;
              }
LAB_00440664:
              if (bVar4 != 0x22) {
                if (bVar4 == 0x28 && bVar8) {
                  if (*(char *)(param_1 + (int)(uVar19 + 1)) == '\0') {
                    no_longjmp_on_fatal_error = uVar6;
                    return (ulong)(uVar19 + 1);
                  }
                  pcVar16 = ")";
                  pbVar14 = &DAT_004824bf;
LAB_004406d8:
                  local_c = uVar19 + 1;
                  uVar13 = 1;
                  pbVar15 = pbVar14;
LAB_00440738:
                  FUN_0043fa78(param_1,&local_c,pbVar14,pbVar15,pcVar16,uVar13);
                }
                else {
                  if ((bVar4 != 0x24) ||
                     (((cVar3 = pcVar16[1], (param_4 & 8) != 0 || (cVar3 != '(')) && (cVar3 != '{'))
                     )) {
                    if ((((param_4 & 0x88) != 0) || ((bVar4 & 0xfd) != 0x3c)) || (pcVar16[1] != '(')
                       ) {
                      if ((((param_4 >> 4 & 1) != 0) && (extended_glob != 0)) &&
                         ((pcVar16[1] == '(' && (lVar12 = mbschr("?*+!@",bVar4), lVar12 != 0)))) {
                        local_c = uVar19 + 2;
                        if (*(char *)(param_1 + (int)local_c) == '\0') {
                          no_longjmp_on_fatal_error = uVar6;
                          return (ulong)local_c;
                        }
                        pcVar16 = ")";
                        local_f = 0x28;
                        pbVar15 = &DAT_004824bf;
                        uVar13 = 1;
                        pbVar14 = &local_10;
                        local_10 = bVar4;
                        goto LAB_00440738;
                      }
                      if (((param_4 >> 6 & 1) != 0) && (bVar4 == 0x5b)) {
                        if (*(char *)(param_1 + (int)(uVar19 + 1)) == '\0') {
                          no_longjmp_on_fatal_error = uVar6;
                          return (ulong)(uVar19 + 1);
                        }
                        pcVar16 = "]";
                        pbVar14 = &DAT_004824ea;
                        goto LAB_004406d8;
                      }
                      if ((uVar9 == 0 && (param_4 & 2) == 0) ||
                         (lVar12 = mbschr(param_3,bVar4), lVar12 != 0)) {
                        if (1 < locale_mb_cur_max) {
                          iVar10 = FUN_0043db6c(*(undefined1 *)(param_1 + lVar18));
                          if (iVar10 == 0) {
                            local_50 = local_8;
                            uVar17 = mbrlen(pcVar16,lVar1 - lVar18,&local_8);
                          }
                          else {
                            uVar17 = 1;
                          }
                          if (uVar17 < 0xfffffffffffffffe) goto LAB_00440900;
                          local_8 = local_50;
                          goto LAB_004404d0;
                        }
                        goto LAB_004405b0;
                      }
                      goto LAB_00440620;
                    }
                    local_c = uVar19 + 2;
                    if (*(char *)(param_1 + (int)local_c) == '\0') {
                      no_longjmp_on_fatal_error = uVar6;
                      return (ulong)local_c;
                    }
                    puVar2 = &DAT_004824ef;
                    if (bVar4 == 0x3c) {
                      puVar2 = &DAT_004824ec;
                    }
                    FUN_0043fa78(param_1,&local_c,puVar2,&DAT_004824bf,&DAT_004810f3,9);
                    uVar17 = (ulong)local_c;
                    if (*(char *)(param_1 + (int)local_c) == '\0') goto LAB_00440620;
                    uVar17 = (ulong)(local_c + 1);
                    bVar5 = false;
                    bVar8 = false;
                    goto LAB_00440468;
                  }
                  local_c = uVar19 + 2;
                  if (*(char *)(param_1 + (int)local_c) == '\0') {
                    no_longjmp_on_fatal_error = uVar6;
                    return (ulong)local_c;
                  }
                  if (cVar3 == '(') {
                    pcVar16 = ")";
                    pbVar15 = &DAT_004824bf;
                    pbVar14 = &DAT_004824be;
                    uVar13 = 9;
                    goto LAB_00440738;
                  }
                  FUN_0043f408(param_1,&local_c,0,1);
                }
                uVar17 = (ulong)local_c;
                uVar19 = local_c;
                if (*(char *)(param_1 + (int)local_c) != '\0') goto LAB_004405b0;
                goto LAB_00440620;
              }
              uVar17 = FUN_0043f864(param_1,lVar1,uVar19 + 1,(param_4 & 0x100) << 2);
            }
            uVar17 = uVar17 & 0xffffffff;
            goto LAB_0044065c;
          }
          local_14 = local_14 + 1;
        }
        else {
          local_14 = local_14 + -1;
        }
        goto LAB_004405b0;
      }
      bVar5 = bVar7;
      if (1 < locale_mb_cur_max) {
        iVar10 = FUN_0043db6c(bVar4);
        if (iVar10 == 0) {
          local_48 = local_8;
          uVar17 = mbrlen(pcVar16,lVar1 - lVar18,&local_8);
        }
        else {
          uVar17 = 1;
        }
        if (uVar17 < 0xfffffffffffffffe) {
          uVar9 = uVar19 + (int)uVar17;
          if (uVar17 == 0) {
            uVar9 = uVar19 + 1;
          }
          uVar17 = (ulong)uVar9;
          goto LAB_00440468;
        }
        local_8 = local_48;
      }
      uVar17 = (ulong)(uVar19 + 1);
      goto LAB_00440468;
    }
    uVar17 = (ulong)(uVar19 + 1);
    bVar8 = true;
  } while( true );
}

