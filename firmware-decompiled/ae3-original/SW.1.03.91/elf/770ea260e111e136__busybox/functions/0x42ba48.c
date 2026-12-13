// 功能：功能未能确认；可见对 putenv、strlen 的调用。
// rea decompile_all
// name: FUN_0042ba48
// address: 0x42ba48
// body: available
// range: 0x42ba48-0x42bdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42bc4c to 0x406cf0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042ba48(long param_1,undefined8 param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  long *__ptr;
  char *pcVar5;
  uint *puVar6;
  char *pcVar7;
  size_t sVar8;
  undefined1 *puVar9;
  long lVar10;
  uint uVar11;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  uint uVar15;
  undefined8 local_20 [4];
  
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  if (param_1 == 0) {
    uVar15 = 0;
    uVar14 = 6;
  }
  else {
    uVar11 = 1;
    uVar14 = 6;
    uVar15 = 0;
    do {
      pbVar4 = (byte *)FUN_0042e3e8(param_1,uVar11);
      if (pbVar4 != (byte *)0x0) {
        if (uVar11 == 0x34) {
          uVar15 = *pbVar4 | uVar15;
        }
        else {
          uVar1 = (uint)uVar14;
          if (uVar11 == 1) {
            uVar1 = (uint)uVar14 + 1;
          }
          uVar14 = (ulong)uVar1;
        }
        uVar14 = (ulong)((int)uVar14 + 1);
        lVar10 = (ulong)(uVar11 >> 5) * 4;
        *(uint *)((long)local_20 + lVar10) =
             1 << (ulong)(uVar11 & 0x1f) | *(uint *)((long)local_20 + lVar10);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != 0xff);
  }
  __ptr = (long *)FUN_00408b94(-(uVar14 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3);
  pcVar5 = (char *)FUN_00408f08("interface=%s",DAT_004be298);
  *__ptr = (long)pcVar5;
  putenv(pcVar5);
  if (param_1 != 0) {
    pcVar5 = (char *)FUN_00408b4c(0x13);
    __ptr[1] = (long)pcVar5;
    plVar12 = __ptr + 2;
    FUN_0042b5f4(pcVar5,&DAT_004a7184,param_1 + 0x10);
    putenv(pcVar5);
    if (*(int *)(param_1 + 0x14) != 0) {
      pcVar5 = (char *)FUN_00408b4c(0x17);
      __ptr[2] = (long)pcVar5;
      plVar12 = __ptr + 3;
      FUN_0042b5f4(pcVar5,"siaddr=",param_1 + 0x14);
      putenv(pcVar5);
    }
    plVar13 = plVar12;
    if (((uVar15 & 1) == 0) && (*(char *)(param_1 + 0x6c) != '\0')) {
      pcVar5 = (char *)FUN_00408f08("boot_file=%.128s",param_1 + 0x6c);
      plVar13 = plVar12 + 1;
      *plVar12 = (long)pcVar5;
      putenv(pcVar5);
    }
    plVar12 = plVar13;
    if (((uVar15 >> 1 & 1) == 0) && (*(char *)(param_1 + 0x2c) != '\0')) {
      pcVar5 = (char *)FUN_00408f08("sname=%.64s",param_1 + 0x2c);
      plVar12 = plVar13 + 1;
      *plVar13 = (long)pcVar5;
      putenv(pcVar5);
    }
    pbVar4 = &DAT_004a261b;
    for (pcVar5 = "subnet"; *pcVar5 != '\0'; pcVar5 = pcVar5 + sVar8 + 1) {
      bVar2 = *pbVar4;
      uVar11 = 1 << (ulong)(bVar2 & 0x1f);
      lVar10 = (ulong)(bVar2 >> 5) * 4;
      uVar15 = *(uint *)((long)local_20 + lVar10);
      if ((uVar11 & uVar15) == 0) {
        plVar13 = plVar12;
      }
      else {
        *(uint *)((long)local_20 + lVar10) = uVar15 & (uVar11 ^ 0xffffffff);
        puVar6 = (uint *)FUN_0042e3e8(param_1,bVar2);
        pcVar7 = (char *)FUN_0042b6c8(puVar6,pbVar4[-1],pcVar5);
        *plVar12 = (long)pcVar7;
        putenv(pcVar7);
        plVar13 = plVar12 + 1;
        if ((bVar2 == 1) && (*(char *)((long)puVar6 + -1) == '\x04')) {
          iVar3 = 0;
          uVar15 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
          for (uVar15 = uVar15 >> 0x10 | uVar15 << 0x10; uVar15 != 0; uVar15 = uVar15 << 1) {
            iVar3 = iVar3 + 1;
          }
          pcVar7 = (char *)FUN_00408f08("mask=%u",iVar3);
          plVar12[1] = (long)pcVar7;
          putenv(pcVar7);
          plVar13 = plVar12 + 2;
        }
      }
      plVar12 = plVar13;
      sVar8 = strlen(pcVar5);
      pbVar4 = pbVar4 + 2;
    }
    uVar14 = 0;
    do {
      uVar11 = *(uint *)((long)local_20 + (uVar14 >> 5) * 4);
      uVar15 = (uint)uVar14;
      plVar13 = plVar12;
      if (uVar11 == 0) {
        uVar15 = uVar15 + 0x20;
      }
      else {
        if ((1 << (ulong)(uVar15 & 0x1f) & uVar11) != 0) {
          lVar10 = FUN_0042e3e8(param_1,uVar14);
          bVar2 = *(byte *)(lVar10 + -1);
          pcVar5 = (char *)FUN_00408b4c((ulong)bVar2 * 2 + 9);
          plVar13 = plVar12 + 1;
          *plVar12 = (long)pcVar5;
          iVar3 = sprintf(pcVar5,"opt%u=",uVar15);
          puVar9 = (undefined1 *)FUN_00408628(pcVar5 + iVar3,lVar10,bVar2);
          *puVar9 = 0;
          putenv(pcVar5);
        }
        uVar15 = uVar15 + 1;
      }
      uVar14 = (ulong)uVar15;
      plVar12 = plVar13;
    } while ((int)uVar15 < 0x100);
  }
  local_20[0] = DAT_004be2a8;
  local_20[2] = 0;
  local_20[1] = param_2;
  FUN_00485f50(local_20);
  for (plVar12 = __ptr; *plVar12 != 0; plVar12 = plVar12 + 1) {
    FUN_00409028();
  }
  free(__ptr);
  return;
}

