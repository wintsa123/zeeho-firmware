// 功能：功能未能确认；可见对 xtables_option_parse、strtoul 的调用。
// rea decompile_all
// name: FUN_001014dc
// address: 0x1014dc
// body: available
// range: 0x1014dc-0x101753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1e944b9b1dad19ae3694bc4689275fad519dbb10d089ffd305980da100f058fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001014dc(undefined8 *param_1)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  char *pcVar9;
  char *__nptr;
  code *pcVar10;
  undefined4 *puVar11;
  uint uVar12;
  char *pcVar13;
  char **__endptr;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  puVar11 = (undefined4 *)param_1[3];
  xtables_option_parse();
  switch(*(undefined4 *)(param_1[2] + 0xc)) {
  case 0:
    uVar4 = FUN_00100fa8(*param_1);
    *puVar11 = uVar4;
    break;
  case 1:
    uVar4 = FUN_00100fa8(*param_1);
    puVar11[1] = uVar4;
    break;
  case 2:
    uVar4 = FUN_00100eb8(*param_1);
    puVar11[2] = uVar4;
    break;
  case 3:
    uVar4 = FUN_00100eb8(*param_1);
    puVar11[3] = uVar4;
    break;
  case 4:
    bVar3 = *(byte *)((long)puVar11 + 0x15) | 2;
    goto LAB_0010158c;
  case 5:
    local_18 = *param_1;
    __nptr = (char *)&local_10;
    __endptr = &local_8;
    uVar12 = 0;
    local_8 = (char *)0x0;
    while (lVar7 = FUN_00101434(__nptr,3,&local_18), lVar7 != 0) {
      uVar8 = strtoul(__nptr,__endptr,0);
      uVar5 = (uint)uVar8;
      if ((*local_8 != ',' && *local_8 != '\0') || (0x1f < uVar5)) {
        pcVar9 = "%s is not a valid day for --monthdays";
        pcVar10 = *(code **)(_xt_params + 0x28);
        pcVar13 = __nptr;
LAB_0010164c:
        uVar5 = (*pcVar10)(2,pcVar9,__nptr);
        __nptr = pcVar13;
      }
      uVar12 = uVar12 | 1 << (ulong)(uVar5 & 0x1f);
    }
    cVar1 = *(char *)((long)param_1 + 0x24);
    puVar11[4] = uVar12;
    if (cVar1 != '\0') {
      puVar11[4] = uVar12 ^ 0xfffffffe;
    }
    break;
  case 6:
    local_10 = *param_1;
    __nptr = (char *)&local_18;
    uVar12 = 0;
    local_8 = (char *)0x0;
    while (lVar7 = FUN_00101434(__nptr,4,&local_10), lVar7 != 0) {
      uVar8 = strtoul(__nptr,&local_8,0);
      uVar5 = (uint)uVar8;
      if (*local_8 == '\0') {
        if (uVar5 == 0) {
          uVar5 = (**(code **)(_xt_params + 0x28))(2,"No, the week does NOT begin with Sunday.");
        }
        uVar12 = uVar12 | 1 << (ulong)(uVar5 & 0x1f);
      }
      else {
        __endptr = (char **)&DAT_00112b90;
        lVar7 = 1;
        bVar2 = false;
        do {
          iVar6 = strncmp(__nptr,*(char **)(&DAT_00112b90 + lVar7 * 8),2);
          if (iVar6 == 0) {
            uVar12 = uVar12 | 1 << (ulong)((uint)lVar7 & 0x1f);
            bVar2 = true;
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 != 8);
        if (!bVar2) {
          pcVar9 = "%s is not a valid day specifier";
          pcVar10 = *(code **)(_xt_params + 0x28);
          pcVar13 = (char *)0x8;
          goto LAB_0010164c;
        }
      }
    }
    *(byte *)(puVar11 + 5) = (byte)uVar12;
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(byte *)(puVar11 + 5) = (byte)uVar12 ^ 0xfe;
    }
    break;
  case 7:
    fputs("WARNING: --localtz is being replaced by --kerneltz, since \"local\" is ambiguous. Note the kernel timezone has caveats - see manpage for details.\n"
          ,_stderr);
  case 9:
    bVar3 = *(byte *)((long)puVar11 + 0x15) | 1;
LAB_0010158c:
    *(byte *)((long)puVar11 + 0x15) = bVar3;
  }
  return;
}

