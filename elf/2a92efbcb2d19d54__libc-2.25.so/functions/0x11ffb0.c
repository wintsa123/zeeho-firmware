// 功能：功能未能确认；可见对 strchr、memcpy 的调用。
// rea decompile_all
// name: FUN_0011ffb0
// address: 0x11ffb0
// body: available
// range: 0x11ffb0-0x12042b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011ffb0(char *param_1,char *param_2,undefined8 *param_3,undefined4 param_4)

{
  char *pcVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  size_t sVar12;
  void *pvVar13;
  char *pcVar14;
  undefined *puVar15;
  ulong *__ptr;
  undefined4 uVar16;
  long lVar17;
  ulong *puVar18;
  ulong uVar19;
  undefined1 auStack_110 [128];
  ulong local_10;
  char *local_8;
  
  puVar5 = auStack_110 + 0x80;
  puVar7 = auStack_110 + 0x80;
  pcVar11 = strchr(param_1,0x2f);
  if ((pcVar11 == (char *)0x0) || (pcVar11 = strchr(pcVar11 + 1,0x2f), pcVar11 == (char *)0x0)) {
    bVar4 = false;
    uVar10 = 0;
  }
  else {
    if (pcVar11[1] != '\0') {
      pcVar11 = pcVar11 + 1;
      sVar12 = (long)pcVar11 - (long)param_1;
      lVar17 = -(sVar12 + 0x1f & 0xfffffffffffffff0);
      local_8 = (char *)0x0;
      auStack_110[sVar12 + lVar17 + 0x80] = 0;
      param_1 = memcpy(auStack_110 + lVar17 + 0x80,param_1,sVar12);
      sVar12 = strlen(pcVar11);
      lVar2 = -(sVar12 + 0x1f & 0xfffffffffffffff0);
      puVar5 = auStack_110 + lVar2 + lVar17 + 0x80;
      puVar7 = auStack_110 + lVar2 + lVar17 + 0x80;
      pcVar11 = memcpy(auStack_110 + lVar2 + lVar17 + 0x80,pcVar11,sVar12 + 1);
      pcVar11 = strtok_r(pcVar11,",",&local_8);
      if (pcVar11 != (char *)0x0) {
        bVar4 = false;
        uVar10 = 0;
        do {
          iVar8 = strcasecmp_l(pcVar11,"TRANSLIT",(__locale_t)&PTR_PTR_00246860);
          if (iVar8 == 0) {
            bVar4 = true;
          }
          else {
            iVar8 = strcasecmp_l(pcVar11,"IGNORE",(__locale_t)&PTR_PTR_00246860);
            if (iVar8 == 0) {
              uVar10 = 2;
            }
          }
          pcVar11 = strtok_r((char *)0x0,",",&local_8);
        } while (pcVar11 != (char *)0x0);
        goto LAB_0012000c;
      }
    }
    bVar4 = false;
    uVar10 = 0;
    puVar7 = puVar5;
  }
LAB_0012000c:
  pcVar11 = strchr(param_2,0x2f);
  puVar6 = puVar7;
  if (((pcVar11 != (char *)0x0) && (pcVar11 = strchr(pcVar11 + 1,0x2f), pcVar11 != (char *)0x0)) &&
     (pcVar11[1] != '\0')) {
    pcVar11 = pcVar11 + (1 - (long)param_2);
    lVar17 = -((ulong)(pcVar11 + 0x1f) & 0xfffffffffffffff0);
    puVar6 = puVar7 + lVar17;
    puVar7[(long)pcVar11 + lVar17] = 0;
    param_2 = memcpy(puVar7 + lVar17,param_2,(size_t)pcVar11);
  }
  puVar7 = puVar6;
  if (((*param_1 == '/') && (param_1[1] == '/')) && (param_1[2] == '\0')) {
    puVar15 = PTR_00246d90;
    lVar17 = tpidr_el0;
    pcVar11 = *(char **)(**(long **)(puVar15 + lVar17) + 0xb0);
    sVar12 = strlen(pcVar11);
    lVar17 = -(sVar12 + 0x21 & 0xfffffffffffffff0);
    puVar7 = puVar6 + lVar17;
    param_1 = puVar6 + lVar17;
    pvVar13 = memcpy(puVar6 + lVar17,pcVar11,sVar12);
    *(undefined2 *)((long)pvVar13 + sVar12) = 0x2f2f;
    *(undefined1 *)((long)pvVar13 + sVar12 + 2) = 0;
  }
  if (((*param_2 == '/') && (param_2[1] == '/')) && (param_2[2] == '\0')) {
    puVar15 = PTR_00246d90;
    lVar17 = tpidr_el0;
    pcVar11 = *(char **)(**(long **)(puVar15 + lVar17) + 0xb0);
    sVar12 = strlen(pcVar11);
    lVar17 = -(sVar12 + 0x21 & 0xfffffffffffffff0);
    param_2 = puVar7 + lVar17;
    pvVar13 = memcpy(puVar7 + lVar17,pcVar11,sVar12);
    *(undefined2 *)((long)pvVar13 + sVar12) = 0x2f2f;
    *(undefined1 *)((long)pvVar13 + sVar12 + 2) = 0;
  }
  iVar8 = FUN_00121170(param_1,param_2,&local_10,&local_8,param_4);
  pcVar11 = local_8;
  __ptr = (ulong *)0x0;
  if (iVar8 == 0) {
    sVar12 = (long)local_8 * 0x30;
    __ptr = malloc(sVar12 + 0x10);
    if (__ptr == (ulong *)0x0) {
      puVar15 = PTR_00246e40;
      lVar17 = tpidr_el0;
      uVar16 = *(undefined4 *)(puVar15 + lVar17);
LAB_001203b0:
      iVar8 = 3;
      __ptr = (ulong *)0x0;
      FUN_00121458(local_10,pcVar11);
      *(undefined4 *)(puVar15 + lVar17) = uVar16;
    }
    else {
      __ptr[1] = local_10;
      *__ptr = (ulong)pcVar11;
      memset(__ptr + 2,0,sVar12);
      if (pcVar11 != (char *)0x0) {
        puVar18 = __ptr + 7;
        lVar17 = 0;
        pcVar14 = (char *)0x0;
        do {
          puVar18[-1] = (ulong)puVar18;
          pcVar1 = pcVar14 + 1;
          if (bVar4) {
            iVar9 = strcasecmp_l(*(char **)(local_10 + lVar17 + 0x18),"INTERNAL",
                                 (__locale_t)&PTR_PTR_00246860);
            uVar3 = uVar10 | 8;
            if (iVar9 != 0) {
              uVar3 = uVar10;
            }
            uVar10 = uVar3;
          }
          pcVar11 = local_8;
          uVar19 = local_10;
          if (local_8 + -1 <= pcVar14) {
            *(uint *)(__ptr + (long)pcVar14 * 6 + 4) = uVar10 | 1;
            break;
          }
          *(uint *)(puVar18 + -3) = uVar10;
          lVar2 = local_10 + lVar17;
          lVar17 = lVar17 + 0x68;
          sVar12 = (size_t)(*(int *)(lVar2 + 0x54) * 0x1fe0);
          pvVar13 = malloc(sVar12);
          puVar18[-5] = (ulong)pvVar13;
          if (pvVar13 == (void *)0x0) {
            puVar15 = PTR_00246e40;
            lVar17 = tpidr_el0;
            uVar16 = *(undefined4 *)(puVar15 + lVar17);
            if (pcVar14 != (char *)0x0) {
              puVar18 = __ptr + (long)pcVar14 * 6 + -4;
              do {
                pcVar14 = pcVar14 + -1;
                free((void *)*puVar18);
                puVar18 = puVar18 + -6;
              } while (pcVar14 != (char *)0x0);
              pcVar11 = local_8;
              uVar19 = local_10;
            }
            free(__ptr);
            local_10 = uVar19;
            goto LAB_001203b0;
          }
          puVar18[-4] = (long)pvVar13 + sVar12;
          puVar18 = puVar18 + 6;
          pcVar14 = pcVar1;
        } while (pcVar1 < pcVar11);
      }
    }
  }
  *param_3 = __ptr;
  return iVar8;
}

