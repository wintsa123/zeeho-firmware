// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0044f5ac
// address: 0x44f5ac
// body: available
// range: 0x44f5ac-0x44f7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0044f5ac(long *param_1)

{
  undefined4 uVar1;
  int iVar2;
  long *__ptr;
  long lVar3;
  long lVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_2f8 [280];
  undefined1 *local_1e0;
  
  __ptr = (long *)FUN_0041b438(0x368);
  if (__ptr == (long *)0x0) {
    return (long *)0x0;
  }
  lVar4 = param_1[1];
  lVar3 = *param_1;
  *__ptr = lVar3;
  *(int *)(__ptr + 1) = (int)lVar4;
  if ((int)lVar4 == 0) {
    *(undefined4 *)((long)__ptr + 0x34) = *(undefined4 *)(lVar3 + 0x50);
    *(undefined4 *)((long)__ptr + 0x36) = *(undefined4 *)(lVar3 + 0x52);
    uVar8 = *(undefined8 *)(*param_1 + 0x18);
    uVar9 = *(undefined8 *)(*param_1 + 0x20);
    puVar7 = (undefined8 *)((long)__ptr + 0x14);
  }
  else {
    uVar8 = *(undefined8 *)(lVar3 + 0x18);
    uVar9 = *(undefined8 *)(lVar3 + 0x20);
    puVar7 = (undefined8 *)((long)__ptr + 0x24);
  }
  *puVar7 = uVar8;
  puVar7[1] = uVar9;
  lVar4 = param_1[2];
  if (lVar4 == 0) {
LAB_0044f66c:
    lVar4 = param_1[4];
    *(int *)((long)__ptr + 0x164) = (int)lVar4;
    if ((int)lVar4 != 0) {
      *(undefined2 *)(__ptr + 0x2c) = 4;
      FUN_00415934(__ptr[0x2a],__ptr[0x2b]);
      pcVar5 = strdup("00000000");
      __ptr[0x2a] = (long)pcVar5;
      if (pcVar5 == (char *)0x0) goto LAB_0044f610;
      __ptr[0x2b] = 8;
    }
    uVar1 = 0xd;
    if ((int)__ptr[1] == 0) {
      uVar1 = 0;
    }
    *(undefined4 *)(__ptr + 2) = uVar1;
    lVar4 = param_1[5];
    if (lVar4 != 0) {
      FUN_004162a8(2,"WPS: WPS IE from (Re)AssocReq",*(undefined8 *)(lVar4 + 0x10),
                   *(undefined8 *)(lVar4 + 8));
      iVar2 = FUN_00450e50(param_1[5],auStack_2f8);
      if (iVar2 < 0) {
        pcVar5 = "WPS: Failed to parse WPS IE from (Re)AssocReq";
      }
      else {
        if (local_1e0 != (undefined1 *)0x0) {
          FUN_004161dc(2,"WPS: Request Type (from WPS IE in (Re)AssocReq WPS IE): %d",*local_1e0);
          *(undefined1 *)((long)__ptr + 0x194) = *local_1e0;
          goto LAB_0044f6f4;
        }
        pcVar5 = "WPS: No Request Type attribute in (Re)AssocReq WPS IE";
      }
      FUN_004161dc(2,pcVar5);
    }
LAB_0044f6f4:
    if (param_1[6] != 0) {
      lVar4 = FUN_0041b4cc(param_1[6],0x90);
      __ptr[0x65] = lVar4;
      if (lVar4 == 0) {
        FUN_00415934(__ptr[0x2a],__ptr[0x2b]);
        goto LAB_0044f610;
      }
    }
    puVar6 = (undefined4 *)param_1[7];
    if (puVar6 != (undefined4 *)0x0) {
      *(undefined4 *)(__ptr + 0x49) = *puVar6;
      *(undefined4 *)((long)__ptr + 0x24a) = *(undefined4 *)((long)puVar6 + 2);
    }
    puVar6 = (undefined4 *)param_1[9];
    if (puVar6 != (undefined4 *)0x0) {
      *(undefined4 *)((long)__ptr + 0x354) = *puVar6;
      *(undefined4 *)((long)__ptr + 0x356) = *(undefined4 *)((long)puVar6 + 2);
    }
    *(int *)(__ptr + 0x6a) = (int)param_1[8];
    *(int *)((long)__ptr + 0x35c) = (int)param_1[10];
    puVar7 = (undefined8 *)param_1[0xb];
    if (puVar7 != (undefined8 *)0x0) {
      uVar8 = puVar7[1];
      *(undefined8 *)((long)__ptr + 0x17a) = *puVar7;
      *(undefined8 *)((long)__ptr + 0x182) = uVar8;
      *(undefined4 *)((long)__ptr + 0x18a) = *(undefined4 *)(puVar7 + 2);
      *(undefined4 *)(__ptr + 0x32) = 1;
    }
  }
  else {
    *(undefined2 *)(__ptr + 0x2c) = *(undefined2 *)((long)param_1 + 0x44);
    lVar4 = FUN_0041b4cc(lVar4,param_1[3]);
    __ptr[0x2a] = lVar4;
    if (lVar4 != 0) {
      __ptr[0x2b] = param_1[3];
      FUN_004162d4(2,"WPS: AP PIN dev_password",lVar4);
      goto LAB_0044f66c;
    }
LAB_0044f610:
    free(__ptr);
    __ptr = (long *)0x0;
  }
  return __ptr;
}

