// 功能：功能未能确认；可见对 sqlite3_free、sqlite3_value_int64 的调用。
// rea decompile_all
// name: FUN_001a4b00
// address: 0x1a4b00
// body: available
// range: 0x1a4b00-0x1a4e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a4b00(long *param_1,int param_2,byte *param_3,int param_4,undefined8 *param_5)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  void *pvVar6;
  uint *__src;
  undefined8 *puVar7;
  long lVar8;
  long extraout_x10;
  long lVar9;
  long lVar10;
  undefined4 local_1c;
  long local_18;
  long local_10;
  undefined8 local_8;
  
  lVar9 = *param_1;
  *(int *)(lVar9 + 0x40) = *(int *)(lVar9 + 0x40) + 1;
  local_1c = 0;
  local_18 = 0;
  FUN_001200e4();
  sqlite3_free(param_1[6]);
  lVar10 = param_1[7];
  memset(param_1,0,0x128);
  *param_1 = lVar9;
  *(int *)((long)param_1 + 0xc) = param_2;
  param_1[7] = lVar10;
  if (param_2 == 1) {
    uVar5 = sqlite3_value_int64(*param_5);
    local_8 = 0;
    iVar4 = FUN_001a2b4c(lVar9,uVar5,&local_10);
    if ((iVar4 == 0) && (local_10 != 0)) {
      lVar10 = FUN_00192830(0,param_1,0);
      param_1[0xb] = local_10;
      *(undefined1 *)(lVar10 + 0x11) = 1;
      *(undefined8 *)(lVar10 + 8) = local_8;
      iVar4 = FUN_00123fec(lVar9,*(undefined8 *)(local_10 + 0x18),uVar5,&local_1c);
      *(char *)(extraout_x10 + 0x12) = (char)local_1c;
    }
    else {
      *(undefined1 *)(param_1 + 1) = 1;
    }
  }
  else {
    iVar4 = FUN_001a28d8(lVar9,1,0,&local_18);
    if (iVar4 == 0 && 0 < param_4) {
      pvVar6 = (void *)sqlite3_malloc(param_4 * 0x18);
      *(int *)(param_1 + 2) = param_4;
      param_1[3] = (long)pvVar6;
      if (pvVar6 == (void *)0x0) {
LAB_001a4c70:
        iVar4 = 7;
        goto LAB_001a4bf4;
      }
      lVar10 = 0;
      memset(pvVar6,0,(long)param_4 * 0x18);
      uVar1 = *(int *)(lVar9 + 0x2c) + 1;
      memset(param_1 + 0x10,0,-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
      do {
        lVar8 = param_1[3];
        bVar3 = *param_3;
        lVar2 = lVar8 + lVar10 * 0x18;
        *(uint *)(lVar2 + 4) = (uint)bVar3;
        *(uint *)(lVar8 + lVar10 * 0x18) = param_3[1] - 0x30;
        if (bVar3 < 0x46) {
          uVar5 = sqlite3_value_double(param_5[lVar10]);
          *(undefined8 *)(lVar2 + 8) = uVar5;
        }
        else {
          __src = (uint *)sqlite3_value_pointer(param_5[lVar10],"RtreeMatchArg");
          if (__src == (uint *)0x0) {
            iVar4 = 1;
            goto LAB_001a4bf4;
          }
          puVar7 = (undefined8 *)sqlite3_malloc64((ulong)*__src + 0x70);
          if (puVar7 == (undefined8 *)0x0) goto LAB_001a4c70;
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = 0;
          puVar7[3] = 0;
          puVar7[4] = 0;
          puVar7[5] = 0;
          puVar7[6] = 0;
          puVar7[7] = 0;
          puVar7[8] = 0;
          puVar7[9] = 0;
          puVar7[10] = 0;
          puVar7[0xb] = 0;
          puVar7[0xc] = 0;
          puVar7[0xd] = 0;
          pvVar6 = memcpy(puVar7 + 0xe,__src,(ulong)*__src);
          *puVar7 = *(undefined8 *)((long)pvVar6 + 0x20);
          *(undefined4 *)(puVar7 + 1) = *(undefined4 *)((long)pvVar6 + 0x28);
          puVar7[2] = puVar7 + 0x15;
          puVar7[0xd] = *(undefined8 *)((long)pvVar6 + 0x30);
          lVar8 = *(long *)((long)pvVar6 + 8);
          if (lVar8 == 0) {
            lVar8 = *(long *)((long)pvVar6 + 0x10);
            *(undefined4 *)(lVar2 + 4) = 0x47;
          }
          *(long *)(lVar2 + 8) = lVar8;
          *(undefined8 **)(lVar2 + 0x10) = puVar7;
          *(uint *)(puVar7 + 7) = (uint)*(byte *)(lVar9 + 0x25);
          iVar4 = *(int *)(lVar9 + 0x2c);
          puVar7[6] = param_1 + 0x10;
          *(int *)(puVar7 + 8) = iVar4 + 1;
        }
        lVar10 = lVar10 + 1;
        param_3 = param_3 + 2;
      } while ((int)lVar10 < param_4);
    }
    else if (iVar4 != 0) goto LAB_001a4bf4;
    lVar10 = FUN_00192830(0,param_1,*(int *)(lVar9 + 0x2c) + 1);
    if (lVar10 == 0) {
      return 7;
    }
    *(undefined8 *)(lVar10 + 8) = 1;
    *(undefined2 *)(lVar10 + 0x11) = 1;
    param_1[0xb] = local_18;
    local_18 = 0;
    iVar4 = FUN_001a44cc(param_1);
  }
LAB_001a4bf4:
  FUN_00192400(lVar9,local_18);
  FUN_00166080(lVar9);
  return iVar4;
}

