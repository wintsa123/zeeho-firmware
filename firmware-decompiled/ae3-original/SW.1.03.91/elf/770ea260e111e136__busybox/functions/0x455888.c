// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00455888
// address: 0x455888
// body: available
// range: 0x455888-0x455f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00455888(undefined8 *param_1,long *param_2)

{
  undefined8 *__dest;
  long lVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  size_t sVar12;
  ulong uVar13;
  
  __dest = param_1 + 0xde2;
LAB_004558b8:
  uVar13 = param_2[1];
  uVar11 = param_2[2];
switchD_004559fc_default:
  if (uVar11 <= uVar13) {
    if (*(int *)(param_1 + 0xd) != 7) {
      return 0;
    }
    goto switchD_004559fc_caseD_7;
  }
  switch(*(int *)(param_1 + 0xd)) {
  case 0:
    goto switchD_004559fc_caseD_0;
  case 1:
    param_2[1] = uVar13 + 1;
    *(uint *)(param_1 + 0xe) = *(int *)(param_1 + 0xe) + (uint)*(byte *)(*param_2 + uVar13) * 0x100;
    uVar7 = 2;
    break;
  case 2:
    param_2[1] = uVar13 + 1;
    *(uint *)(param_1 + 0xe) = (uint)*(byte *)(*param_2 + uVar13) + *(int *)(param_1 + 0xe) + 1;
    uVar7 = 3;
    break;
  case 3:
    param_2[1] = uVar13 + 1;
    *(uint *)((long)param_1 + 0x74) = (uint)*(byte *)(*param_2 + uVar13) << 8;
    uVar7 = 4;
    break;
  case 4:
    param_2[1] = uVar13 + 1;
    *(uint *)((long)param_1 + 0x74) =
         (uint)*(byte *)(*param_2 + uVar13) + *(int *)((long)param_1 + 0x74) + 1;
    uVar7 = *(undefined4 *)((long)param_1 + 0x6c);
    break;
  case 5:
    param_2[1] = uVar13 + 1;
    uVar8 = (uint)*(byte *)(*param_2 + uVar13);
    if (0xe0 < *(byte *)(*param_2 + uVar13)) {
      return 7;
    }
    *(undefined4 *)((long)param_1 + 0x9c) = 0;
    for (; 0x2c < uVar8; uVar8 = uVar8 - 0x2d & 0xff) {
      *(uint *)((long)param_1 + 0x9c) = *(uint *)((long)param_1 + 0x9c) + 1;
    }
    *(undefined4 *)(param_1 + 0x13) = 0;
    *(int *)((long)param_1 + 0x9c) = (1 << (ulong)(*(uint *)((long)param_1 + 0x9c) & 0x1f)) + -1;
    for (; uVar10 = *(uint *)(param_1 + 0x13), 8 < uVar8; uVar8 = uVar8 - 9 & 0xff) {
      *(uint *)(param_1 + 0x13) = uVar10 + 1;
    }
    *(uint *)((long)param_1 + 0x94) = uVar8;
    if (4 < uVar8 + uVar10) {
      return 7;
    }
    *(undefined8 *)((long)param_1 + 0x7c) = 0;
    *(undefined8 *)((long)param_1 + 0x84) = 0;
    *(undefined4 *)((long)param_1 + 0x8c) = 0;
    *(int *)(param_1 + 0x13) = (1 << (ulong)(uVar10 & 0x1f)) + -1;
    lVar9 = 0;
    do {
      *(undefined2 *)((long)param_1 + lVar9 * 2 + 0xa0) = 0x400;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x3736);
    *param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 1) = 5;
    *(undefined4 *)(param_1 + 0xd) = 6;
  case 6:
    goto switchD_004559fc_caseD_6;
  case 7:
    goto switchD_004559fc_caseD_7;
  case 8:
    goto switchD_004559fc_caseD_8;
  default:
    goto switchD_004559fc_default;
  }
  *(undefined4 *)(param_1 + 0xd) = uVar7;
  goto LAB_004558b8;
