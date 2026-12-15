// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041057c
// address: 0x41057c
// body: available
// range: 0x41057c-0x41078f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0041057c(undefined8 param_1,long param_2,code *param_3,undefined8 param_4,
                   undefined1 *param_5)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  void *pvVar5;
  char *pcVar6;
  void *__s1;
  ulong extraout_x1;
  code *pcVar7;
  undefined1 *puVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  uint uVar13;
  ushort *puVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  
  auVar16._8_8_ = param_2;
  auVar16._0_8_ = param_1;
  uVar10 = (uint)param_3 - 1;
  puVar8 = (undefined1 *)(ulong)uVar10;
  if (0x13 < uVar10) {
    return "isonsap_string: illegal length";
  }
  if ((uint)param_3 < 7) goto LAB_00410638;
  puVar8 = (undefined1 *)(((ulong)param_3 & 0xffffffff) - 6);
  param_5 = puVar8 + param_2;
  uVar12 = *(ushort *)(puVar8 + param_2) >> 8 | *(ushort *)(puVar8 + param_2) << 8;
  uVar10 = (uint)(*(ushort *)(param_5 + 2) >> 8) | (*(ushort *)(param_5 + 2) & 0xff00ff) << 8;
  uVar11 = (uint)(*(ushort *)(param_5 + 4) >> 8) | (*(ushort *)(param_5 + 4) & 0xff00ff) << 8;
  while( true ) {
    __s1 = auVar16._8_8_;
    lVar3 = auVar16._0_8_;
    uVar15 = (ulong)param_3 & 0xffffffff;
    puVar9 = &DAT_004fea48 + ((ulong)(uVar11 ^ uVar10) & 0xfff) * 0x10;
    while( true ) {
      puVar14 = *(ushort **)(puVar9 + 0xc);
      uVar13 = (uint)param_3;
      if (puVar14 == (ushort *)0x0) break;
      if ((((uVar13 == **(byte **)(puVar9 + 8)) && (uVar11 == *puVar9)) && (uVar10 == puVar9[1])) &&
         ((puVar9[2] == uVar12 &&
          (iVar2 = memcmp(__s1,*(byte **)(puVar9 + 8) + 1,uVar15), iVar2 == 0)))) goto LAB_004106d8;
      puVar9 = puVar14;
    }
    *puVar9 = (ushort)uVar11;
    puVar9[1] = (ushort)uVar10;
    puVar9[2] = uVar12;
    puVar4 = malloc((ulong)(uVar13 + 1));
    *(undefined1 **)(puVar9 + 8) = puVar4;
    if (puVar4 != (undefined1 *)0x0) break;
    param_3 = *(code **)(lVar3 + 0xa0);
    auVar16 = (*param_3)(lVar3,"lookup_nsap: malloc");
LAB_00410638:
    uVar12 = 0;
    uVar10 = 0;
    uVar11 = 0;
  }
  *puVar4 = (char)uVar15;
  memcpy((void *)(*(long *)(puVar9 + 8) + 1),__s1,uVar15);
  pvVar5 = calloc(1,0x20);
  *(void **)(puVar9 + 0xc) = pvVar5;
  if (pvVar5 == (void *)0x0) {
    (**(code **)(lVar3 + 0xa0))(lVar3,"lookup_nsap: calloc");
  }
LAB_004106d8:
  pcVar6 = *(char **)(puVar9 + 4);
  if (pcVar6 == (char *)0x0) {
    puVar4 = malloc(0x33);
    *(undefined1 **)(puVar9 + 4) = puVar4;
    uVar15 = 0;
    if (puVar4 == (undefined1 *)0x0) {
      pcVar7 = *(code **)(lVar3 + 0xa0);
      (*pcVar7)(lVar3,"isonsap_string: malloc");
      uVar15 = extraout_x1;
      puVar4 = puVar8;
    }
    else {
      param_5 = &DAT_0046dcd0;
      pcVar7 = (code *)0x2e;
    }
    do {
      uVar1 = param_5[(ulong)*(byte *)((long)__s1 + uVar15) & 0xf];
      puVar8 = puVar4 + 2;
      *puVar4 = param_5[*(byte *)((long)__s1 + uVar15) >> 4];
      puVar4[1] = uVar1;
      if (((uVar15 & 1) == 0) && ((int)uVar15 + 1U < uVar13)) {
        puVar8 = puVar4 + 3;
        puVar4[2] = (char)pcVar7;
      }
      uVar15 = uVar15 + 1;
      puVar4 = puVar8;
    } while ((uint)uVar15 < uVar13);
    *puVar8 = 0;
    pcVar6 = *(char **)(puVar9 + 4);
  }
  return pcVar6;
}

