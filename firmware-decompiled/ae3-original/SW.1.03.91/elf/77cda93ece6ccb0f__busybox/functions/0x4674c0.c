// 功能：功能未能确认；检查条件 param_1 == 2。
// rea decompile_all
// name: FUN_004674c0
// address: 0x4674c0
// body: available
// range: 0x4674c0-0x46754b inclusive
// range: 0x467550-0x4675e3 inclusive
// range: 0x4675e8-0x4676bb inclusive
// range: 0x4676c0-0x4676cb inclusive
// range: 0x4676d0-0x4677bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004674c0(int param_1,undefined1 *param_2,undefined8 param_3,uint param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_60;
  uint local_50 [8];
  undefined1 local_30 [48];
  
  if (param_1 == 2) {
    uVar9 = FUN_00467440(param_2,param_3,param_4);
    return uVar9;
  }
  if (param_1 != 10) {
    lVar7 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar7) = 0x61;
    return 0;
  }
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  iVar6 = 0;
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  puVar8 = param_2;
  do {
    iVar12 = iVar6 >> 1;
    uVar4 = *puVar8;
    iVar6 = iVar6 + 2;
    puVar2 = puVar8 + 1;
    puVar8 = puVar8 + 2;
    local_50[iVar12] = (uint)CONCAT11(uVar4,*puVar2);
  } while (iVar6 != 0x10);
  lVar7 = 0;
  iVar6 = 0;
  iVar10 = -1;
  iVar12 = -1;
  iVar11 = 0;
  do {
    while( true ) {
      iVar5 = iVar10;
      if (local_50[lVar7] != 0) break;
      iVar6 = iVar6 + 1;
      if (iVar5 == -1) {
        iVar5 = (int)lVar7;
        iVar6 = 1;
      }
LAB_00467558:
      lVar7 = lVar7 + 1;
      iVar10 = iVar5;
      if (lVar7 == 8) goto LAB_00467598;
    }
    if (iVar5 == -1) goto LAB_00467558;
    if (!(iVar12 == -1 || iVar11 < iVar6)) {
      iVar5 = -1;
      goto LAB_00467558;
    }
    lVar7 = lVar7 + 1;
    iVar10 = -1;
    iVar12 = iVar5;
    iVar11 = iVar6;
  } while (lVar7 != 8);
LAB_00467598:
  if (iVar10 == -1) {
    bVar1 = false;
    if (iVar12 == -1) goto LAB_004675c4;
  }
  else if (iVar11 < iVar6 || iVar12 == -1) {
    iVar12 = iVar10;
    iVar11 = iVar6;
  }
  bVar1 = 1 < iVar11;
  if (iVar11 < 2) {
    iVar12 = -1;
  }
LAB_004675c4:
  puVar8 = local_30;
  lVar7 = 0;
  do {
    while ((iVar6 = (int)lVar7, !(bool)(bVar1 & iVar12 <= iVar6) || (iVar12 + iVar11 <= iVar6))) {
      if (lVar7 != 0) {
        *puVar8 = 0x3a;
        puVar8 = puVar8 + 1;
        if ((iVar12 == 0 && iVar6 == 6) &&
           ((iVar11 == 6 || ((iVar11 == 5 && (local_50[5] == 0xffff)))))) {
          local_60 = (int)local_30;
          lVar7 = FUN_00467440(param_2 + 0xc,puVar8,(local_60 - (int)puVar8) + 0x2e);
          if (lVar7 == 0) {
            return 0;
          }
          lVar7 = FUN_00401240(puVar8);
          puVar8 = puVar8 + lVar7;
          goto LAB_00467730;
        }
      }
      puVar3 = local_50 + lVar7;
      lVar7 = lVar7 + 1;
      iVar6 = FUN_00429700(puVar8,&DAT_004f5bf0,*puVar3);
      puVar8 = puVar8 + iVar6;
      if (lVar7 == 8) goto LAB_00467728;
    }
    if (iVar12 == iVar6) {
      *puVar8 = 0x3a;
      puVar8 = puVar8 + 1;
    }
    lVar7 = lVar7 + 1;
  } while (lVar7 != 8);
LAB_00467728:
  if (iVar12 != -1) {
LAB_00467730:
    if (iVar12 + iVar11 == 8) {
      *puVar8 = 0x3a;
      puVar8 = puVar8 + 1;
    }
  }
  *puVar8 = 0;
  if (param_4 < (uint)(((int)puVar8 + 1) - (int)local_30)) {
    lVar7 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar7) = 0x1c;
    return 0;
  }
  uVar9 = FUN_00401080(param_3,local_30);
  return uVar9;
}