switchD_004559fc_caseD_8:
  while( true ) {
    uVar8 = *(uint *)((long)param_1 + 0x74);
    uVar13 = param_2[1];
    if (uVar8 == 0) break;
    if ((ulong)param_2[2] <= uVar13) {
      return 0;
    }
    if ((ulong)param_2[5] <= (ulong)param_2[4]) {
      return 0;
    }
    uVar11 = param_2[2] - uVar13;
    sVar12 = param_2[5] - param_2[4];
    if (uVar11 < sVar12) {
      sVar12 = uVar11;
    }
    uVar11 = param_1[10] - param_1[7];
    if (uVar8 < uVar11) {
      uVar11 = (ulong)uVar8;
    }
    if (uVar11 < sVar12) {
      sVar12 = uVar11;
    }
    *(uint *)((long)param_1 + 0x74) = uVar8 - (int)sVar12;
    memcpy((void *)(param_1[5] + param_1[7]),(void *)(*param_2 + uVar13),sVar12);
    uVar13 = sVar12 + param_1[7];
    param_1[7] = uVar13;
    if ((ulong)param_1[8] < uVar13) {
      param_1[8] = uVar13;
    }
    if (uVar13 == param_1[10]) {
      param_1[7] = 0;
    }
    memcpy((void *)(param_2[3] + param_2[4]),(void *)(*param_2 + param_2[1]),sVar12);
    param_1[6] = param_1[7];
    param_2[4] = param_2[4] + sVar12;
    param_2[1] = param_2[1] + sVar12;
  }
LAB_00455d54:
  *(undefined4 *)(param_1 + 0xd) = 0;
  goto LAB_004558b8;
switchD_004559fc_caseD_6:
  uVar8 = *(uint *)((long)param_1 + 0x74);
  if (uVar8 < 5) {
    return 7;
  }
  while( true ) {
    iVar5 = *(int *)(param_1 + 1);
    uVar13 = param_2[1];
    if (iVar5 == 0) break;
    if (uVar11 == uVar13) {
      return 0;
    }
    iVar3 = *(int *)((long)param_1 + 4);
    param_2[1] = uVar13 + 1;
    *(uint *)((long)param_1 + 4) = (uint)*(byte *)(*param_2 + uVar13) + iVar3 * 0x100;
    *(int *)(param_1 + 1) = iVar5 + -1;
  }
  *(uint *)((long)param_1 + 0x74) = uVar8 - 5;
  *(undefined4 *)(param_1 + 0xd) = 7;
switchD_004559fc_caseD_7:
  uVar13 = param_2[5] - param_2[4];
  if ((ulong)*(uint *)(param_1 + 0xe) < (ulong)(param_2[5] - param_2[4])) {
    uVar13 = (ulong)*(uint *)(param_1 + 0xe);
  }
  uVar8 = *(uint *)((long)param_1 + 0x6f0c);
  lVar9 = param_1[10];
  if (uVar13 < (ulong)(param_1[10] - param_1[7])) {
    lVar9 = uVar13 + param_1[7];
  }
  param_1[9] = lVar9;
  uVar11 = uVar11 - param_2[1];
  if ((uVar8 == 0) && (*(int *)((long)param_1 + 0x74) != 0)) {
LAB_00455d7c:
    lVar9 = param_2[1];
    lVar1 = param_2[2];
    uVar13 = lVar1 - lVar9;
    if (0x14 < uVar13) {
      param_1[2] = *param_2;
      param_1[3] = lVar9;
      lVar9 = lVar9 + (ulong)*(uint *)((long)param_1 + 0x74);
      if (uVar13 < *(uint *)((long)param_1 + 0x74) + 0x15) {
        lVar9 = lVar1 + -0x15;
      }
      param_1[4] = lVar9;
      cVar6 = FUN_00454dc8(param_1);
      if (cVar6 == '\0') {
        return 7;
      }
      uVar13 = param_1[3] - param_2[1];
      if (*(uint *)((long)param_1 + 0x74) < uVar13) {
        return 7;
      }
      *(uint *)((long)param_1 + 0x74) = *(uint *)((long)param_1 + 0x74) - (int)uVar13;
      param_2[1] = param_1[3];
    }
    uVar13 = param_2[2] - param_2[1];
    if (uVar13 < 0x15) {
      sVar12 = (ulong)*(uint *)((long)param_1 + 0x74);
      if (uVar13 < *(uint *)((long)param_1 + 0x74)) {
        sVar12 = uVar13;
      }
      memcpy(__dest,(void *)(*param_2 + param_2[1]),sVar12);
      lVar9 = param_2[1];
      *(int *)((long)param_1 + 0x6f0c) = (int)sVar12;
      param_2[1] = lVar9 + sVar12;
    }
  }
  else {
    uVar10 = *(int *)((long)param_1 + 0x74) - uVar8;
    if (0x2a - uVar8 < uVar10) {
      uVar10 = 0x2a - uVar8;
    }
    if (uVar11 < uVar10) {
      uVar10 = (uint)uVar11;
    }
    uVar13 = (ulong)uVar10;
    memcpy((void *)((long)__dest + (ulong)uVar8),(void *)(*param_2 + param_2[1]),uVar13);
    uVar2 = *(uint *)((long)param_1 + 0x6f0c);
    uVar8 = uVar10 + uVar2;
    if (uVar8 == *(uint *)((long)param_1 + 0x74)) {
      memset((void *)((long)__dest + uVar13 + uVar2),0,(0x3f - (ulong)uVar2) - uVar13);
      param_1[4] = (ulong)(uVar10 + *(int *)((long)param_1 + 0x6f0c));
LAB_00455990:
      param_1[2] = __dest;
      param_1[3] = 0;
      cVar6 = FUN_00454dc8(param_1);
      if (cVar6 == '\0') {
        return 7;
      }
      uVar8 = *(uint *)((long)param_1 + 0x6f0c);
      uVar13 = param_1[3];
      if (uVar10 + uVar8 < uVar13) {
        return 7;
      }
      *(int *)((long)param_1 + 0x74) = *(int *)((long)param_1 + 0x74) - (int)uVar13;
      if (uVar8 <= uVar13) {
        param_2[1] = (uVar13 + param_2[1]) - (ulong)uVar8;
        *(undefined4 *)((long)param_1 + 0x6f0c) = 0;
        goto LAB_00455d7c;
      }
      uVar8 = uVar8 - (int)uVar13;
      *(uint *)((long)param_1 + 0x6f0c) = uVar8;
      memmove(__dest,(void *)((long)__dest + uVar13),(ulong)uVar8);
    }
    else {
      if (0x14 < uVar8) {
        param_1[4] = (ulong)(uVar8 - 0x15);
        goto LAB_00455990;
      }
      lVar9 = param_2[1];
      *(uint *)((long)param_1 + 0x6f0c) = uVar8;
      param_2[1] = lVar9 + uVar13;
    }
  }
  sVar12 = param_1[7] - param_1[6];
  if (param_1[7] == param_1[10]) {
    param_1[7] = 0;
  }
  memcpy((void *)(param_2[3] + param_2[4]),(void *)(param_1[5] + param_1[6]),sVar12);
  param_1[6] = param_1[7];
  lVar9 = param_2[4];
  iVar5 = *(int *)(param_1 + 0xe) - (int)sVar12;
  param_2[4] = sVar12 + lVar9;
  *(int *)(param_1 + 0xe) = iVar5;
  if (iVar5 == 0) {
    if (*(int *)((long)param_1 + 0x74) != 0) {
      return 7;
    }
    if (*(int *)(param_1 + 0x12) != 0) {
      return 7;
    }
    if (*(int *)((long)param_1 + 4) != 0) {
      return 7;
    }
    *param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 1) = 5;
    goto LAB_00455d54;
  }
  if (param_2[5] == sVar12 + lVar9) {
    return 0;
  }
  if ((param_2[1] == param_2[2]) &&
     (*(uint *)((long)param_1 + 0x6f0c) < *(uint *)((long)param_1 + 0x74))) {
    return 0;
  }
  goto LAB_004558b8;
