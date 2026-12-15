// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、memcpy 的调用。
// rea decompile_all
// name: FUN_00124590
// address: 0x124590
// body: available
// range: 0x124590-0x124ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x124634 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00124590(uint param_1,uint param_2,undefined1 *param_3,ulong param_4,undefined8 *param_5,
                undefined8 *param_6,uint *param_7,undefined8 *param_8,size_t *param_9,
                undefined4 *param_10)

{
  byte bVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  void *__dest;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  int local_94;
  uint local_8c;
  undefined8 local_88;
  int local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  byte abStack_20 [32];
  
  local_70 = 0;
  local_68 = 0;
  if (param_1 == 0x800 && param_2 == 0xe0) {
    uVar15 = 0xb;
  }
  else {
    if ((param_1 & 0xfffffbff) != 0x800 || param_2 != 0x100) {
      return 0x2c;
    }
    uVar15 = 8;
  }
  iVar4 = FUN_0011fffc(uVar15,8,0,0);
  if (iVar4 != 0) {
    return iVar4;
  }
  if (param_2 < 0x108) {
    uVar5 = FUN_0011fe00(uVar15);
    if (uVar5 == param_2 >> 3) {
      if ((param_3 != (undefined1 *)0x0 || param_4 != 0) &&
         ((param_3 == (undefined1 *)0x0 || (param_4 < uVar5)))) {
        return 0x2d;
      }
      uVar10 = param_4;
      if (param_4 < 0x20) {
        uVar10 = 0x20;
      }
      __dest = (void *)FUN_0010ef94(uVar10);
      if (__dest == (void *)0x0) {
        iVar6 = gpg_err_code_from_syserror();
        uVar13 = 0;
        uVar14 = 0;
        uVar12 = 0;
        local_88 = 0;
LAB_001246c8:
        FUN_00168768(local_70);
        FUN_00168768(uVar14);
        FUN_00168768(uVar12);
        FUN_00168768(uVar13);
        FUN_00168768(local_68);
        FUN_0010f0e4(__dest);
        FUN_00168768(local_88);
        return iVar6;
      }
      local_88 = FUN_0016859c(2);
      uVar12 = FUN_00168750(param_1);
      uVar14 = FUN_00168750(param_1);
      uVar13 = 0;
      uVar8 = 0;
      if (param_2 != 0) {
        uVar8 = ((param_2 - 1) + param_1) / param_2;
      }
      iVar4 = uVar8 - 1;
      do {
        uVar10 = (ulong)uVar5;
        if (param_3 == (undefined1 *)0x0) {
          param_3 = auStack_60;
          FUN_0015e60c(param_3,uVar10);
          param_4 = uVar10;
        }
        FUN_0011f614(uVar15,abStack_20,param_3,param_4);
        if ((abStack_20[uVar5 - 1] & 1) == 0) {
          lVar11 = (long)(int)(uVar5 - 1);
          do {
            if ((int)lVar11 == -1) break;
            bVar1 = abStack_20[lVar11] + 1;
            abStack_20[lVar11] = bVar1;
            lVar11 = lVar11 + -1;
          } while (bVar1 == 0);
        }
        FUN_00168768(local_68);
        local_68 = 0;
        iVar7 = FUN_00165974(&local_68,5,abStack_20,uVar10,0);
        iVar6 = iVar7;
        if (iVar7 != 0) goto LAB_001246c8;
        FUN_001628b0(local_68,param_2 - 1);
        iVar6 = FUN_00122b28(local_68,local_88,0x40,0,0);
        if (iVar6 == 0) {
          param_3 = (undefined1 *)0x0;
        }
        else {
          memcpy(__dest,param_3,param_4);
          uVar13 = FUN_00168750(param_1);
          local_8c = 0;
          do {
            FUN_001684f8(uVar12,0);
            local_94 = 0;
            for (local_78 = 0; local_78 <= iVar4; local_78 = local_78 + 1) {
              lVar11 = (long)((int)param_4 + -1);
              do {
                if ((int)lVar11 < 0) break;
                cVar2 = *(char *)((long)__dest + lVar11) + '\x01';
                *(char *)((long)__dest + lVar11) = cVar2;
                lVar11 = lVar11 + -1;
              } while (cVar2 == '\0');
              FUN_0011f614(uVar15,auStack_40,__dest,param_4);
              FUN_00168768(local_70);
              local_70 = 0;
              iVar6 = FUN_00165974(&local_70,5,auStack_40,uVar10,0);
              if (iVar6 != 0) goto LAB_001246c8;
              if (local_78 == iVar4) {
                FUN_00162978(local_70,(param_1 - 1) - iVar4 * param_2);
              }
              FUN_00162ccc(local_70,local_70,local_94);
              FUN_00162248(uVar12,uVar12,local_70);
              local_94 = local_94 + param_2;
            }
            FUN_001684f8(uVar14,0);
            FUN_001628b0(uVar14,param_1 - 1);
            FUN_00162248(uVar14,uVar14,uVar12);
            FUN_00163ecc(local_70,local_68,1);
            FUN_001642cc(local_70,uVar14);
            FUN_00162504(local_70,local_70,1);
            FUN_0016268c(uVar13,uVar14,local_70);
            uVar8 = FUN_00162780(uVar13);
            if (param_1 - 1 <= uVar8) {
              iVar6 = FUN_00122b28(uVar13,local_88,0x40,0,0);
              uVar3 = local_68;
              if (iVar6 != 0) {
                if (param_5 != (undefined8 *)0x0) {
                  local_68 = 0;
                  *param_5 = uVar3;
                }
                if (param_6 != (undefined8 *)0x0) {
                  *param_6 = uVar13;
                  uVar13 = 0;
                }
                if (param_7 != (uint *)0x0) {
                  *param_7 = local_8c;
                }
                if (param_8 != (undefined8 *)0x0 && param_9 != (size_t *)0x0) {
                  memcpy(__dest,param_3,param_4);
                  *param_8 = __dest;
                  __dest = (void *)0x0;
                  *param_9 = param_4;
                }
                iVar6 = iVar7;
                if (param_10 != (undefined4 *)0x0) {
                  *param_10 = uVar15;
                }
                goto LAB_001246c8;
              }
            }
            local_8c = local_8c + 1;
          } while (local_8c < param_1 << 2);
        }
      } while( true );
    }
    pcVar9 = "_gcry_md_get_algo_dlen (hashalgo) == qbits/8";
    uVar12 = 0x6a5;
  }
  else {
    pcVar9 = "qbits/8 <= sizeof digest";
    uVar12 = 0x6a4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0010dd34(pcVar9,"primegen.c",uVar12,"_gcry_generate_fips186_3_prime");
}

