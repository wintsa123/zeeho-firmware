// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xac 处的操作。
// rea decompile_all
// name: FUN_00419a80
// address: 0x419a80
// body: available
// range: 0x419a80-0x419faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00419a80(long param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  code *pcVar12;
  ulong uVar13;
  char cVar14;
  uint uVar15;
  long lVar16;
  undefined4 local_38;
  undefined4 local_34;
  long local_30;
  long local_28;
  long local_20;
  undefined8 uStack_18;
  code *local_10;
  code *local_8;
  
  if (*(int *)(param_2 + 0xb0) == 0) {
    return;
  }
  lVar10 = *(long *)(param_1 + 0x20);
  uStack_18 = *(undefined8 *)(param_2 + 0x60);
  local_10 = *(code **)(lVar10 + 0x38);
  uVar1 = *(uint *)(lVar10 + 0x30);
  if (local_10 == (code *)0x0) {
    local_10 = FUN_00419588;
  }
  local_8 = *(code **)(lVar10 + 0x40);
  if (local_8 == (code *)0x0) {
    local_8 = FUN_004195b8;
  }
  local_30 = param_1;
  local_28 = param_2;
  local_20 = param_3;
  FUN_003f4880(param_2);
  uVar15 = *(uint *)(param_2 + 0xb0);
  *(undefined4 *)(param_2 + 0xac) = 0;
LAB_00419b1c:
  while( true ) {
    lVar10 = local_28;
    if ((uVar15 <= *(uint *)(param_2 + 0xac)) || (*(char *)(param_2 + 0xa8) != '\0')) break;
    uVar6 = *(uint *)(param_2 + 0xac) + 1;
    lVar8 = (ulong)uVar6 * 0x14;
    while ((uVar6 != uVar15 &&
           (lVar16 = *(long *)(param_2 + 0xc0) + lVar8, lVar8 = lVar8 + 0x14,
           (0x1c00U >> (ulong)(*(ushort *)(lVar16 + 0x10) & 0x1f) & 1) != 0))) {
      uVar6 = uVar6 + 1;
    }
    uVar7 = *(uint *)(local_28 + 0xac);
    if (uVar6 == uVar7 + 1) {
      FUN_00419910(&local_30,uVar1 == 0 || (uVar1 & 0xfffffffd) != 1);
    }
    else {
      lVar8 = (ulong)uVar7 * 0x14;
      while ((uVar7 < uVar6 && (*(char *)(lVar10 + 0xa8) == '\0'))) {
        puVar11 = (undefined4 *)(*(long *)(lVar10 + 0xc0) + lVar8);
        lVar8 = lVar8 + 0x14;
        iVar5 = FUN_00419fb0(*puVar11);
        lVar16 = local_20;
        if (iVar5 != 0) {
          goto LAB_00419bb4;
        }
        uVar7 = uVar7 + 1;
      }
      while ((*(uint *)(lVar10 + 0xac) < uVar6 && (*(char *)(lVar10 + 0xa8) == '\0'))) {
        FUN_00419910(&local_30,uVar1 == 0);
      }
    }
  }
  FUN_003f48e8(param_2);
  uVar6 = *(uint *)(param_2 + 0xb0);
  uVar15 = 0;
  while (uVar15 < uVar6) {
    lVar10 = *(long *)(param_2 + 0xc0);
    iVar5 = FUN_00419600(lVar10 + (ulong)uVar15 * 0x14);
    if (iVar5 == 0) {
      uVar7 = uVar15;
    }
    else {
      lVar10 = lVar10 + (ulong)(uVar15 + 1) * 0x14;
      uVar13 = (ulong)(uVar15 + 1);
      while (uVar7 = (uint)uVar13, uVar7 != uVar6) {
        iVar5 = FUN_00419600(lVar10);
        lVar10 = lVar10 + 0x14;
        if (iVar5 == 0) break;
        uVar13 = (ulong)(uVar7 + 1);
      }
      if ((-2 - uVar15) + uVar7 < 0x1f) {
        FUN_003f66a0(param_2,uVar15,uVar13,FUN_00419620);
        pcVar12 = *(code **)(*(long *)(param_1 + 0x20) + 0x58);
        if (pcVar12 != (code *)0x0) {
          (*pcVar12)(param_1,param_2,uVar15,uVar13);
        }
      }
    }
    uVar15 = uVar7 + 1;
  }
  if (uVar1 < 2) {
    return;
  }
  FUN_003f4880(param_2);
  uVar15 = 0;
  uVar1 = *(uint *)(param_2 + 0xb0);
  FUN_003fff34(param_2);
  cVar14 = '\x01';
  do {
    while( true ) {
      if ((uVar1 <= *(uint *)(param_2 + 0xac)) || (*(char *)(param_2 + 0xa8) != '\0')) {
        FUN_003f48e8(param_2);
        return;
      }
      if (cVar14 != '\0') break;
LAB_00419e94:
      FUN_003fff34(param_2);
      FUN_0041a0d4(param_2);
      iVar5 = FUN_00419600();
      if (iVar5 == 0) {
        cVar14 = '\x01';
        uVar15 = *(int *)(param_2 + 0xb4) - 1;
      }
    }
    lVar16 = (ulong)*(uint *)(param_2 + 0xac) * 0x14;
    lVar8 = *(long *)(param_2 + 0xc0);
    lVar10 = lVar8 + lVar16;
    if ((0x1c00U >> (ulong)(*(ushort *)(lVar10 + 0x10) & 0x1f) & 1) == 0) goto LAB_00419e94;
    if (*(int *)(param_2 + 0xb4) - 1U != uVar15) {
      FUN_0041a0d4(param_2);
      uVar6 = FUN_00419600();
      uVar7 = FUN_00419600(lVar10);
      if (uVar6 < uVar7) goto LAB_00419ec0;
LAB_00419e84:
      if (uVar15 < *(int *)(param_2 + 0xb4) - 1U) {
        FUN_0041a0d4(param_2);
        uVar6 = FUN_00419600();
        uVar7 = FUN_00419600(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xac) * 0x14);
        cVar14 = uVar6 <= uVar7;
      }
      goto LAB_00419e94;
    }
