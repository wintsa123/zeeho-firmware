// 功能：功能未能确认；可见对 strlen、strncmp 的调用。
// rea decompile_all
// name: FUN_00149230
// address: 0x149230
// body: available
// range: 0x149230-0x1494fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00149230(long param_1,char *param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  void *__s;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  size_t sVar10;
  void *pvVar11;
  ulong uVar12;
  undefined1 *puVar13;
  ulong __n;
  uint *puVar14;
  long lVar15;
  undefined8 uVar16;
  uint *puVar17;
  ulong local_8;
  
  puVar2 = (undefined8 *)(param_1 + 0x528);
  lVar15 = *(long *)(param_1 + 0xa0);
  *param_3 = 0;
  if (*(char *)(param_1 + 0x54c) == '\0') {
    uVar16 = *(undefined8 *)(param_1 + 0xc0);
    *puVar2 = 0;
    *(undefined8 *)(param_1 + 0x530) = 0;
    *(undefined8 *)(param_1 + 0x538) = 0;
    *(undefined8 *)(param_1 + 0x540) = 0;
    *(undefined8 *)(param_1 + 0x548) = 0;
    iVar6 = FUN_001491f0(param_1,0x42444620,uVar16,&local_8);
    if (((iVar6 == 0) && (7 < local_8)) && (iVar6 = FUN_0012759c(uVar16,local_8,puVar2), iVar6 == 0)
       ) {
      puVar8 = *(undefined1 **)(param_1 + 0x528);
      *(undefined1 **)(param_1 + 0x530) = puVar8 + local_8;
      uVar4 = (uint)CONCAT11(puVar8[2],puVar8[3]);
      uVar5 = (*(uint *)(puVar8 + 4) & 0xff00ff00) >> 8 | (*(uint *)(puVar8 + 4) & 0xff00ff) << 8;
      uVar12 = (ulong)(uVar5 >> 0x10 | uVar5 << 0x10);
      if (((CONCAT11(*puVar8,puVar8[1]) == 1 && 7 < uVar12) && ((ulong)uVar4 <= uVar12 - 8 >> 2)) &&
         (uVar12 + 1 <= local_8)) {
        *(undefined1 **)(param_1 + 0x538) = puVar8 + uVar12;
        *(ulong *)(param_1 + 0x540) = local_8 - uVar12;
        *(uint *)(param_1 + 0x548) = uVar4;
        puVar13 = puVar8 + (ulong)uVar4 * 4 + 8;
        puVar9 = puVar8 + 10;
        puVar1 = puVar9 + (ulong)uVar4 * 4;
        for (; puVar1 != puVar9; puVar9 = puVar9 + 4) {
          puVar13 = puVar13 + (uint)CONCAT11(*puVar9,puVar9[1]) * 10;
        }
        if (puVar13 <= puVar8 + uVar12) {
          *(undefined1 *)(param_1 + 0x54c) = 1;
          goto LAB_00149370;
        }
      }
      FUN_00127468(uVar16,puVar2);
      *puVar2 = 0;
      *(undefined8 *)(param_1 + 0x530) = 0;
      *(undefined8 *)(param_1 + 0x538) = 0;
      *(undefined8 *)(param_1 + 0x540) = 0;
      *(undefined8 *)(param_1 + 0x548) = 0;
    }
    uVar7 = 8;
  }
  else {
LAB_00149370:
    if ((lVar15 != 0 && param_2 != (char *)0x0) && (sVar10 = strlen(param_2), sVar10 != 0)) {
      iVar6 = *(int *)(param_1 + 0x548);
      puVar8 = (undefined1 *)(*(long *)(param_1 + 0x528) + 8);
      puVar14 = (uint *)(puVar8 + (uint)(iVar6 << 2));
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        if (*(short *)(lVar15 + 0x1a) == CONCAT11(*puVar8,puVar8[1])) {
          puVar17 = (uint *)((long)puVar14 + (ulong)(uint)CONCAT11(puVar8[2],puVar8[3]) * 10);
          goto LAB_0014941c;
        }
        puVar14 = (uint *)((long)puVar14 + (ulong)((uint)CONCAT11(puVar8[2],puVar8[3]) * 10));
        puVar8 = puVar8 + 4;
      }
    }
LAB_001493a8:
    uVar7 = 6;
  }
  return uVar7;
LAB_0014941c:
  if (puVar17 == puVar14) goto LAB_001493a8;
  bVar3 = *(byte *)((long)puVar14 + 5);
  if ((bVar3 >> 4 & 1) == 0) goto switchD_00149498_default;
  __n = *(ulong *)(param_1 + 0x540);
  uVar4 = (*puVar14 & 0xff00ff00) >> 8 | (*puVar14 & 0xff00ff) << 8;
  uVar12 = (ulong)(uVar4 >> 0x10 | uVar4 << 0x10);
  uVar4 = (*(uint *)((long)puVar14 + 6) & 0xff00ff00) >> 8 |
          (*(uint *)((long)puVar14 + 6) & 0xff00ff) << 8;
  uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
  if ((__n <= uVar12) || (__n - uVar12 <= sVar10)) goto switchD_00149498_default;
  lVar15 = *(long *)(param_1 + 0x538);
  iVar6 = strncmp(param_2,(char *)(lVar15 + uVar12),__n - uVar12);
  if (iVar6 != 0) goto switchD_00149498_default;
  switch(bVar3 & 0xf) {
  case 0:
  case 1:
    if (uVar4 < __n) {
      __s = (void *)(lVar15 + (ulong)uVar4);
      pvVar11 = memchr(__s,0,__n);
      if (pvVar11 != (void *)0x0) {
        *param_3 = 1;
        *(void **)(param_3 + 2) = __s;
        return 0;
      }
    }
  default:
switchD_00149498_default:
    puVar14 = (uint *)((long)puVar14 + 10);
    break;
  case 2:
    uVar7 = 2;
    goto LAB_001494e0;
  case 3:
    uVar7 = 3;
LAB_001494e0:
    *param_3 = uVar7;
    param_3[2] = uVar4;
    return 0;
  }
  goto LAB_0014941c;
}

