// 功能：功能未能确认；可见对 __isoc99_sscanf、strlen 的调用。
// rea decompile_all
// name: curl_getdate
// address: 0x12a028
// body: available
// range: 0x12a028-0x12a5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long curl_getdate(char *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  size_t sVar11;
  int *piVar12;
  undefined **ppuVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  char *__nptr;
  int iVar18;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 local_20;
  undefined7 uStack_1f;
  undefined1 uStack_18;
  undefined8 uStack_17;
  undefined8 local_f;
  undefined4 local_7;
  undefined2 local_3;
  undefined1 local_1;
  
  iVar9 = -1;
  iVar16 = -1;
  iVar18 = -1;
  iVar15 = -1;
  local_34 = 7;
  iVar14 = -1;
  bVar7 = false;
  local_30 = -1;
  local_2c = -1;
  local_28 = -1;
  pcVar17 = param_1;
LAB_0012a088:
  do {
    if (*pcVar17 == '\0') {
LAB_0012a0a0:
      if (local_28 == -1) {
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
      }
      if (iVar18 == -1 || iVar15 == -1) {
        return -1;
      }
      if (iVar16 < 0x62f) {
        return -1;
      }
      if (0x1f < iVar18 || 0xb < iVar15) {
        return -1;
      }
      if (0x17 < local_30) {
        return -1;
      }
      if (0x3b < local_2c) {
        return -1;
      }
      if (0x3c < local_28) {
        return -1;
      }
      if (iVar15 < 0) {
        iVar16 = iVar16 + (0xbU - iVar15) / 0xc;
        iVar14 = 0xb - (0xbU - iVar15) % 0xc;
      }
      else {
        iVar14 = iVar15;
      }
      uVar3 = iVar16 - (uint)(iVar15 < 2);
      lVar10 = (long)local_28 +
               ((long)local_2c +
               ((long)local_30 +
               ((long)(int)((int)uVar3 / -100 + ((int)uVar3 >> 2) + uVar3 / 400 + -0x1dd) +
                (long)(iVar16 + -0x7b2) * 0x16d + (long)*(int *)(&DAT_0014c364 + (long)iVar14 * 4) +
                (long)iVar18 + -1) * 0x18) * 0x3c) * 0x3c;
      if (iVar9 == -1) {
        iVar9 = 0;
      }
      else if ((0 < iVar9) && (0x7fffffffffffffff - (long)iVar9 < lVar10)) {
        return -1;
      }
      lVar10 = lVar10 + iVar9;
      if (lVar10 == -1) {
        return 0;
      }
      return lVar10;
    }
    local_34 = local_34 + -1;
    __nptr = pcVar17;
    if (local_34 == 0) goto LAB_0012a0a0;
    while ((*__nptr != '\0' && (iVar8 = FUN_0013d0d8(), iVar8 == 0))) {
      __nptr = __nptr + 1;
    }
    iVar8 = FUN_0013d17c(*__nptr);
    if (iVar8 != 0) {
      local_20 = 0;
      local_3 = 0;
      local_f = 0;
      uStack_1f = 0;
      uStack_18 = 0;
      uStack_17 = 0;
      local_7 = 0;
      local_1 = 0;
      iVar8 = __isoc99_sscanf(__nptr,"%31[ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz]",
                              &local_20);
      if (iVar8 == 0) {
        sVar11 = 0;
        if (iVar14 == -1) {
          ppuVar13 = &PTR_DAT_00160050;
          goto LAB_0012a290;
        }
LAB_0012a594:
        bVar4 = false;
      }
      else {
        sVar11 = strlen(&local_20);
        if (iVar14 != -1) goto LAB_0012a594;
        ppuVar13 = &PTR_DAT_00160050;
        if (3 < sVar11) {
          ppuVar13 = &PTR_s_Monday_00160088;
        }
LAB_0012a290:
        lVar10 = 0;
        do {
          iVar14 = (int)lVar10;
          iVar8 = FUN_00121f5c(&local_20,ppuVar13[lVar10]);
          if (iVar8 != 0) {
            bVar4 = true;
            goto LAB_0012a2c0;
          }
          lVar10 = lVar10 + 1;
        } while (lVar10 != 7);
        iVar14 = -1;
        bVar4 = false;
      }
LAB_0012a2c0:
      bVar5 = (bool)(bVar4 ^ 1);
      if (iVar15 != -1) {
        bVar5 = false;
      }
      if (bVar5) {
        lVar10 = 0;
        do {
          iVar15 = (int)lVar10;
          iVar8 = FUN_00121f5c(&local_20,(&PTR_DAT_001600c0)[lVar10]);
          if (iVar8 != 0) {
            bVar4 = true;
            goto LAB_0012a314;
          }
          lVar10 = lVar10 + 1;
        } while (lVar10 != 0xc);
        iVar15 = -1;
        bVar4 = false;
      }
LAB_0012a314:
      bVar5 = (bool)(bVar4 ^ 1);
      if (iVar9 != -1) {
        bVar5 = false;
      }
      if (bVar5) {
        lVar10 = 0;
        while (iVar9 = FUN_00121f5c(&local_20,&DAT_0014c028 + lVar10), iVar9 == 0) {
          lVar10 = lVar10 + 0xc;
          if (lVar10 == 0x33c) {
            return -1;
          }
        }
        iVar9 = *(int *)((long)&DAT_0014c030 + lVar10) * 0x3c;
      }
      else if (!bVar4) {
        return -1;
      }
      pcVar17 = __nptr + sVar11;
      goto LAB_0012a088;
    }
    iVar8 = FUN_0013d0b4(*__nptr);
    pcVar17 = __nptr;
    if (iVar8 != 0) {
      local_24 = 0;
      if ((local_28 == -1) &&
         (iVar8 = __isoc99_sscanf(__nptr,&DAT_0014c3ce,&local_30,&local_2c,&local_28,&local_24),
         iVar8 == 3)) {
        pcVar17 = __nptr + local_24;
      }
      else if ((local_28 == -1) &&
              (iVar8 = __isoc99_sscanf(__nptr,"%02d:%02d%n",&local_30,&local_2c,&local_24),
              iVar8 == 2)) {
        local_28 = 0;
        pcVar17 = __nptr + local_24;
      }
      else {
        piVar12 = __errno_location();
        iVar8 = *piVar12;
        *piVar12 = 0;
        lVar10 = strtol(__nptr,(char **)&local_20,10);
        iVar1 = *piVar12;
        if (iVar8 != iVar1) {
          *piVar12 = iVar8;
        }
        if (iVar1 != 0) {
          return -1;
        }
        if (0xffffffff < lVar10 + 0x80000000U) {
          return -1;
        }
        iVar8 = FUN_00133274();
        pcVar17 = (char *)CONCAT71(uStack_1f,local_20);
        if ((((iVar9 == -1) && ((long)pcVar17 - (long)__nptr == 4)) && (iVar8 < 0x579)) &&
           (param_1 < __nptr)) {
          cVar2 = __nptr[-1];
          bVar4 = cVar2 == '-' || cVar2 == '+';
          if (bVar4) {
            iVar1 = iVar8 + (iVar8 / 100) * -0x28;
            iVar9 = iVar1 * 0x3c;
            if (cVar2 == '+') {
              iVar9 = iVar1 * -0x3c;
            }
          }
        }
        else {
          bVar4 = false;
        }
        if ((long)pcVar17 - (long)__nptr == 8) {
          bVar5 = iVar16 == -1;
          bVar6 = iVar15 == -1;
          if (bVar6 && bVar5) {
            if (iVar18 == -1) {
              iVar16 = iVar8 / 10000;
              iVar18 = iVar8 % 100;
              iVar15 = (iVar8 % 10000) / 100 + -1;
              bVar4 = bVar6 && bVar5;
            }
            else {
              iVar16 = -1;
              iVar15 = -1;
            }
          }
        }
        if ((bool)((bVar4 ^ 1U) & (bVar7 ^ 1U))) {
          if (iVar18 == -1) {
            bVar7 = true;
            bVar4 = 0x1e < iVar8 - 1U;
            iVar1 = iVar8;
            if (bVar4) {
              iVar1 = iVar18;
            }
            bVar4 = !bVar4;
            iVar18 = iVar1;
          }
          else {
            bVar4 = false;
            bVar7 = false;
          }
        }
        if ((bool)((bVar4 ^ 1U) & bVar7)) {
          if (iVar16 != -1) {
            return -1;
          }
          iVar16 = iVar8;
          if (iVar8 < 100) {
            iVar16 = iVar8 + 2000;
            if (0x46 < iVar8) {
              iVar16 = iVar8 + 0x76c;
            }
          }
          bVar7 = iVar18 != -1;
        }
        else if (!bVar4) {
          return -1;
        }
      }
    }
  } while( true );
}

