// 功能：功能未能确认；可见对 memcpy、gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: FUN_00165e2c
// address: 0x165e2c
// body: available
// range: 0x165e2c-0x166247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00165e2c(int param_1,char *param_2,ulong param_3,ulong *param_4,long param_5)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  char *__src;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  void *__src_00;
  char *pcVar10;
  long lVar11;
  uint uVar12;
  uint local_c;
  ulong local_8;
  
  iVar5 = FUN_00162780(param_5);
  if (param_4 == (ulong *)0x0) {
    param_4 = &local_8;
  }
  uVar12 = 0;
  if (*(int *)(param_5 + 8) != 0) {
    iVar6 = FUN_00162f78(param_5,0);
    uVar12 = (uint)(iVar6 != 0);
  }
  *param_4 = 0;
  if (param_1 == 1) {
    __src = (char *)FUN_00165794(param_5,0,&local_c,0);
    if (__src == (char *)0x0) goto LAB_00165eb0;
    if (uVar12 == 0) {
      if (local_c != 0) {
        if (-1 < *__src) goto LAB_00165ee0;
        local_c = local_c + 1;
        iVar5 = 1;
        goto LAB_00165ee4;
      }
      iVar5 = 0;
      if (param_2 == (char *)0x0) goto LAB_00165f60;
    }
    else {
      pcVar8 = (char *)FUN_00165478();
      if (*pcVar8 < '\0') {
LAB_00165ee0:
        iVar5 = 0;
      }
      else {
        iVar5 = 2;
        local_c = local_c + 1;
      }
LAB_00165ee4:
      if (param_2 == (char *)0x0) goto LAB_00165f60;
      if (param_3 < local_c) {
LAB_00165ef8:
        FUN_0010f0e4(__src);
        return 0x42;
      }
      if (iVar5 == 1) {
        *param_2 = '\0';
      }
      else {
        if (iVar5 == 0) goto LAB_00165f44;
        *param_2 = -1;
      }
      param_2 = param_2 + 1;
    }
LAB_00165f44:
    memcpy(param_2,__src,(ulong)(local_c - (iVar5 != 0)));
LAB_00165f60:
    FUN_0010f0e4(__src);
  }
  else {
    if (param_1 != 5) {
      if (param_1 == 2) {
        local_c = iVar5 + 7U >> 3;
        if (uVar12 != 0) {
          return 0x2d;
        }
        if (param_2 != (char *)0x0) {
          if (param_3 < local_c + 2) {
            return 0x42;
          }
          *param_2 = (char)((uint)iVar5 >> 8);
          param_2[1] = (char)iVar5;
          __src_00 = (void *)FUN_00165794(param_5,0,&local_c,0);
          if (__src_00 == (void *)0x0) goto LAB_00165eb0;
          memcpy(param_2 + 2,__src_00,(ulong)local_c);
          FUN_0010f0e4(__src_00);
        }
        uVar9 = (ulong)(local_c + 2);
        goto LAB_00165f68;
      }
      if (param_1 != 3) {
        if (param_1 != 4) {
          return 0x2d;
        }
        local_c = 0;
        __src = (char *)FUN_00165794(param_5,0,&local_c,0);
        if (__src == (char *)0x0) goto LAB_00165eb0;
        if (local_c == 0) {
          iVar5 = 2;
        }
        else {
          iVar5 = ((uint)((ulong)(long)*__src >> 0x1f) & 1) << 1;
        }
        uVar9 = (ulong)(local_c * 2 + 1 + uVar12 + iVar5);
        if (param_2 == (char *)0x0) {
          *param_4 = uVar9;
LAB_00166228:
          FUN_0010f0e4();
          return 0;
        }
        if (uVar9 <= param_3) {
          if (uVar12 == 0) {
            pcVar8 = param_2;
          }
          else {
            *param_2 = '-';
            pcVar8 = param_2 + 1;
          }
          pcVar10 = pcVar8;
          if (iVar5 != 0) {
            pcVar10 = pcVar8 + 2;
            pcVar8[0] = '0';
            pcVar8[1] = '0';
          }
          lVar11 = 0;
          pcVar8 = pcVar10;
          while ((uint)lVar11 < local_c) {
            pbVar1 = (byte *)(__src + lVar11);
            lVar11 = lVar11 + 1;
            bVar4 = *pbVar1 >> 4;
            bVar2 = *pbVar1 & 0xf;
            cVar3 = bVar4 + 0x37;
            if (bVar4 < 10) {
              cVar3 = bVar4 + 0x30;
            }
            *pcVar8 = cVar3;
            cVar3 = bVar2 + 0x37;
            if (bVar2 < 10) {
              cVar3 = bVar2 + 0x30;
            }
            pcVar8[1] = cVar3;
            pcVar8 = pcVar8 + 2;
          }
          pcVar10[(ulong)local_c * 2] = '\0';
          *param_4 = (ulong)(pcVar10 + (((ulong)local_c * 2 + 1) - (long)param_2));
          goto LAB_00166228;
        }
        goto LAB_00165ef8;
      }
      __src = (char *)FUN_00165794(param_5,0,&local_c,0);
      if (__src == (char *)0x0) {
LAB_00165eb0:
        uVar7 = gpg_err_code_from_syserror();
        return uVar7;
      }
      if (uVar12 == 0) {
        if ((local_c == 0) || (-1 < *__src)) goto LAB_00166084;
        local_c = local_c + 1;
        iVar5 = 1;
      }
      else {
        pcVar8 = (char *)FUN_00165478();
        if (*pcVar8 < '\0') {
LAB_00166084:
          iVar5 = 0;
        }
        else {
          iVar5 = 2;
          local_c = local_c + 1;
        }
      }
      if (param_2 != (char *)0x0) {
        if (param_3 < local_c + 4) goto LAB_00165ef8;
        *param_2 = (char)(local_c >> 0x18);
        param_2[1] = (char)(local_c >> 0x10);
        param_2[3] = (char)local_c;
        param_2[2] = (char)(local_c >> 8);
        if (iVar5 == 1) {
          pcVar8 = param_2 + 5;
          param_2[4] = '\0';
        }
        else if (iVar5 == 0) {
          pcVar8 = param_2 + 4;
        }
        else {
          pcVar8 = param_2 + 5;
          param_2[4] = -1;
        }
        memcpy(pcVar8,__src,(ulong)(local_c - (iVar5 != 0)));
      }
      FUN_0010f0e4(__src);
      uVar9 = (ulong)(local_c + 4);
      goto LAB_00165f68;
    }
    local_c = iVar5 + 7U >> 3;
    if (param_2 != (char *)0x0) {
      if (param_3 < local_c) {
        return 0x42;
      }
      __src = (char *)FUN_00165794(param_5,0,&local_c,0);
      if (__src == (char *)0x0) goto LAB_00165eb0;
      memcpy(param_2,__src,(ulong)local_c);
      goto LAB_00165f60;
    }
  }
  uVar9 = (ulong)local_c;
LAB_00165f68:
  *param_4 = uVar9;
  return 0;
}

