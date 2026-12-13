// 功能：功能未能确认；可见对 strlen、sprintf 的调用。
// rea decompile_all
// name: inet_ntop
// address: 0x1e5ce0
// body: available
// range: 0x1e5ce0-0x1e5fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  long lVar8;
  char *pcVar9;
  size_t sVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int local_68;
  uint local_50 [8];
  char local_30 [48];
  
  if (__af == 2) {
    pcVar9 = (char *)FUN_001e5c50(__cp,__buf,__len);
    return pcVar9;
  }
  if (__af != 10) {
    puVar4 = PTR_00246e40;
    lVar8 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar8) = 0x61;
    return (char *)0x0;
  }
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  puVar7 = __cp;
  do {
    iVar6 = (int)puVar7;
    uVar3 = *puVar7;
    puVar2 = puVar7 + 1;
    puVar7 = puVar7 + 2;
    local_50[iVar6 - (int)__cp >> 1] = (uint)CONCAT11(uVar3,*puVar2);
  } while ((undefined1 *)((long)__cp + 0x10) != puVar7);
  lVar8 = 0;
  iVar6 = 0;
  iVar11 = -1;
  iVar14 = 0;
  iVar15 = -1;
  do {
    while( true ) {
      iVar5 = iVar11;
      if (local_50[lVar8] != 0) break;
      iVar6 = iVar6 + 1;
      if (iVar5 == -1) {
        iVar5 = (int)lVar8;
        iVar6 = 1;
      }
LAB_001e5d7c:
      lVar8 = lVar8 + 1;
      iVar11 = iVar5;
      if (lVar8 == 8) goto LAB_001e5dbc;
    }
    if (iVar5 == -1) goto LAB_001e5d7c;
    if (!(iVar14 < iVar6 || iVar15 == -1)) {
      iVar5 = -1;
      goto LAB_001e5d7c;
    }
    lVar8 = lVar8 + 1;
    iVar11 = -1;
    iVar14 = iVar6;
    iVar15 = iVar5;
  } while (lVar8 != 8);
LAB_001e5dbc:
  if (iVar11 == -1) {
    bVar1 = false;
    if (iVar15 == -1) goto LAB_001e5de0;
  }
  else if (iVar14 < iVar6 || iVar15 == -1) {
    iVar15 = iVar11;
    iVar14 = iVar6;
  }
  if (iVar14 < 2) {
    iVar15 = -1;
  }
  bVar1 = 1 < iVar14;
LAB_001e5de0:
  lVar8 = 0;
  pcVar9 = local_30;
  do {
    iVar6 = (int)lVar8;
    local_68 = (int)local_30;
    if ((!(bVar1 && iVar15 <= iVar6)) || (iVar15 + iVar14 <= iVar6)) {
      if (lVar8 != 0) {
        *pcVar9 = ':';
        pcVar9 = pcVar9 + 1;
        if ((iVar15 == 0 && iVar6 == 6) &&
           ((iVar14 == 6 || ((iVar14 == 5 && (local_50[5] == 0xffff)))))) {
          lVar8 = FUN_001e5c50((long)__cp + 0xc,pcVar9,(local_68 - (int)pcVar9) + 0x2e);
          if (lVar8 == 0) {
            return (char *)0x0;
          }
          sVar10 = strlen(pcVar9);
          pcVar9 = pcVar9 + sVar10;
          pcVar12 = pcVar9 + 1;
          goto LAB_001e5e5c;
        }
      }
      iVar6 = sprintf(pcVar9,"%x",local_50[lVar8]);
      pcVar9 = pcVar9 + iVar6;
    }
    else if (iVar15 == iVar6) {
      *pcVar9 = ':';
      pcVar9 = pcVar9 + 1;
    }
    lVar8 = lVar8 + 1;
    if (lVar8 == 8) {
      pcVar12 = pcVar9 + 1;
      pcVar13 = pcVar12;
      if (iVar15 != -1) {
LAB_001e5e5c:
        pcVar13 = pcVar12;
        if (iVar15 + iVar14 == 8) {
          *pcVar9 = ':';
          pcVar13 = pcVar12 + 1;
          pcVar9 = pcVar12;
        }
      }
      *pcVar9 = '\0';
      if (__len < (uint)((int)pcVar13 - local_68)) {
        puVar4 = PTR_00246e40;
        lVar8 = tpidr_el0;
        *(undefined4 *)(puVar4 + lVar8) = 0x1c;
        return (char *)0x0;
      }
      pcVar9 = strcpy(__buf,local_30);
      return pcVar9;
    }
  } while( true );
}

