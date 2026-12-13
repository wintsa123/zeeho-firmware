// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// rea decompile_all
// name: sqlite3_blob_open
// address: 0x193bfc
// body: available
// range: 0x193bfc-0x19407f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
sqlite3_blob_open(long param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                 undefined8 param_5,int param_6,long *param_7)

{
  long lVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  char *pcVar10;
  char *pcVar11;
  long lVar12;
  undefined8 uVar13;
  int iVar14;
  undefined4 *puVar15;
  long extraout_x8;
  long lVar16;
  long lVar17;
  char *local_1c0;
  int local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  undefined8 local_164;
  undefined2 local_90;
  
  *param_7 = 0;
  iVar5 = 0;
  local_1a0 = 0;
  sqlite3_mutex_enter(*(undefined8 *)(param_1 + 0x18));
  lVar7 = FUN_0012584c(param_1,0x38);
  local_1a8 = 0x32;
  local_1c0 = "indexed";
  do {
    memset(&local_198,0,0x198);
    if (lVar7 == 0) {
      if (iVar5 != 0) goto LAB_00194034;
      goto LAB_00193fa8;
    }
    local_198 = param_1;
    FUN_001269e8(param_1,local_1a0);
    local_1a0 = 0;
    FUN_00129a74(param_1);
    puVar8 = (undefined8 *)FUN_0017b620(&local_198,0,param_3,param_2);
    if (puVar8 == (undefined8 *)0x0) {
LAB_00193ce0:
      if (local_190 != 0) {
        FUN_001269e8(param_1,local_1a0);
        local_1a0 = local_190;
        local_190 = 0;
      }
LAB_00193d00:
      iVar5 = 1;
      FUN_0011d9d0(param_1);
      goto LAB_00193d0c;
    }
    if (*(int *)((long)puVar8 + 0x54) != 0) {
      pcVar10 = "cannot open virtual table: %s";
LAB_00193cd8:
      FUN_001454c0(&local_198,pcVar10,param_3);
      goto LAB_00193ce0;
    }
    if ((*(uint *)(puVar8 + 8) >> 5 & 1) != 0) {
      pcVar10 = "cannot open table without rowid: %s";
      goto LAB_00193cd8;
    }
    if (puVar8[3] != 0) {
      pcVar10 = "cannot open view: %s";
      goto LAB_00193cd8;
    }
    uVar13 = puVar8[0xe];
    *(undefined8 **)(lVar7 + 0x30) = puVar8;
    uVar9 = FUN_0011ecc4(param_1,uVar13);
    lVar16 = (long)*(short *)((long)puVar8 + 0x46);
    *(undefined8 *)(lVar7 + 0x28) =
         *(undefined8 *)
          (*(long *)(param_1 + 0x20) +
          (-(uVar9 >> 0x1f & 1) & 0xffffffe000000000 | (uVar9 & 0xffffffff) << 5));
    lVar17 = 0;
    while( true ) {
      iVar14 = (int)lVar17;
      if ((int)lVar16 <= iVar14) break;
      iVar4 = FUN_00112fe0(*(undefined8 *)(puVar8[1] + lVar17 * 0x20),param_4);
      if (iVar4 == 0) goto LAB_00193da0;
      lVar16 = extraout_x8;
      lVar17 = lVar17 + 1;
    }
    if ((int)lVar16 == iVar14) {
      FUN_001269e8(param_1,local_1a0);
      pcVar11 = "no such column: \"%s\"";
      pcVar10 = param_4;
LAB_00193d90:
      local_1a0 = FUN_00149c7c(param_1,pcVar11,pcVar10);
      goto LAB_00193d00;
    }
LAB_00193da0:
    if (param_6 != 0) {
      if ((*(uint *)(param_1 + 0x30) >> 0xe & 1) == 0) {
        pcVar10 = (char *)0x0;
      }
      else {
        pcVar10 = (char *)0x0;
        for (lVar16 = puVar8[4]; lVar16 != 0; lVar16 = *(long *)(lVar16 + 8)) {
          lVar12 = 0;
          while ((int)lVar12 < *(int *)(lVar16 + 0x28)) {
            lVar1 = lVar12 * 0x10;
            lVar12 = lVar12 + 1;
            if (*(int *)(lVar16 + lVar1 + 0x40) == iVar14) {
              pcVar10 = "foreign key";
            }
          }
        }
      }
      for (lVar16 = puVar8[2]; lVar16 != 0; lVar16 = *(long *)(lVar16 + 0x28)) {
        for (lVar12 = 0; (ulong)*(ushort *)(lVar16 + 0x5e) * 2 != lVar12; lVar12 = lVar12 + 2) {
          iVar4 = (int)*(short *)(*(long *)(lVar16 + 8) + lVar12);
          if (iVar4 == iVar14) {
            pcVar10 = local_1c0;
          }
          else {
            if (iVar4 == -2) {
              pcVar10 = local_1c0;
            }
          }
        }
      }
      if (pcVar10 != (char *)0x0) {
        FUN_001269e8(param_1,local_1a0);
        pcVar11 = "cannot open %s column for writing";
        goto LAB_00193d90;
      }
    }
    lVar16 = FUN_0013a0fc(&local_198);
    *(long *)(lVar7 + 0x18) = lVar16;
    if (lVar16 != 0) {
      puVar15 = (undefined4 *)puVar8[0xe];
      uVar6 = FUN_0011ecc4(param_1,puVar15);
      FUN_0013a1cc(lVar16,2,uVar6,(uint)(param_6 != 0),*puVar15,puVar15[1]);
      FUN_00114b84(lVar16,1);
      lVar12 = FUN_0013b0f8(lVar16,6,&DAT_001b10bc);
      FUN_00114c14(lVar16,uVar6);
      if (*(char *)(param_1 + 0x61) == '\0') {
        uVar2 = *(undefined4 *)(puVar8 + 7);
        uVar13 = *puVar8;
        *(undefined4 *)(lVar12 + 4) = uVar6;
        *(undefined4 *)(lVar12 + 8) = uVar2;
        *(uint *)(lVar12 + 0xc) = (uint)(param_6 != 0);
        FUN_001287c4(lVar16,2,uVar13,0);
      }
      if (*(char *)(param_1 + 0x61) == '\0') {
        if (param_6 != 0) {
          *(undefined1 *)(lVar12 + 0x18) = 0x6e;
        }
        *(undefined4 *)(lVar12 + 0x20) = *(undefined4 *)(puVar8 + 7);
        *(undefined4 *)(lVar12 + 0x24) = uVar6;
        *(undefined1 *)(lVar12 + 0x19) = 0xfd;
        sVar3 = *(short *)((long)puVar8 + 0x46);
        *(int *)(lVar12 + 0x28) = sVar3 + 1;
        *(int *)(lVar12 + 0x50) = (int)sVar3;
        local_164 = 0x100000001;
        local_90 = 0;
        FUN_0012b8e8(lVar16,&local_198);
      }
    }
    *(short *)(lVar7 + 8) = (short)lVar17;
    *(long *)(lVar7 + 0x20) = param_1;
    FUN_0011d9d0(param_1);
    if (*(char *)(param_1 + 0x61) != '\0') break;
    iVar5 = FUN_00193a50(lVar7,param_5,&local_1a0);
    local_1a8 = local_1a8 + -1;
    if ((local_1a8 == 0) || (iVar5 != 0x11)) break;
  } while( true );
  if (iVar5 == 0) {
LAB_00193fa8:
    if (*(char *)(param_1 + 0x61) == '\0') {
      iVar5 = 0;
      *param_7 = lVar7;
      goto LAB_00193fbc;
    }
    iVar5 = 0;
    if (lVar7 != 0) goto LAB_00193d0c;
  }
  else {
LAB_00193d0c:
    if (*(long *)(lVar7 + 0x18) != 0) {
      FUN_001642c0();
    }
  }
LAB_00194034:
  FUN_001269e8(param_1,lVar7);
LAB_00193fbc:
  pcVar10 = "%s";
  if (local_1a0 == 0) {
    pcVar10 = (char *)0x0;
  }
  FUN_00144b9c(param_1,iVar5,pcVar10);
  FUN_001269e8(param_1,local_1a0);
  FUN_0012d248(&local_198);
  uVar6 = FUN_00127654(param_1,iVar5);
  sqlite3_mutex_leave(*(undefined8 *)(param_1 + 0x18));
  return uVar6;
}