LAB_00419ec0:
    lVar10 = (ulong)uVar15 * 0x14;
    cVar4 = (*local_8)(&local_30,*(undefined4 *)(*(long *)(param_2 + 200) + lVar10),
                       *(undefined4 *)(lVar8 + lVar16),&local_38);
    if ((cVar4 == '\0') || (iVar5 = FUN_003faa18(param_3,local_38,&local_34), iVar5 == 0))
    goto LAB_00419e84;
    FUN_003fff34(param_2);
    if (*(char *)(param_2 + 0xa8) != '\0') {
      return;
    }
    FUN_003f4ef4(param_2,uVar15,*(undefined4 *)(param_2 + 0xb4));
    *(int *)(param_2 + 0xb4) = *(int *)(param_2 + 0xb4) + -1;
    *(undefined4 *)(*(long *)(param_2 + 200) + lVar10) = local_38;
    *(undefined4 *)(*(long *)(param_2 + 200) + lVar10 + 0xc) = local_34;
    FUN_00419650(*(long *)(param_2 + 200) + lVar10,param_2);
    cVar14 = cVar4;
  } while( true );
LAB_00419bb4:
  uVar7 = *(uint *)(lVar10 + 0xac);
  if ((uVar6 - 1 <= uVar7) || (*(char *)(lVar10 + 0xa8) != '\0')) goto LAB_00419cd4;
  lVar8 = *(long *)(lVar10 + 0xc0);
  uVar2 = *(undefined4 *)(lVar8 + (ulong)(uVar7 + 1) * 0x14);
  iVar5 = FUN_00419fb0(uVar2);
  lVar9 = (ulong)uVar7 * 0x14;
  if (iVar5 == 0) {
    FUN_00419a6c(lVar8 + lVar9,lVar16,lVar9,uVar2);
    FUN_003fff34(lVar10);
  }
  else {
    uVar3 = *(undefined4 *)(lVar8 + lVar9);
    puVar11 = (undefined4 *)(lVar8 + lVar9 + 0xc);
    *puVar11 = 0;
    iVar5 = (**(code **)(*(long *)(lVar16 + 0x98) + 0x160))
                      (lVar16,*(undefined8 *)(lVar16 + 0xa0),uVar3,uVar2,puVar11,
                       *(undefined8 *)(*(long *)(lVar16 + 0x98) + 0x80));
    if (iVar5 == 0) {
      FUN_00419a6c(*(long *)(lVar10 + 0xc0) + (ulong)*(uint *)(lVar10 + 0xac) * 0x14,lVar16);
      FUN_003fff34(lVar10);
      lVar8 = *(long *)(lVar10 + 0xc0) + (ulong)*(uint *)(lVar10 + 0xac) * 0x14;
      goto LAB_00419cac;
    }
    FUN_003f5248(lVar10,2,1,*(long *)(lVar10 + 0xc0) + (ulong)*(uint *)(lVar10 + 0xac) * 0x14);
    while (*(uint *)(lVar10 + 0xac) < uVar6) {
      lVar9 = (ulong)*(uint *)(lVar10 + 0xac) * 0x14;
      lVar8 = *(long *)(lVar10 + 0xc0) + lVar9;
      iVar5 = FUN_00419fb0(*(undefined4 *)(*(long *)(lVar10 + 0xc0) + lVar9));
      if (iVar5 == 0) break;
LAB_00419cac:
      FUN_00419a6c(lVar8,lVar16);
      FUN_003fff34(lVar10);
    }
  }
  goto LAB_00419bb4;
LAB_00419cd4:
  if (uVar7 < uVar6) {
    FUN_00419a6c(*(long *)(lVar10 + 0xc0) + (ulong)uVar7 * 0x14,lVar16);
    FUN_003fff34(lVar10);
  }
  goto LAB_00419b1c;
}