switchD_004559fc_caseD_0:
  param_2[1] = uVar13 + 1;
  bVar4 = *(byte *)(*param_2 + uVar13);
  if (bVar4 == 0) {
    return 1;
  }
  if (bVar4 < 0xe0 && bVar4 != 1) {
    if (*(char *)(param_1 + 0xf) != '\0') {
      return 7;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xf) = 0;
    *(undefined1 *)((long)param_1 + 0x79) = 1;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
  }
  uVar8 = (uint)bVar4;
  if (bVar4 < 0x80) {
    if (2 < uVar8) {
      return 7;
    }
    *(undefined4 *)(param_1 + 0xd) = 3;
    uVar7 = 8;
  }
  else {
    *(uint *)(param_1 + 0xe) = (uVar8 & 0x1f) << 0x10;
    *(undefined4 *)(param_1 + 0xd) = 1;
    if (uVar8 < 0xc0) {
      if (*(char *)((long)param_1 + 0x79) != '\0') {
        return 7;
      }
      *(undefined4 *)((long)param_1 + 0x6c) = 6;
      if (0x9f < uVar8) {
        lVar9 = 0;
        *(undefined8 *)((long)param_1 + 0x7c) = 0;
        *(undefined8 *)((long)param_1 + 0x84) = 0;
        *(undefined4 *)((long)param_1 + 0x8c) = 0;
        do {
          *(undefined2 *)((long)param_1 + lVar9 * 2 + 0xa0) = 0x400;
          lVar9 = lVar9 + 1;
        } while (lVar9 != 0x3736);
        *param_1 = 0xffffffff;
        *(undefined4 *)(param_1 + 1) = 5;
      }
      goto LAB_004558b8;
    }
    *(undefined1 *)((long)param_1 + 0x79) = 0;
    uVar7 = 5;
  }
  *(undefined4 *)((long)param_1 + 0x6c) = uVar7;
  goto LAB_004558b8;
}

