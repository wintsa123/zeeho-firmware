// 功能：功能未能确认；可见对 sqlite3_user_data、sqlite3_value_int64 的调用。
// rea decompile_all
// name: FUN_00151c88
// address: 0x151c88
// body: available
// range: 0x151c88-0x1522a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00151c88(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined1 **ppuVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  void *__src;
  undefined1 *__dest;
  long lVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined8 extraout_x8;
  char *pcVar12;
  uint uVar13;
  int extraout_w9;
  int extraout_w9_00;
  int extraout_w9_01;
  uint extraout_w9_02;
  uint extraout_w9_03;
  uint uVar14;
  int extraout_w9_04;
  uint uVar15;
  ulong uVar16;
  undefined1 **ppuVar17;
  int local_50;
  uint local_4c;
  undefined4 local_48;
  uint local_44;
  undefined8 local_40;
  ulong local_38;
  undefined1 *local_30;
  int local_28;
  undefined1 **local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_50 = 0;
  lVar7 = sqlite3_user_data();
  local_40 = 0;
  local_38 = 0;
  uVar8 = sqlite3_value_int64(*param_3);
  iVar3 = sqlite3_value_bytes(param_3[1]);
  __src = (void *)sqlite3_value_blob(param_3[1]);
  __dest = (undefined1 *)FUN_0012fe84(&local_50,iVar3 + 8);
  if (__dest == (undefined1 *)0x0) goto LAB_00151d70;
  memcpy(__dest,__src,(long)iVar3);
  uVar5 = (uint)uVar8 & 0x7fffffff;
  uVar16 = uVar8 >> 0x24 & 1;
  uVar11 = uVar8 >> 0x25 & 0xffff;
  iVar4 = (int)uVar16;
  if ((int)uVar11 == 0) {
    if (uVar8 == 1) {
      FUN_0015195c(&local_50,&local_40,"{averages} ");
      pcVar12 = "";
      for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + (uVar5 & 0xff)) {
        uVar5 = FUN_00113324(pcVar12,__dest + iVar4,&local_20);
        FUN_0015195c(&local_50,&local_40,&DAT_001b2820,extraout_x8,(ulong)local_20 & 0xffffffff);
        pcVar12 = " ";
      }
      goto LAB_00151d70;
    }
    FUN_0015195c(&local_50,&local_40,"{structure}");
    if (iVar4 == 0) {
      local_20 = (undefined1 **)0x0;
      iVar3 = FUN_0012fef0(__dest,iVar3,0);
      ppuVar2 = local_20;
      if (iVar3 == 0) {
        ppuVar17 = local_20 + 3;
        for (iVar3 = 0; iVar3 < *(int *)((long)ppuVar2 + 0x14); iVar3 = iVar3 + 1) {
          FUN_0015195c(&local_50,&local_40," {lvl=%d nMerge=%d nSeg=%d",iVar3,
                       *(undefined4 *)ppuVar17,*(undefined4 *)((long)ppuVar17 + 4));
          for (lVar7 = 0; (int)lVar7 < *(int *)((long)ppuVar17 + 4); lVar7 = lVar7 + 1) {
            lVar9 = lVar7 * 0xc;
            puVar10 = ppuVar17[1];
            FUN_0015195c(&local_50,&local_40," {id=%d leaves=%d..%d}",
                         *(undefined4 *)(puVar10 + lVar9),*(undefined4 *)(puVar10 + lVar9 + 4),
                         *(undefined4 *)(puVar10 + lVar9 + 8));
          }
          FUN_0015195c(&local_50,&local_40,"}");
          ppuVar17 = ppuVar17 + 2;
        }
        FUN_00120b04(local_20);
      }
      else {
        local_50 = iVar3;
      }
      goto LAB_00151d70;
    }
  }
  else {
    pcVar12 = "";
    if (iVar4 != 0) {
      pcVar12 = "dlidx ";
    }
    FUN_0015195c(&local_50,&local_40,"{%ssegid=%d h=%d pgno=%d}",pcVar12,uVar11,uVar8 >> 0x1f & 0x1f
                 ,uVar5);
    if (iVar4 == 0) {
      if (lVar7 == 0) {
        local_44 = 0;
        local_20 = (undefined1 **)0x0;
        local_18 = 0;
        if (iVar3 < 4) {
          FUN_00132744(&local_50,&local_40,7,"corrupt");
          goto LAB_00151d70;
        }
        uVar5 = (uint)CONCAT11(*__dest,__dest[1]);
        uVar15 = (uint)CONCAT11(__dest[2],__dest[3]);
        if ((int)uVar15 < iVar3) {
          FUN_0012102c(__dest + CONCAT11(__dest[2],__dest[3]),&local_44);
          if (uVar5 == 0) {
            uVar5 = local_44;
            if (local_44 == 0) {
              uVar5 = uVar15;
            }
          }
        }
        else if (uVar5 == 0) {
          uVar5 = uVar15;
        }
        for (iVar4 = 0; iVar4 < (int)(uVar5 - 4); iVar4 = iVar4 + iVar6) {
          iVar6 = FUN_0012102c(__dest + (long)iVar4 + 4,&local_30);
          FUN_0015195c(&local_50,&local_40," %d",(ulong)local_30 & 0xffffffff);
        }
        uVar13 = local_44;
        if (local_44 == 0) {
          uVar13 = uVar15;
        }
        FUN_00151b18(&local_50,&local_40,__dest + (int)uVar5,uVar13 - uVar5);
        uVar5 = uVar15;
        while ((int)uVar5 < iVar3) {
          iVar4 = FUN_0012102c(__dest + (int)uVar5,&local_30);
          uVar5 = extraout_w9_02 + iVar4;
          uVar13 = (int)uVar16 + (int)local_30;
          uVar16 = (ulong)uVar13;
          if ((int)uVar5 < iVar3) {
            FUN_0012102c(__dest + (int)uVar5,&local_30);
            uVar14 = extraout_w9_03;
            uVar1 = uVar13 + (int)local_30;
          }
          else {
            uVar14 = extraout_w9_02;
            uVar1 = uVar15;
          }
          if (uVar14 != uVar15) {
            iVar4 = FUN_0012102c(__dest + (int)uVar13,&local_30);
            uVar13 = uVar13 + iVar4;
            local_18 = CONCAT44(local_18._4_4_,(int)local_30);
          }
          iVar4 = FUN_0012102c(__dest + (int)uVar13,&local_30);
          FUN_001326cc(&local_50,&local_20,(ulong)local_30 & 0xffffffff,
                       __dest + (extraout_w9_04 + iVar4));
          iVar4 = extraout_w9_04 + iVar4 + (int)local_30;
          FUN_0015195c(&local_50,&local_40," term=%.*s",local_18 & 0xffffffff,local_20);
          FUN_00151b18(&local_50,&local_40,__dest + iVar4,uVar1 - iVar4);
        }
      }
      else {
        local_48 = 0;
        local_20 = (undefined1 **)0x0;
        local_18 = 0;
        uVar5 = (uint)CONCAT11(__dest[2],__dest[3]);
        if ((int)uVar5 < iVar3) {
          iVar4 = FUN_0012102c(__dest + CONCAT11(__dest[2],__dest[3]),&local_4c);
          uVar15 = uVar5 + iVar4;
        }
        else {
          uVar15 = uVar5;
          local_4c = uVar5;
        }
        FUN_00151a34(&local_50,&local_40,__dest + 4,local_4c - 4);
        uVar13 = local_4c;
        while ((int)uVar13 < (int)uVar5) {
          iVar4 = FUN_0012102c(__dest + (int)uVar13,&local_44);
          local_18 = CONCAT44(local_18._4_4_,local_48);
          FUN_001326cc(&local_50,&local_20,local_44,__dest + (extraout_w9 + iVar4));
          FUN_0015195c(&local_50,&local_40," term=%.*s",local_18 & 0xffffffff,local_20);
          iVar4 = extraout_w9 + iVar4 + local_44;
          if ((int)uVar15 < iVar3) {
            iVar4 = FUN_0012102c(__dest + (int)uVar15,&local_30);
            uVar15 = uVar15 + iVar4;
            iVar4 = extraout_w9_00;
            local_4c = local_4c + (int)local_30;
          }
          else {
            local_4c = uVar5;
          }
          FUN_00151a34(&local_50,&local_40,__dest + iVar4,local_4c - iVar4);
          uVar13 = local_4c;
          if ((int)local_4c < (int)uVar5) {
            iVar4 = FUN_0012102c(__dest + (int)local_4c,&local_48);
            uVar13 = extraout_w9_01 + iVar4;
          }
        }
      }
      FUN_0011c3dc(&local_20);
      goto LAB_00151d70;
    }
  }
  local_18 = 0;
  local_20 = &local_30;
  local_8 = 0;
  uStack_10 = (ulong)uVar5 << 0x20;
  local_30 = __dest;
  local_28 = iVar3;
  FUN_001213c8(&local_20);
  while (local_18._4_4_ == 0) {
    FUN_0015195c(&local_50,&local_40," %d(%lld)",uStack_10._4_4_,local_8);
    FUN_001213c8(&local_20);
  }
LAB_00151d70:
  sqlite3_free(__dest);
  if (local_50 == 0) {
    sqlite3_result_text(param_1,local_40,local_38 & 0xffffffff,0xffffffffffffffff);
  }
  else {
    sqlite3_result_error_code(param_1);
  }
  FUN_0011c3dc(&local_40);
  return;
}

