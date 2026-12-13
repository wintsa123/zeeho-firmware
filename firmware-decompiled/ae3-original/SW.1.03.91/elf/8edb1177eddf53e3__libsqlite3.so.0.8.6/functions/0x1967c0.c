// 功能：功能未能确认；可见对 sqlite3_malloc、sqlite3_snprintf 的调用。
// rea decompile_all
// name: FUN_001967c0
// address: 0x1967c0
// body: available
// range: 0x1967c0-0x196c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001967c0(int param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                undefined8 param_5,long *param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  size_t sVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  int local_10;
  int local_c;
  undefined8 *local_8;
  
  local_10 = 0;
  local_8 = (undefined8 *)0x0;
  lVar3 = FUN_0012fe84(&local_10,0x40);
  if (local_10 == 0) {
    local_10 = FUN_00154788(param_3,param_2,param_4,param_5,&local_8,param_7);
  }
  puVar1 = local_8;
  if (local_10 == 0) {
    *(undefined8 **)(lVar3 + 0x18) = local_8;
    *(undefined8 *)(lVar3 + 0x30) = param_3;
    local_c = 0;
    puVar4 = (undefined8 *)FUN_0012fe84(&local_c,0x88);
    *(undefined8 **)(lVar3 + 0x20) = puVar4;
    if (local_c == 0) {
      uVar9 = puVar1[2];
      *puVar4 = puVar1;
      *(undefined4 *)(puVar4 + 2) = 0x40;
      lVar5 = FUN_001522a8(&local_c,"%s_data",uVar9);
      puVar4[1] = lVar5;
      if ((lVar5 != 0) && (param_1 != 0)) {
        local_c = FUN_0018d104(puVar1,"data","id INTEGER PRIMARY KEY, block BLOB",0,param_7);
        if (local_c == 0) {
          local_c = FUN_0018d104(puVar1,&DAT_001b446d,"segid, term, pgno, PRIMARY KEY(segid, term)",
                                 1,param_7);
        }
        if (local_c != 0) goto LAB_00196bfc;
        local_c = FUN_0018e010(puVar4);
      }
      if (local_c != 0) {
LAB_00196904:
        FUN_00165e74(puVar4);
        goto LAB_0019690c;
      }
    }
    else {
LAB_00196bfc:
      if (puVar4 != (undefined8 *)0x0) goto LAB_00196904;
LAB_0019690c:
      *(undefined8 *)(lVar3 + 0x20) = 0;
    }
    local_10 = local_c;
  }
  puVar1 = local_8;
  iVar10 = local_10;
  if (local_10 != 0) goto LAB_001969e8;
  uVar9 = *(undefined8 *)(lVar3 + 0x20);
  iVar2 = (*(int *)(local_8 + 3) + 0x10) * 8;
  puVar4 = (undefined8 *)sqlite3_malloc(iVar2);
  *(undefined8 **)(lVar3 + 0x28) = puVar4;
  if (puVar4 == (undefined8 *)0x0) {
    iVar10 = 7;
  }
  else {
    memset(puVar4,0,(long)iVar2);
    *puVar4 = puVar1;
    puVar4[1] = uVar9;
    puVar4[4] = puVar4 + 0x10;
    if (param_1 != 0) {
      if (*(int *)(puVar1 + 8) == 0) {
        iVar2 = *(int *)(puVar1 + 3) * 10 + 0x20;
        pcVar7 = (char *)sqlite3_malloc(iVar2);
        if (pcVar7 == (char *)0x0) {
          iVar2 = 7;
        }
        else {
          sqlite3_snprintf(iVar2,pcVar7,"id INTEGER PRIMARY KEY");
          sVar8 = strlen(pcVar7);
          uVar13 = sVar8 & 0xffffffff;
          for (iVar11 = 0; iVar11 < *(int *)(puVar1 + 3); iVar11 = iVar11 + 1) {
            iVar12 = (int)uVar13;
            sqlite3_snprintf(iVar2 - iVar12,pcVar7 + iVar12,", c%d",iVar11);
            sVar8 = strlen(pcVar7 + iVar12);
            uVar13 = (ulong)(uint)(iVar12 + (int)sVar8);
          }
          iVar2 = FUN_0018d104(puVar1,"content",pcVar7,0,param_7);
        }
        sqlite3_free(pcVar7);
        if (iVar2 == 0) goto LAB_0019696c;
      }
      else {
LAB_0019696c:
        if ((((*(int *)(puVar1 + 0xb) == 0) ||
             (iVar2 = FUN_0018d104(puVar1,"docsize","id INTEGER PRIMARY KEY, sz BLOB",0,param_7),
             iVar2 == 0)) &&
            (iVar2 = FUN_0018d104(puVar1,"config","k PRIMARY KEY, v",1,param_7), iVar2 == 0)) &&
           (iVar2 = FUN_00194080(puVar4,"version",0,4), iVar2 == 0)) goto LAB_001969e4;
      }
      iVar10 = iVar2;
      FUN_00165ef4(puVar4);
      *(undefined8 *)(lVar3 + 0x28) = 0;
    }
  }
LAB_001969e4:
  local_10 = iVar10;
LAB_001969e8:
  puVar1 = local_8;
  if (local_10 == 0) {
    local_c = 0;
    lVar6 = FUN_001522a8(&local_c,"CREATE TABLE x(");
    for (lVar5 = 0; (lVar6 != 0 && ((int)lVar5 < *(int *)(puVar1 + 3))); lVar5 = lVar5 + 1) {
      pcVar7 = ", ";
      if ((int)lVar5 == 0) {
        pcVar7 = "";
      }
      lVar6 = FUN_001522a8(&local_c,"%z%s%Q",lVar6,pcVar7,*(undefined8 *)(puVar1[4] + lVar5 * 8));
    }
    lVar5 = FUN_001522a8(&local_c,"%z, %Q HIDDEN, %s HIDDEN)",lVar6,puVar1[2],&DAT_001b185c);
    if (lVar5 != 0) {
      local_c = sqlite3_declare_vtab(*puVar1,lVar5);
      sqlite3_free(lVar5);
    }
    local_10 = local_c;
  }
  if (local_10 == 0) {
    lVar5 = *(long *)(lVar3 + 0x20);
    local_8[0x14] = param_7;
    FUN_00196570(lVar5);
    FUN_00120b04();
    local_10 = *(int *)(lVar5 + 0x34);
    uVar9 = *(undefined8 *)(lVar3 + 0x20);
    *(undefined4 *)(lVar5 + 0x34) = 0;
    FUN_001657b4(uVar9);
    local_8[0x14] = 0;
  }
  lVar5 = lVar3;
  if ((local_10 != 0) && (lVar3 != 0)) {
    lVar5 = 0;
    FUN_00165f44(lVar3);
  }
  *param_6 = lVar5;
  return local_10;
}

