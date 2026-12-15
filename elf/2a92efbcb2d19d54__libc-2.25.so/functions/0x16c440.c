// 功能：功能未能确认；可见对 _IO_file_open、strstr 的调用。
// rea decompile_all
// name: _IO_file_fopen
// address: 0x16c440
// body: available
// range: 0x16c440-0x16c873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x16c850 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x16c870 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long _IO_file_fopen(long param_1,undefined8 param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  byte *pbVar8;
  void *pvVar9;
  byte *pbVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  long lVar20;
  size_t __n;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  long local_8;
  
  if (*(int *)(param_1 + 0x70) != -1) {
    return 0;
  }
  bVar3 = *param_3;
  if (bVar3 == 0x72) {
    uVar14 = 8;
    uVar18 = 0;
    uVar16 = 0;
  }
  else if (bVar3 == 0x77) {
    uVar14 = 4;
    uVar18 = 1;
    uVar16 = 0x240;
  }
  else {
    if (bVar3 != 0x61) {
      puVar4 = PTR_00246e40;
      lVar6 = tpidr_el0;
      *(undefined4 *)(puVar4 + lVar6) = 0x16;
      return 0;
    }
    uVar14 = 0x1004;
    uVar18 = 1;
    uVar16 = 0x440;
  }
  pbVar19 = param_3 + 6;
  pbVar8 = param_3;
  do {
    param_3 = param_3 + 1;
    bVar3 = *param_3;
    if (bVar3 == 99) {
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 2;
    }
    else if (bVar3 < 100) {
      if (bVar3 == 0x2b) {
        uVar14 = uVar14 & 0x1000;
        uVar18 = 2;
        pbVar8 = param_3;
      }
      else {
        if (bVar3 == 0x62) goto LAB_0016c6ec;
        if (bVar3 == 0) break;
      }
    }
    else if (bVar3 == 0x6d) {
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 1;
    }
    else if (bVar3 == 0x78) {
      uVar16 = uVar16 | 0x80;
LAB_0016c6ec:
      pbVar8 = param_3;
    }
    else if (bVar3 == 0x65) {
      uVar16 = uVar16 | 0x80000;
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x40;
    }
  } while (param_3 != pbVar19);
  lVar6 = _IO_file_open(param_1,param_2,uVar18 | uVar16,0x1b6,uVar14,param_4);
  if (lVar6 == 0) {
    return 0;
  }
  pcVar7 = strstr((char *)(pbVar8 + 1),",ccs=");
  if (pcVar7 == (char *)0x0) {
    return lVar6;
  }
  pbVar19 = (byte *)(pcVar7 + 5);
  pcVar7 = strchrnul((char *)pbVar19,0x2c);
  __n = (long)pcVar7 - (long)pbVar19;
  pbVar8 = malloc(__n + 3);
  if (pbVar8 == (byte *)0x0) {
    puVar4 = PTR_00246e40;
    lVar6 = tpidr_el0;
    uVar2 = *(undefined4 *)(puVar4 + lVar6);
    _IO_file_close_it(param_1);
    *(undefined4 *)(puVar4 + lVar6) = uVar2;
    return 0;
  }
  pvVar9 = memcpy(pbVar8,pbVar19,__n);
  *(undefined1 *)((long)pvVar9 + __n) = 0;
  bVar3 = *pbVar8;
  if (bVar3 == 0) {
    pbVar10 = pbVar8 + 1;
    *pbVar8 = 0x2f;
  }
  else {
    iVar5 = 0;
    pbVar10 = pbVar8;
    pbVar15 = pbVar8;
    do {
      iVar1 = iVar5 + 1;
      iVar17 = iVar1;
      if ((bVar3 == 0x3a || bVar3 == 0x5f) ||
          ((*(ushort *)(&DAT_00207788 + (ulong)bVar3 * 2) & 8) != 0 || (byte)(bVar3 - 0x2c) < 3)) {
        *pbVar10 = (byte)*(undefined4 *)(&LAB_00206e88 + (ulong)bVar3 * 4);
        pbVar10 = pbVar10 + 1;
      }
      else if (bVar3 == 0x2f) {
        if (iVar1 == 3) goto LAB_0016c5e4;
        iVar17 = iVar5 + 2;
        *pbVar10 = 0x2f;
        pbVar10 = pbVar10 + 1;
        iVar5 = iVar1;
      }
      pbVar15 = pbVar15 + 1;
      bVar3 = *pbVar15;
    } while (bVar3 != 0);
    if (1 < iVar5) goto LAB_0016c5e4;
    *pbVar10 = 0x2f;
    pbVar10 = pbVar10 + 1;
    if (iVar17 != 1) goto LAB_0016c5e4;
  }
  *pbVar10 = 0x2f;
  pbVar10 = pbVar10 + 1;
LAB_0016c5e4:
  *pbVar10 = 0;
  if (pbVar8[2] == 0) {
    pbVar10 = pbVar8;
    do {
      uVar14 = *(uint *)(&LAB_00206e88 + (ulong)*pbVar19 * 4);
      *pbVar10 = (byte)uVar14;
      pbVar10 = pbVar10 + 1;
      pbVar19 = pbVar19 + 1;
    } while ((uVar14 & 0xff) != 0);
  }
  iVar5 = FUN_0018c1b8(&local_20,pbVar8);
  if (iVar5 != 0) {
    _IO_file_close_it(param_1);
    free(pbVar8);
    puVar4 = PTR_00246e40;
    lVar6 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar6) = 0x16;
    return 0;
  }
  free(pbVar8);
  if (local_18 != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("fcts.towc_nsteps == 1","fileops.c",0x187,"_IO_new_file_fopen");
  }
  if (local_8 != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("fcts.tomb_nsteps == 1","fileops.c",0x188,"_IO_new_file_fopen");
  }
  puVar11 = *(undefined8 **)(param_1 + 0xa0);
  puVar11[0xb] = 0;
  *puVar11 = puVar11[1];
  lVar13 = *(long *)(param_1 + 0xa0);
  puVar11[4] = puVar11[3];
  *(undefined8 *)(lVar13 + 0x60) = 0;
  lVar20 = *(long *)(param_1 + 0xa0);
  *(void **)(param_1 + 0x98) = (void *)(lVar20 + 0x68);
  pvVar9 = memcpy((void *)(lVar20 + 0x68),&DAT_00245fc8,0xc0);
  lVar13 = *(long *)(lVar6 + 0xa0);
  *(undefined8 *)((long)pvVar9 + 0x40) = 1;
  *(undefined8 *)((long)pvVar9 + 0x48) = local_20;
  lVar13 = lVar13 + 0x58;
  *(undefined8 *)(lVar20 + 200) = 1;
  *(undefined4 *)(lVar20 + 0xd0) = 1;
  *(long *)((long)pvVar9 + 0x70) = lVar13;
  *(undefined8 *)((long)pvVar9 + 0x80) = 1;
  *(undefined8 *)((long)pvVar9 + 0x88) = local_10;
  *(undefined8 *)(lVar20 + 0x108) = 9;
  *(undefined4 *)(lVar20 + 0x110) = 1;
  uVar12 = *(undefined8 *)(lVar20 + 0x130);
  *(long *)((long)pvVar9 + 0xb0) = lVar13;
  *(undefined8 *)(param_1 + 0xd8) = uVar12;
  *(undefined4 *)(lVar6 + 0xc0) = 1;
  return lVar6;
}

