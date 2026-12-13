// 功能：功能未能确认；可见对 mbrlen、strncmp 的调用。
// rea decompile_all
// name: FUN_004554a8
// address: 0x4554a8
// body: available
// range: 0x4554a8-0x45584b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_004554a8(long param_1,long param_2,int *param_3,uint param_4)

{
  char *__s1;
  uint uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  void *__ptr;
  uint uVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  mbstate_t local_38;
  mbstate_t local_30;
  mbstate_t local_28;
  int local_c;
  mbstate_t local_8;
  
  uVar9 = (uint)(param_4 != 0x7d);
  bVar3 = false;
  iVar7 = 0;
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  iVar11 = *param_3;
  bVar10 = 0;
LAB_004554f4:
  do {
    lVar8 = (long)iVar11;
    __s1 = (char *)(param_1 + lVar8);
    bVar2 = *(byte *)(param_1 + lVar8);
    if (bVar2 == 0) {
LAB_00455508:
      *param_3 = iVar11;
      return bVar2;
    }
    if (bVar3) {
      if (locale_mb_cur_max < 2) {
LAB_00455574:
        iVar4 = iVar11 + 1;
      }
      else {
        iVar4 = FUN_00455484(bVar2);
        if (iVar4 == 0) {
          local_28 = local_8;
          uVar5 = mbrlen(__s1,param_2 - lVar8,&local_8);
        }
        else {
          uVar5 = 1;
        }
        if (0xfffffffffffffffd < uVar5) {
          local_8 = local_28;
          goto LAB_00455574;
        }
        iVar4 = iVar11 + (int)uVar5;
        if (uVar5 == 0) {
          iVar4 = iVar11 + 1;
        }
      }
      bVar3 = false;
      iVar11 = iVar4;
      goto LAB_004554f4;
    }
    if (bVar2 != 0x5c) {
      uVar6 = (uint)bVar2;
      if (uVar6 == 0x24) {
        if (__s1[1] != '{') {
          if (bVar10 == 0) goto LAB_004556b4;
          goto LAB_004555f0;
        }
        if (bVar10 != 0x27) {
          if (bVar10 == 0) {
            iVar7 = iVar7 + 1;
          }
          goto LAB_004555b8;
        }
LAB_004555f8:
        if ((bVar10 == 0x22 && bVar2 == 0x24) && (__s1[1] == '(')) {
          bVar10 = 0x22;
          goto LAB_004556c4;
        }
        if (1 < locale_mb_cur_max) {
          iVar4 = FUN_00455484(bVar2);
          if (iVar4 == 0) {
            local_30 = local_8;
            uVar5 = mbrlen(__s1,param_2 - lVar8,&local_8);
          }
          else {
            uVar5 = 1;
          }
          if (uVar5 < 0xfffffffffffffffe) {
            iVar4 = iVar11 + (int)uVar5;
            if (uVar5 == 0) {
              iVar4 = iVar11 + 1;
            }
            iVar11 = iVar4;
            goto LAB_004554f4;
          }
          local_8 = local_30;
        }
      }
      else {
        if (bVar10 != 0) {
LAB_004555f0:
          if (bVar10 == bVar2) {
            bVar10 = 0;
          }
          goto LAB_004555f8;
        }
        uVar1 = uVar6 - 0x22 & 0xff;
        if ((uVar1 < 0x3f) && ((0x4000000000000021U >> ((ulong)uVar1 & 0x3f) & 1) != 0)) {
          iVar11 = iVar11 + 1;
          bVar10 = bVar2;
          goto LAB_004554f4;
        }
        if ((bVar2 & 0xfd) != 0x3c && uVar6 != 0x24) {
LAB_004556f0:
          if (iVar7 == 0 && param_4 == uVar6) {
            if (uVar9 == 0) {
              if (uVar6 != 0x7b) goto LAB_00455828;
              goto LAB_00455764;
            }
            if (((uVar6 != 0x7b) ||
                (((iVar11 != 0 && ((__s1[-1] & 0xdfU) != 0)) && (1 < (byte)(__s1[-1] - 9U))))) ||
               (((bVar10 = __s1[1], (bVar10 & 0xdf) != 0 && (1 < (byte)(bVar10 - 9))) &&
                (bVar10 != 0x7d)))) goto LAB_00455508;
            iVar7 = 0;
            iVar11 = iVar11 + 1;
          }
          else {
            if (uVar6 == 0x7b) {
LAB_00455764:
              iVar7 = iVar7 + 1;
            }
            else if (uVar6 == 0x7d && iVar7 != 0) {
              iVar7 = iVar7 + -1;
            }
            else {
LAB_00455828:
              if (param_4 == 0x7d && uVar6 == 0x2c) {
                if (iVar7 != 0) goto LAB_004557cc;
                uVar9 = uVar9 + 1;
              }
              else if (param_4 == 0x7d) {
LAB_004557cc:
                if (((bVar2 == 0x2e) && (iVar4 = strncmp(__s1,"..",2), iVar4 == 0)) &&
                   ((__s1[2] != '}' && (iVar7 == 0)))) {
                  uVar9 = uVar9 + 1;
                }
              }
            }
            if (1 < locale_mb_cur_max) {
              iVar4 = FUN_00455484(bVar2);
              if (iVar4 == 0) {
                local_38 = local_8;
                uVar5 = mbrlen(__s1,param_2 - lVar8,&local_8);
              }
              else {
                uVar5 = 1;
              }
              if (uVar5 < 0xfffffffffffffffe) {
                iVar4 = iVar11 + (int)uVar5;
                if (uVar5 == 0) {
                  iVar4 = iVar11 + 1;
                }
                iVar11 = iVar4;
                goto LAB_00455754;
              }
              local_8 = local_38;
            }
            iVar11 = iVar11 + 1;
          }
LAB_00455754:
          bVar10 = 0;
          goto LAB_004554f4;
        }
LAB_004556b4:
        if (__s1[1] != '(') goto LAB_004556f0;
        bVar10 = 0;
LAB_004556c4:
        local_c = iVar11 + 2;
        __ptr = (void *)extract_command_subst(param_1,&local_c,0);
        iVar11 = local_c;
        free(__ptr);
      }
      iVar11 = iVar11 + 1;
      goto LAB_004554f4;
    }
    if ((!(bVar10 == 0x22 || bVar10 == 0)) && (bVar10 != 0x60)) goto LAB_004555f0;
LAB_004555b8:
    bVar3 = true;
    iVar11 = iVar11 + 1;
  } while( true );
}

