// 功能：功能未能确认；可见对 memcpy、gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: FUN_00124184
// address: 0x124184
// body: available
// range: 0x124184-0x12458f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00124184(int param_1,int param_2,undefined1 *param_3,ulong param_4,undefined8 *param_5,
                undefined8 *param_6,int *param_7,undefined8 *param_8,size_t *param_9)

{
  char cVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  void *__dest;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int local_6c;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 auStack_48 [24];
  byte local_30 [24];
  byte local_18 [24];
  
  local_58 = 0;
  local_50 = 0;
  if (param_1 == 0x400 && param_2 == 0xa0) {
    if ((param_3 == (undefined1 *)0x0 && param_4 == 0) ||
       ((param_3 != (undefined1 *)0x0 && (0x13 < param_4)))) {
      uVar2 = param_4;
      if (param_4 < 0x14) {
        uVar2 = 0x14;
      }
      __dest = (void *)FUN_0010ef94(uVar2);
      if (__dest != (void *)0x0) {
        local_68 = FUN_0016859c(2);
        uVar12 = FUN_00168750(0x400);
        uVar11 = FUN_00168750(0x400);
        uVar10 = 0;
        do {
          if (param_3 != (undefined1 *)0x0) goto LAB_001242b4;
          do {
            param_4 = 0x14;
            FUN_0015e60c(auStack_48,0x14);
            param_3 = auStack_48;
LAB_001242b4:
            memcpy(__dest,param_3,param_4);
            lVar8 = (long)((int)param_4 + -1);
            lVar9 = lVar8;
            do {
              if ((int)lVar9 < 0) break;
              cVar1 = *(char *)((long)__dest + lVar9) + '\x01';
              *(char *)((long)__dest + lVar9) = cVar1;
              lVar9 = lVar9 + -1;
            } while (cVar1 == '\0');
            lVar9 = 0;
            FUN_0011f614(2,local_18,param_3,param_4);
            FUN_0011f614(2,local_30,__dest,param_4);
            do {
              local_18[lVar9] = local_18[lVar9] ^ local_30[lVar9];
              lVar9 = lVar9 + 1;
            } while (lVar9 != 0x14);
            FUN_00168768(local_50);
            local_50 = 0;
            iVar5 = FUN_00165974(&local_50,5,local_18,0x14,0);
            if (iVar5 != 0) goto LAB_0012420c;
            FUN_001628b0(local_50,0x9f);
            FUN_00162818(local_50,0);
            iVar5 = FUN_00122b28(local_50,local_68,0x40,0,0);
          } while (iVar5 == 0);
          uVar10 = FUN_00168750(0x400);
          local_6c = 0;
          do {
            iVar7 = 0;
            FUN_001684f8(uVar12,0);
            do {
              lVar9 = lVar8;
              do {
                if ((int)lVar9 < 0) break;
                cVar1 = *(char *)((long)__dest + lVar9) + '\x01';
                *(char *)((long)__dest + lVar9) = cVar1;
                lVar9 = lVar9 + -1;
              } while (cVar1 == '\0');
              FUN_0011f614(2,local_30,__dest,param_4);
              FUN_00168768(local_58);
              local_58 = 0;
              iVar5 = FUN_00165974(&local_58,5,local_30,0x14,0);
              if (iVar5 != 0) goto LAB_0012420c;
              if (iVar7 == 6) {
                FUN_00162978(local_58,0x3f);
              }
              iVar3 = iVar7 * 0xa0;
              iVar7 = iVar7 + 1;
              FUN_00162ccc(local_58,local_58,iVar3);
              FUN_00162248(uVar12,uVar12,local_58);
            } while (iVar7 != 7);
            FUN_001684f8(uVar11,0);
            FUN_001628b0(uVar11,0x3ff);
            FUN_00162248(uVar11,uVar11,uVar12);
            FUN_00163ecc(local_58,local_50,1);
            FUN_001642cc(local_58,uVar11);
            FUN_00162504(local_58,local_58,1);
            FUN_0016268c(uVar10,uVar11,local_58);
            uVar6 = FUN_00162780(uVar10);
            if ((0x3fe < uVar6) &&
               (iVar7 = FUN_00122b28(uVar10,local_68,0x40,0,0), uVar4 = local_50, iVar7 != 0)) {
              if (param_5 != (undefined8 *)0x0) {
                local_50 = 0;
                *param_5 = uVar4;
              }
              if (param_6 != (undefined8 *)0x0) {
                *param_6 = uVar10;
                uVar10 = 0;
              }
              if (param_7 != (int *)0x0) {
                *param_7 = local_6c;
              }
              if (param_8 != (undefined8 *)0x0 && param_9 != (size_t *)0x0) {
                memcpy(__dest,param_3,param_4);
                *param_8 = __dest;
                __dest = (void *)0x0;
                *param_9 = param_4;
              }
              goto LAB_0012420c;
            }
            local_6c = local_6c + 1;
          } while (local_6c != 0x1000);
        } while( true );
      }
      iVar5 = gpg_err_code_from_syserror();
      uVar10 = 0;
      uVar11 = 0;
      uVar12 = 0;
      local_68 = 0;
LAB_0012420c:
      FUN_00168768(local_58);
      FUN_00168768(uVar11);
      FUN_00168768(uVar12);
      FUN_00168768(uVar10);
      FUN_00168768(local_50);
      FUN_0010f0e4(__dest);
      FUN_00168768(local_68);
    }
    else {
      iVar5 = 0x2d;
    }
  }
  else {
    iVar5 = 0x2c;
  }
  return iVar5;
}

