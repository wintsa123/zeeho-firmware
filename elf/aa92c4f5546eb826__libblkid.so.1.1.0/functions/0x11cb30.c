// 功能：功能未能确认；可见对 getpid、memcmp 的调用。
// rea decompile_all
// name: FUN_0011cb30
// address: 0x11cb30
// body: available
// range: 0x11cb30-0x11ce1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0011cb30(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  bool bVar6;
  FILE *param0;
  ushort uVar7;
  __pid_t param2;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  ulong uVar11;
  void *__s1;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  char *pcVar16;
  int iVar17;
  
  puVar9 = (uint *)FUN_0010fa74(param_1,0x400,0x20);
  param0 = _stderr;
  if (puVar9 == (uint *)0x0) goto LAB_0011cb58;
  uVar7 = (ushort)puVar9[4];
  if (uVar7 == 0x138f) {
LAB_0011cc00:
    iVar17 = 1;
LAB_0011cc08:
    bVar6 = false;
    pcVar16 = "LE";
  }
  else {
    if (uVar7 < 0x1390) {
      if (uVar7 == 0x137f) goto LAB_0011cc00;
    }
    else if ((uVar7 == 0x2468) || (uVar7 == 0x2478)) {
      iVar17 = 2;
      goto LAB_0011cc08;
    }
    if ((short)puVar9[6] == 0x4d5a) {
      iVar17 = 3;
      goto LAB_0011cc08;
    }
    uVar7 = uVar7 >> 8 | uVar7 << 8;
    if (uVar7 == 0x138f) {
LAB_0011cd88:
      iVar17 = 1;
    }
    else {
      if (uVar7 < 0x1390) {
        if (uVar7 != 0x137f) {
          return 1;
        }
        goto LAB_0011cd88;
      }
      if ((uVar7 != 0x2468) && (uVar7 != 0x2478)) {
        return 1;
      }
      iVar17 = 2;
    }
    bVar6 = true;
    pcVar16 = "BE";
  }
  if ((DAT_00150b0c >> 8 & 1) != 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
    FUN_0011ca90("minix version %d detected [%s]",iVar17,pcVar16);
  }
  if (iVar17 == 3) {
    uVar7 = *(ushort *)((long)puVar9 + 6);
    uVar15 = (ulong)uVar7;
    uVar4 = (ushort)puVar9[2];
    uVar14 = (ulong)uVar4;
    uVar5 = *(ushort *)((long)puVar9 + 10);
    uVar13 = (ulong)uVar5;
    uVar1 = *puVar9;
    uVar2 = puVar9[5];
    if (bVar6) {
      uVar15 = (ulong)((uint)(uVar7 >> 8) | (uVar7 & 0xff00ff) << 8);
      uVar14 = (ulong)((uint)(uVar4 >> 8) | (uVar4 & 0xff00ff) << 8);
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
      uVar13 = (ulong)((uint)(uVar5 >> 8) | (uVar5 & 0xff00ff) << 8);
    }
    uVar12 = (ulong)uVar1;
    uVar11 = (ulong)uVar2;
    sVar3 = (short)puVar9[3];
  }
  else {
    uVar7 = *(ushort *)((long)puVar9 + 0x12);
    if (bVar6) {
      uVar7 = uVar7 >> 8 | uVar7 << 8;
    }
    if ((uVar7 & 0xfffc) != 0) {
      return 1;
    }
    if (iVar17 == 2) {
      uVar1 = puVar9[5];
      if (!bVar6) {
        uVar11 = (ulong)uVar1;
        goto LAB_0011cd98;
      }
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
LAB_0011cc9c:
      uVar11 = (ulong)uVar1;
      uVar12 = (ulong)((uint)(ushort)((ushort)*puVar9 >> 8) | ((ushort)*puVar9 & 0xff00ff) << 8);
      uVar15 = (ulong)((uint)(ushort)((ushort)puVar9[1] >> 8) | ((ushort)puVar9[1] & 0xff00ff) << 8)
      ;
      uVar14 = (ulong)((uint)(*(ushort *)((long)puVar9 + 6) >> 8) |
                      (*(ushort *)((long)puVar9 + 6) & 0xff00ff) << 8);
      uVar13 = (ulong)((uint)(ushort)((ushort)puVar9[2] >> 8) | ((ushort)puVar9[2] & 0xff00ff) << 8)
      ;
    }
    else {
      uVar7 = *(ushort *)((long)puVar9 + 2);
      uVar11 = (ulong)uVar7;
      if (bVar6) {
        uVar1 = (uint)(uVar7 >> 8) | (uVar7 & 0xff00ff) << 8;
        goto LAB_0011cc9c;
      }
LAB_0011cd98:
      uVar12 = (ulong)(ushort)*puVar9;
      uVar15 = (ulong)(ushort)puVar9[1];
      uVar14 = (ulong)*(ushort *)((long)puVar9 + 6);
      uVar13 = (ulong)(ushort)puVar9[2];
    }
    sVar3 = *(short *)((long)puVar9 + 10);
  }
  if (sVar3 != 0 || uVar12 == 0) {
    return 1;
  }
  if (uVar12 == 0xffffffff) {
    return 1;
  }
  if (uVar15 * 0x2000 < uVar12 + 1) {
    return 1;
  }
  if (uVar11 < uVar13) {
    return 1;
  }
  if (uVar14 * 0x2000 < (uVar11 + 1) - uVar13) {
    return 1;
  }
  __s1 = (void *)FUN_0010fa74(param_1,0x438,2);
  if (__s1 != (void *)0x0) {
    iVar8 = memcmp(__s1,&DAT_00138837,2);
    if (iVar8 == 0) {
      return 1;
    }
    FUN_0011e89c(param_1,"%d",iVar17);
    return 0;
  }
LAB_0011cb58:
  piVar10 = __errno_location();
  if (*piVar10 == 0) {
    return 1;
  }
  return -*piVar10;
}

