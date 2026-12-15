// 功能：功能未能确认；可见对 sqlite3_str_appendall、sqlite3_str_appendf 的调用。
// rea decompile_all
// name: FUN_0014ee58
// address: 0x14ee58
// body: available
// range: 0x14ee58-0x14f227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014ee58(undefined8 *param_1,long param_2,long param_3,uint param_4)

{
  char *pcVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined8 local_88;
  undefined1 *puStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined2 local_6c;
  undefined1 auStack_68 [104];
  
  lVar12 = *(long *)(param_3 + 0x48);
  uVar9 = *(uint *)(lVar12 + 0x28);
  if (((uVar9 >> 0xd & 1) != 0) || (((param_4 & 0xffff) >> 5 & 1) != 0)) {
    return 0;
  }
  if (((uVar9 & 0x30) == 0) && (((uVar9 >> 10 & 1) != 0 || (*(short *)(lVar12 + 0x18) == 0)))) {
    bVar5 = (param_4 & 3) != 0;
  }
  else {
    bVar5 = true;
  }
  local_88 = *param_1;
  puStack_80 = auStack_68;
  uVar10 = (ulong)*(byte *)(param_3 + 0x2c);
  local_78 = 0x3b9aca0000000064;
  pcVar11 = "SEARCH";
  if (!bVar5) {
    pcVar11 = "SCAN";
  }
  lVar13 = param_1[2];
  local_70 = 0;
  local_6c = 0;
  sqlite3_str_appendall(&local_88,pcVar11);
  lVar6 = param_2 + uVar10 * 0x70;
  lVar8 = *(long *)(lVar6 + 0x30);
  if (lVar8 == 0) {
    sqlite3_str_appendf(&local_88," TABLE %s",*(undefined8 *)(lVar6 + 0x18));
  }
  else {
    sqlite3_str_appendf(&local_88," SUBQUERY %u",*(undefined4 *)(lVar8 + 0x18));
  }
  if (*(long *)(param_2 + uVar10 * 0x70 + 0x20) != 0) {
    sqlite3_str_appendf(&local_88," AS %s");
  }
  if ((uVar9 & 0x500) == 0) {
    puVar15 = *(undefined8 **)(lVar12 + 0x20);
    if (((*(uint *)(*(long *)(param_2 + uVar10 * 0x70 + 0x28) + 0x40) >> 5 & 1) == 0) ||
       ((*(byte *)((long)puVar15 + 99) & 3) != 2)) {
      if ((uVar9 >> 0x11 & 1) == 0) {
        if ((uVar9 >> 0xe & 1) == 0) {
          pcVar11 = "COVERING INDEX %s";
          if ((uVar9 & 0x40) == 0) {
            pcVar11 = "INDEX %s";
          }
        }
        else {
          pcVar11 = "AUTOMATIC COVERING INDEX";
        }
      }
      else {
        pcVar11 = "AUTOMATIC PARTIAL COVERING INDEX";
      }
    }
    else {
      if (!bVar5) goto LAB_0014ef9c;
      pcVar11 = "PRIMARY KEY";
    }
    sqlite3_str_append(&local_88," USING ",7);
    sqlite3_str_appendf(&local_88,pcVar11,*puVar15);
    uVar2 = *(ushort *)(lVar12 + 0x18);
    if ((uVar2 != 0) || ((*(uint *)(lVar12 + 0x28) & 0x30) != 0)) {
      uVar3 = *(ushort *)(lVar12 + 0x2e);
      lVar6 = 0;
      lVar8 = *(long *)(lVar12 + 0x20);
      sqlite3_str_append(&local_88,&DAT_001b26c0,2);
      while( true ) {
        uVar14 = (uint)lVar6;
        uVar9 = (uint)uVar2;
        if (uVar9 == uVar14 || (int)(uint)uVar2 < (int)uVar14) break;
        sVar4 = *(short *)(*(long *)(lVar8 + 8) + lVar6 * 2);
        if (sVar4 == -2) {
          pcVar11 = "<expr>";
        }
        else if (sVar4 == -1) {
          pcVar11 = "rowid";
        }
        else {
          pcVar11 = *(char **)(*(long *)(*(long *)(lVar8 + 0x18) + 8) +
                              (-((ulong)(long)sVar4 >> 0x1f & 1) & 0xffffffe000000000 |
                              ((long)sVar4 & 0xffffffffU) << 5));
        }
        if (uVar14 != 0) {
          sqlite3_str_append(&local_88," AND ",5);
        }
        pcVar1 = "ANY(%s)";
        if ((int)(uint)uVar3 <= (int)uVar14) {
          pcVar1 = "%s=?";
        }
        lVar6 = lVar6 + 1;
        sqlite3_str_appendf(&local_88,pcVar1,pcVar11);
      }
      if ((*(uint *)(lVar12 + 0x28) >> 5 & 1) != 0) {
        FUN_0013be4c(&local_88,lVar8,*(undefined2 *)(lVar12 + 0x1a),uVar9,uVar9,&DAT_001b5b96);
        uVar9 = 1;
      }
      if ((*(uint *)(lVar12 + 0x28) >> 4 & 1) != 0) {
        FUN_0013be4c(&local_88,lVar8,*(undefined2 *)(lVar12 + 0x1c),uVar2,uVar9,"<");
      }
      sqlite3_str_append(&local_88,&DAT_001b5266,1);
    }
  }
  else if (((uVar9 >> 8 & 1) == 0) || ((uVar9 & 0xf) == 0)) {
    if ((uVar9 >> 10 & 1) != 0) {
      sqlite3_str_appendf(&local_88," VIRTUAL TABLE INDEX %d:%s",*(undefined4 *)(lVar12 + 0x18),
                          *(undefined8 *)(lVar12 + 0x20));
    }
  }
  else {
    if ((uVar9 & 5) == 0) {
      if ((uVar9 & 0x30) == 0x30) {
        pcVar11 = ">? AND rowid<";
      }
      else {
        pcVar11 = ">";
        if ((uVar9 & 0x20) == 0) {
          pcVar11 = "<";
        }
      }
    }
    else {
      pcVar11 = "=";
    }
    sqlite3_str_appendf(&local_88," USING INTEGER PRIMARY KEY (rowid%s?)",pcVar11);
  }
LAB_0014ef9c:
  uVar7 = FUN_00125dd4(&local_88);
  uVar7 = FUN_0013a214(lVar13,0xac,*(undefined4 *)(lVar13 + 0xb8),*(undefined4 *)(param_1 + 0x23),0,
                       uVar7,0xfffffff9);
  return uVar7;
}

