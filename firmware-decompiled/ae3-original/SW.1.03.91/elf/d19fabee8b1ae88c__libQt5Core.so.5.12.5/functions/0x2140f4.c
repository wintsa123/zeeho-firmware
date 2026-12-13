// 功能：功能未能确认；可见对 z_adler32、z_crc32 的调用。
// rea decompile_all
// name: z_inflate
// address: 0x2140f4
// body: available
// range: 0x2140f4-0x2154f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int z_inflate(long *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  char *pcVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  uint uVar23;
  undefined2 uVar24;
  uint uVar25;
  undefined1 *__dest;
  byte *__src;
  uint uVar26;
  long lVar27;
  uint uVar28;
  ulong uVar29;
  ulong uVar30;
  uint local_14;
  undefined2 local_8;
  undefined1 local_6;
  undefined1 local_5;
  
  iVar7 = FUN_00213de4();
  if ((iVar7 != 0) || (__dest = (undefined1 *)param_1[3], __dest == (undefined1 *)0x0)) {
LAB_002148cc:
    return -2;
  }
  __src = (byte *)*param_1;
  uVar3 = *(uint *)(param_1 + 1);
  if ((__src == (byte *)0x0) && (uVar3 != 0)) goto LAB_002148cc;
  lVar27 = param_1[7];
  if (*(int *)(lVar27 + 8) == 0x3f3f) {
    *(undefined4 *)(lVar27 + 8) = 0x3f40;
  }
  uVar30 = (ulong)*(uint *)(lVar27 + 0x58);
  iVar7 = 0;
  uVar29 = *(ulong *)(lVar27 + 0x50);
  uVar25 = *(uint *)(param_1 + 4);
  uVar26 = uVar3;
  local_14 = uVar25;
LAB_00214190:
  uVar28 = (uint)uVar30;
  switch(*(undefined4 *)(lVar27 + 8)) {
  case 0x3f34:
    uVar20 = *(uint *)(lVar27 + 0x10);
    if (uVar20 == 0) {
      uVar9 = 0x3f40;
      goto LAB_00214248;
    }
    while (uVar28 = (uint)uVar30, uVar28 < 0x10) {
      if (uVar26 == 0) goto LAB_002141c0;
      uVar26 = uVar26 - 1;
      uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
      __src = __src + 1;
      uVar30 = (ulong)(uVar28 + 8);
    }
    if (((uVar20 >> 1 & 1) == 0) || (uVar29 != 0x8b1f)) {
      *(undefined4 *)(lVar27 + 0x18) = 0;
      if (*(long *)(lVar27 + 0x30) != 0) {
        *(undefined4 *)(*(long *)(lVar27 + 0x30) + 0x48) = 0xffffffff;
      }
      if (((uVar20 & 1) == 0) || (((uVar29 & 0xff) * 0x100 + (uVar29 >> 8)) % 0x1f != 0)) {
        pcVar14 = "incorrect header check";
        break;
      }
      if (((uint)uVar29 & 0xf) != 8) goto LAB_00214320;
      uVar29 = uVar29 >> 4;
      uVar30 = (ulong)(uVar28 - 4);
      uVar28 = ((uint)uVar29 & 0xf) + 8;
      if (*(uint *)(lVar27 + 0x38) == 0) {
        *(uint *)(lVar27 + 0x38) = uVar28;
        if (uVar28 < 0x10) goto LAB_0021436c;
      }
      else if ((uVar28 < 0x10) && (uVar28 <= *(uint *)(lVar27 + 0x38))) {
LAB_0021436c:
        *(int *)(lVar27 + 0x1c) = 1 << (ulong)uVar28;
        lVar15 = z_adler32(0,0,0);
        *(long *)(lVar27 + 0x20) = lVar15;
        param_1[0xc] = lVar15;
        uVar30 = 0;
        uVar9 = 0x3f3f;
        if ((uVar29 & 0x200) != 0) {
          uVar9 = 0x3f3d;
        }
        uVar29 = 0;
        *(undefined4 *)(lVar27 + 8) = uVar9;
        goto LAB_00214190;
      }
      pcVar14 = "invalid window size";
      break;
    }
    if (*(int *)(lVar27 + 0x38) == 0) {
      *(undefined4 *)(lVar27 + 0x38) = 0xf;
    }
    uVar13 = z_crc32(0,0,0);
    local_8 = 0x8b1f;
    *(undefined8 *)(lVar27 + 0x20) = uVar13;
    uVar30 = 0;
    uVar29 = 0;
    uVar13 = z_crc32(uVar13,&local_8,2);
    *(undefined8 *)(lVar27 + 0x20) = uVar13;
    *(undefined4 *)(lVar27 + 8) = 0x3f35;
    goto LAB_00214190;
  case 0x3f35:
    while (uVar28 = (uint)uVar30, uVar28 < 0x10) {
      if (uVar26 == 0) goto LAB_002141c0;
      uVar26 = uVar26 - 1;
      uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
      __src = __src + 1;
      uVar30 = (ulong)(uVar28 + 8);
    }
    uVar28 = (uint)uVar29;
    *(uint *)(lVar27 + 0x18) = uVar28;
    if ((uVar28 & 0xff) == 8) {
      if ((uVar29 & 0xe000) == 0) {
        if (*(uint **)(lVar27 + 0x30) != (uint *)0x0) {
          **(uint **)(lVar27 + 0x30) = uVar28 >> 8 & 1;
        }
        if (((uVar28 >> 9 & 1) != 0) && ((*(uint *)(lVar27 + 0x10) >> 2 & 1) != 0)) {
          local_8 = (undefined2)uVar29;
          uVar13 = z_crc32(*(undefined8 *)(lVar27 + 0x20),&local_8,2);
          *(undefined8 *)(lVar27 + 0x20) = uVar13;
        }
        uVar30 = 0;
        uVar29 = 0;
        *(undefined4 *)(lVar27 + 8) = 0x3f36;
        goto switchD_002141b8_caseD_3f36;
      }
      pcVar14 = "unknown header flags set";
    }
    else {
LAB_00214320:
      pcVar14 = "unknown compression method";
    }
    break;
  case 0x3f36:
switchD_002141b8_caseD_3f36:
    while (uVar28 = (uint)uVar30, uVar28 < 0x20) {
      if (uVar26 == 0) goto LAB_002141c0;
      uVar26 = uVar26 - 1;
      uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
      __src = __src + 1;
      uVar30 = (ulong)(uVar28 + 8);
    }
    if (*(long *)(lVar27 + 0x30) != 0) {
      *(ulong *)(*(long *)(lVar27 + 0x30) + 8) = uVar29;
    }
    if (((*(uint *)(lVar27 + 0x18) >> 9 & 1) != 0) && ((*(uint *)(lVar27 + 0x10) >> 2 & 1) != 0)) {
      local_6 = (undefined1)(uVar29 >> 0x10);
      local_8 = (undefined2)uVar29;
      local_5 = (undefined1)(uVar29 >> 0x18);
      uVar13 = z_crc32(*(undefined8 *)(lVar27 + 0x20),&local_8,4);
      *(undefined8 *)(lVar27 + 0x20) = uVar13;
    }
    uVar30 = 0;
    uVar29 = 0;
    *(undefined4 *)(lVar27 + 8) = 0x3f37;
  case 0x3f37:
    while (uVar28 = (uint)uVar30, uVar28 < 0x10) {
      if (uVar26 == 0) goto LAB_002141c0;
      uVar26 = uVar26 - 1;
      uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
      __src = __src + 1;
      uVar30 = (ulong)(uVar28 + 8);
    }
    lVar15 = *(long *)(lVar27 + 0x30);
    if (lVar15 != 0) {
      *(uint *)(lVar15 + 0x10) = (uint)uVar29 & 0xff;
      *(int *)(lVar15 + 0x14) = (int)(uVar29 >> 8);
    }
    if (((*(uint *)(lVar27 + 0x18) >> 9 & 1) != 0) && ((*(uint *)(lVar27 + 0x10) >> 2 & 1) != 0)) {
      local_8 = (undefined2)uVar29;
      uVar13 = z_crc32(*(undefined8 *)(lVar27 + 0x20),&local_8,2);
      *(undefined8 *)(lVar27 + 0x20) = uVar13;
    }
    uVar30 = 0;
    uVar29 = 0;
    *(undefined4 *)(lVar27 + 8) = 0x3f38;
switchD_002141b8_caseD_3f38:
    uVar20 = *(uint *)(lVar27 + 0x18);
    if ((uVar20 >> 10 & 1) == 0) {
      if (*(long *)(lVar27 + 0x30) != 0) {
        *(undefined8 *)(*(long *)(lVar27 + 0x30) + 0x18) = 0;
      }
    }
    else {
      while (uVar28 = (uint)uVar30, uVar28 < 0x10) {
        if (uVar26 == 0) goto LAB_002141c0;
        uVar26 = uVar26 - 1;
        uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
        __src = __src + 1;
        uVar30 = (ulong)(uVar28 + 8);
      }
      *(int *)(lVar27 + 0x5c) = (int)uVar29;
      if (*(long *)(lVar27 + 0x30) != 0) {
        *(int *)(*(long *)(lVar27 + 0x30) + 0x20) = (int)uVar29;
      }
      if (((uVar20 >> 9 & 1) != 0) && ((*(uint *)(lVar27 + 0x10) >> 2 & 1) != 0)) {
        local_8 = (undefined2)uVar29;
        uVar13 = z_crc32(*(undefined8 *)(lVar27 + 0x20),&local_8,2);
        *(undefined8 *)(lVar27 + 0x20) = uVar13;
      }
      uVar30 = 0;
      uVar29 = 0;
    }
    *(undefined4 *)(lVar27 + 8) = 0x3f39;
switchD_002141b8_caseD_3f39:
    uVar28 = (uint)uVar30;
    if ((*(uint *)(lVar27 + 0x18) >> 10 & 1) != 0) {
      uVar23 = *(uint *)(lVar27 + 0x5c);
      uVar20 = uVar26;
      if (uVar23 < uVar26) {
        uVar20 = uVar23;
      }
      if (uVar20 != 0) {
        lVar15 = *(long *)(lVar27 + 0x30);
        if ((lVar15 != 0) && (*(long *)(lVar15 + 0x18) != 0)) {
          uVar23 = *(int *)(lVar15 + 0x20) - uVar23;
          uVar10 = *(uint *)(lVar15 + 0x24) - uVar23;
          if (uVar20 + uVar23 <= *(uint *)(lVar15 + 0x24)) {
            uVar10 = uVar20;
          }
          memcpy((void *)(*(long *)(lVar15 + 0x18) + (ulong)uVar23),__src,(ulong)uVar10);
        }
        if (((*(uint *)(lVar27 + 0x18) >> 9 & 1) != 0) && ((*(uint *)(lVar27 + 0x10) >> 2 & 1) != 0)
           ) {
          uVar13 = z_crc32(*(undefined8 *)(lVar27 + 0x20),__src,uVar20);
          *(undefined8 *)(lVar27 + 0x20) = uVar13;
        }
        uVar26 = uVar26 - uVar20;
        __src = __src + uVar20;
        *(uint *)(lVar27 + 0x5c) = *(int *)(lVar27 + 0x5c) - uVar20;
      }
      if (*(int *)(lVar27 + 0x5c) != 0) goto LAB_002141c0;
    }
    *(undefined4 *)(lVar27 + 8) = 0x3f3a;
    *(undefined4 *)(lVar27 + 0x5c) = 0;
switchD_002141b8_caseD_3f3a:
    uVar28 = (uint)uVar30;
    if ((*(uint *)(lVar27 + 0x18) >> 0xb & 1) == 0) {
      if (*(long *)(lVar27 + 0x30) != 0) {
        *(undefined8 *)(*(long *)(lVar27 + 0x30) + 0x28) = 0;
      }
    }
    else {
      if (uVar26 == 0) goto LAB_002141c0;
      uVar20 = 0;
      do {
        lVar15 = *(long *)(lVar27 + 0x30);
        uVar23 = uVar20 + 1;
        bVar4 = __src[uVar20];
        if (((lVar15 != 0) && (lVar21 = *(long *)(lVar15 + 0x28), lVar21 != 0)) &&
           (uVar20 = *(uint *)(lVar27 + 0x5c), uVar20 < *(uint *)(lVar15 + 0x30))) {
          *(uint *)(lVar27 + 0x5c) = uVar20 + 1;
          *(byte *)(lVar21 + (ulong)uVar20) = bVar4;
        }
        uVar20 = uVar23;
      } while ((bVar4 != 0 && uVar23 <= uVar26) && (bVar4 == 0 || uVar26 != uVar23));
      if (((*(uint *)(lVar27 + 0x18) >> 9 & 1) != 0) && ((*(uint *)(lVar27 + 0x10) >> 2 & 1) != 0))
      {
        uVar13 = z_crc32(*(undefined8 *)(lVar27 + 0x20),__src,uVar23);
        *(undefined8 *)(lVar27 + 0x20) = uVar13;
      }
      uVar26 = uVar26 - uVar23;
      __src = __src + uVar23;
      if (bVar4 != 0) goto LAB_002141c0;
    }
    *(undefined4 *)(lVar27 + 8) = 0x3f3b;
    *(undefined4 *)(lVar27 + 0x5c) = 0;
switchD_002141b8_caseD_3f3b:
    uVar28 = (uint)uVar30;
    if ((*(uint *)(lVar27 + 0x18) >> 0xc & 1) == 0) {
      if (*(long *)(lVar27 + 0x30) != 0) {
        *(undefined8 *)(*(long *)(lVar27 + 0x30) + 0x38) = 0;
      }
    }
    else {
      if (uVar26 == 0) goto LAB_002141c0;
      uVar20 = 0;
      do {
        lVar15 = *(long *)(lVar27 + 0x30);
        uVar23 = uVar20 + 1;
        bVar4 = __src[uVar20];
        if (((lVar15 != 0) && (lVar21 = *(long *)(lVar15 + 0x38), lVar21 != 0)) &&
           (uVar20 = *(uint *)(lVar27 + 0x5c), uVar20 < *(uint *)(lVar15 + 0x40))) {
          *(uint *)(lVar27 + 0x5c) = uVar20 + 1;
          *(byte *)(lVar21 + (ulong)uVar20) = bVar4;
        }
        uVar20 = uVar23;
      } while ((bVar4 != 0 && uVar23 <= uVar26) && (bVar4 == 0 || uVar26 != uVar23));
      if (((*(uint *)(lVar27 + 0x18) >> 9 & 1) != 0) && ((*(uint *)(lVar27 + 0x10) >> 2 & 1) != 0))
      {
        uVar13 = z_crc32(*(undefined8 *)(lVar27 + 0x20),__src,uVar23);
        *(undefined8 *)(lVar27 + 0x20) = uVar13;
      }
      uVar26 = uVar26 - uVar23;
      __src = __src + uVar23;
      if (bVar4 != 0) goto LAB_002141c0;
    }
    *(undefined4 *)(lVar27 + 8) = 0x3f3c;
switchD_002141b8_caseD_3f3c:
    if ((*(uint *)(lVar27 + 0x18) >> 9 & 1) != 0) {
      while (uVar28 = (uint)uVar30, uVar28 < 0x10) {
        if (uVar26 == 0) goto LAB_002141c0;
        uVar26 = uVar26 - 1;
        uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
        __src = __src + 1;
        uVar30 = (ulong)(uVar28 + 8);
      }
      if (((*(uint *)(lVar27 + 0x10) >> 2 & 1) != 0) && (*(ushort *)(lVar27 + 0x20) != uVar29)) {
        pcVar14 = "header crc mismatch";
        break;
      }
      uVar30 = 0;
      uVar29 = 0;
    }
    lVar15 = *(long *)(lVar27 + 0x30);
    if (lVar15 != 0) {
      *(uint *)(lVar15 + 0x44) = *(uint *)(lVar27 + 0x18) >> 9 & 1;
      *(undefined4 *)(lVar15 + 0x48) = 1;
    }
    lVar15 = z_crc32(0,0,0);
    *(long *)(lVar27 + 0x20) = lVar15;
    param_1[0xc] = lVar15;
    goto LAB_00214844;
  case 0x3f38:
    goto switchD_002141b8_caseD_3f38;
  case 0x3f39:
    goto switchD_002141b8_caseD_3f39;
  case 0x3f3a:
    goto switchD_002141b8_caseD_3f3a;
  case 0x3f3b:
    goto switchD_002141b8_caseD_3f3b;
  case 0x3f3c:
    goto switchD_002141b8_caseD_3f3c;
  case 0x3f3d:
    while (uVar28 = (uint)uVar30, uVar28 < 0x20) {
      if (uVar26 == 0) goto LAB_002141c0;
      uVar26 = uVar26 - 1;
      uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
      __src = __src + 1;
      uVar30 = (ulong)(uVar28 + 8);
    }
    uVar17 = uVar29 >> 8;
    uVar19 = uVar29 >> 0x18;
    iVar8 = (int)uVar29;
    uVar22 = uVar29 & 0xff00;
    uVar30 = 0;
    uVar29 = 0;
    lVar15 = (uVar19 & 0xff | uVar17 & 0xff00) + uVar22 * 0x100 + (ulong)(uint)(iVar8 << 0x18);
    *(long *)(lVar27 + 0x20) = lVar15;
    param_1[0xc] = lVar15;
    *(undefined4 *)(lVar27 + 8) = 0x3f3e;
  case 0x3f3e:
    if (*(int *)(lVar27 + 0x14) == 0) {
      *param_1 = (long)__src;
      *(uint *)(param_1 + 1) = uVar26;
      param_1[3] = (long)__dest;
      *(uint *)(param_1 + 4) = uVar25;
      *(ulong *)(lVar27 + 0x50) = uVar29;
      *(int *)(lVar27 + 0x58) = (int)uVar30;
      return 2;
    }
    lVar15 = z_adler32(0,0,0);
    *(long *)(lVar27 + 0x20) = lVar15;
    param_1[0xc] = lVar15;
    *(undefined4 *)(lVar27 + 8) = 0x3f3f;
switchD_002141b8_caseD_3f3f:
    uVar28 = (uint)uVar30;
    if (param_2 - 5U < 2) goto LAB_002141c0;
switchD_002141b8_caseD_3f40:
    if (*(int *)(lVar27 + 0xc) != 0) {
      uVar28 = (uint)uVar30;
      uVar30 = (ulong)(uVar28 & 0xfffffff8);
      uVar29 = uVar29 >> (uVar28 & 7);
      uVar9 = 0x3f4e;
      goto LAB_00214248;
    }
    while (uVar28 = (uint)uVar30, uVar28 < 3) {
      if (uVar26 == 0) goto LAB_002141c0;
      uVar26 = uVar26 - 1;
      uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
      __src = __src + 1;
      uVar30 = (ulong)(uVar28 + 8);
    }
    *(uint *)(lVar27 + 0xc) = (uint)uVar29 & 1;
    uVar20 = (uint)uVar29 >> 1 & 3;
    uVar29 = uVar29 >> 3;
    uVar28 = uVar28 - 3;
    if (uVar20 == 2) {
      uVar9 = 0x3f44;
LAB_00214988:
      *(undefined4 *)(lVar27 + 8) = uVar9;
    }
    else {
      if (uVar20 == 3) {
        param_1[6] = (long)"invalid block type";
        uVar9 = 0x3f51;
        goto LAB_00214988;
      }
      if (uVar20 != 1) {
        uVar9 = 0x3f41;
        goto LAB_00214988;
      }
      *(undefined **)(lVar27 + 0x68) = &DAT_003eaf72;
      *(undefined **)(lVar27 + 0x70) = &DAT_003eb772;
      *(undefined8 *)(lVar27 + 0x78) = 0x500000009;
      *(undefined4 *)(lVar27 + 8) = 0x3f47;
      if (param_2 == 6) goto LAB_002141c0;
    }
    uVar30 = (ulong)uVar28;
    goto LAB_00214190;
  case 0x3f3f:
    goto switchD_002141b8_caseD_3f3f;
  case 0x3f40:
    goto switchD_002141b8_caseD_3f40;
  case 0x3f41:
    uVar29 = uVar29 >> (uVar28 & 7);
    for (uVar28 = uVar28 & 0xfffffff8; uVar30 = (ulong)uVar28, uVar28 < 0x20; uVar28 = uVar28 + 8) {
      if (uVar26 == 0) goto LAB_002141c0;
      uVar26 = uVar26 - 1;
      uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
      __src = __src + 1;
    }
    if ((uVar29 & 0xffff) == (uVar29 >> 0x10 ^ 0xffff)) {
      *(undefined4 *)(lVar27 + 8) = 0x3f42;
      *(int *)(lVar27 + 0x5c) = (int)(uVar29 & 0xffff);
      uVar30 = 0;
      uVar28 = 0;
      uVar29 = 0;
      if (param_2 != 6) goto switchD_002141b8_caseD_3f42;
      goto LAB_002141c0;
    }
    pcVar14 = "invalid stored block lengths";
    break;
  case 0x3f42:
switchD_002141b8_caseD_3f42:
    *(undefined4 *)(lVar27 + 8) = 0x3f43;
  case 0x3f43:
    uVar28 = (uint)uVar30;
    uVar20 = *(uint *)(lVar27 + 0x5c);
    if (uVar20 == 0) goto LAB_00214844;
    uVar23 = uVar25;
    if (uVar20 < uVar25) {
      uVar23 = uVar20;
    }
    uVar20 = uVar26;
    if (uVar23 < uVar26) {
      uVar20 = uVar23;
    }
    if (uVar20 == 0) goto LAB_002141c0;
    uVar19 = (ulong)uVar20;
    uVar26 = uVar26 - uVar20;
    memcpy(__dest,__src,uVar19);
    uVar25 = uVar25 - uVar20;
    *(uint *)(lVar27 + 0x5c) = *(int *)(lVar27 + 0x5c) - uVar20;
    __src = __src + uVar19;
    __dest = __dest + uVar19;
    goto LAB_00214190;
  case 0x3f44:
    while (uVar28 = (uint)uVar30, uVar28 < 0xe) {
      if (uVar26 == 0) goto LAB_002141c0;
      uVar26 = uVar26 - 1;
      uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
      __src = __src + 1;
      uVar30 = (ulong)(uVar28 + 8);
    }
    uVar10 = (uint)uVar29;
    uVar20 = (uVar10 & 0x1f) + 0x101;
    uVar23 = (uVar10 >> 5 & 0x1f) + 1;
    *(uint *)(lVar27 + 0x80) = (uVar10 >> 10 & 0xf) + 4;
    *(uint *)(lVar27 + 0x84) = uVar20;
    uVar29 = uVar29 >> 0xe;
    *(uint *)(lVar27 + 0x88) = uVar23;
    uVar30 = (ulong)(uVar28 - 0xe);
    if ((uVar20 < 0x11f) && (uVar23 < 0x1f)) {
      *(undefined4 *)(lVar27 + 8) = 0x3f45;
      *(undefined4 *)(lVar27 + 0x8c) = 0;
      goto switchD_002141b8_caseD_3f45;
    }
    pcVar14 = "too many length or distance symbols";
    break;
  case 0x3f45:
switchD_002141b8_caseD_3f45:
    uVar20 = *(uint *)(lVar27 + 0x80);
    while( true ) {
      uVar23 = *(uint *)(lVar27 + 0x8c);
      if (uVar20 <= uVar23) break;
      while (uVar28 = (uint)uVar30, uVar28 < 3) {
        if (uVar26 == 0) goto LAB_002141c0;
        uVar26 = uVar26 - 1;
        uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
        __src = __src + 1;
        uVar30 = (ulong)(uVar28 + 8);
      }
      *(uint *)(lVar27 + 0x8c) = uVar23 + 1;
      uVar30 = (ulong)(uVar28 - 3);
      uVar6 = (ushort)uVar29;
      uVar29 = uVar29 >> 3;
      *(ushort *)(lVar27 + (ulong)*(ushort *)(&DAT_003eb7f2 + (ulong)uVar23 * 2) * 2 + 0x98) =
           uVar6 & 7;
    }
    while (uVar28 = *(uint *)(lVar27 + 0x8c), uVar28 < 0x13) {
      *(uint *)(lVar27 + 0x8c) = uVar28 + 1;
      *(undefined2 *)(lVar27 + (ulong)*(ushort *)(&DAT_003eb7f2 + (ulong)uVar28 * 2) * 2 + 0x98) = 0
      ;
    }
    *(long *)(lVar27 + 0x68) = lVar27 + 0x558;
    *(long *)(lVar27 + 0x90) = lVar27 + 0x558;
    *(undefined4 *)(lVar27 + 0x78) = 7;
    iVar7 = FUN_00215aac(0,lVar27 + 0x98,0x13,lVar27 + 0x90,lVar27 + 0x78,lVar27 + 0x318);
    if (iVar7 == 0) {
      *(undefined4 *)(lVar27 + 8) = 0x3f46;
      *(undefined4 *)(lVar27 + 0x8c) = 0;
switchD_002141b8_caseD_3f46:
      iVar8 = *(int *)(lVar27 + 0x84);
      uVar20 = iVar8 + *(int *)(lVar27 + 0x88);
LAB_00214c3c:
      do {
        uVar23 = *(uint *)(lVar27 + 0x8c);
        if (uVar20 <= uVar23) goto LAB_00214cbc;
        while( true ) {
          lVar15 = *(long *)(lVar27 + 0x68) +
                   (ulong)(~(-1 << (ulong)(*(uint *)(lVar27 + 0x78) & 0x1f)) & (uint)uVar29) * 4;
          bVar4 = *(byte *)(lVar15 + 1);
          uVar19 = (ulong)bVar4;
          uVar10 = (uint)bVar4;
          uVar28 = (uint)uVar30;
          if (uVar10 <= uVar28) break;
          if (uVar26 == 0) goto LAB_002141c0;
          uVar26 = uVar26 - 1;
          uVar19 = uVar30 & 0x3f;
          uVar30 = (ulong)(uVar28 + 8);
          uVar29 = uVar29 + ((ulong)*__src << uVar19);
          __src = __src + 1;
        }
        uVar6 = *(ushort *)(lVar15 + 2);
        if (0xf < uVar6) {
          uVar11 = (uint)bVar4;
          if (uVar6 == 0x10) {
            while (uVar28 = (uint)uVar30, uVar28 < uVar11 + 2) {
              if (uVar26 == 0) goto LAB_002141c0;
              uVar26 = uVar26 - 1;
              uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
              __src = __src + 1;
              uVar30 = (ulong)(uVar28 + 8);
            }
            uVar29 = uVar29 >> (uVar19 & 0x3f);
            uVar30 = (ulong)(uVar28 - uVar11);
            if (uVar23 != 0) {
              iVar16 = ((uint)uVar29 & 3) + 3;
              uVar29 = uVar29 >> 2;
              uVar28 = (uVar28 - uVar11) - 2;
              uVar24 = *(undefined2 *)(lVar27 + (ulong)(uVar23 - 1) * 2 + 0x98);
              goto LAB_00214d20;
            }
          }
          else {
            if (uVar6 == 0x11) {
              while (uVar28 = (uint)uVar30, uVar28 < uVar11 + 3) {
                if (uVar26 == 0) goto LAB_002141c0;
                uVar26 = uVar26 - 1;
                uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
                __src = __src + 1;
                uVar30 = (ulong)(uVar28 + 8);
              }
              uVar29 = uVar29 >> (uVar19 & 0x3f);
              iVar16 = ((uint)uVar29 & 7) + 3;
              uVar29 = uVar29 >> 3;
              iVar12 = -3 - uVar11;
            }
            else {
              while (uVar28 = (uint)uVar30, uVar28 < uVar10 + 7) {
                if (uVar26 == 0) goto LAB_002141c0;
                uVar26 = uVar26 - 1;
                uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
                __src = __src + 1;
                uVar30 = (ulong)(uVar28 + 8);
              }
              uVar29 = uVar29 >> (uVar19 & 0x3f);
              iVar16 = ((uint)uVar29 & 0x7f) + 0xb;
              uVar29 = uVar29 >> 7;
              iVar12 = -7 - uVar10;
            }
            uVar28 = uVar28 + iVar12;
            uVar24 = 0;
LAB_00214d20:
            uVar30 = (ulong)uVar28;
            if (uVar23 + iVar16 <= uVar20) {
              while( true ) {
                iVar16 = iVar16 + -1;
                uVar28 = *(uint *)(lVar27 + 0x8c);
                if (iVar16 == -1) break;
                *(uint *)(lVar27 + 0x8c) = uVar28 + 1;
                *(undefined2 *)(lVar27 + (ulong)uVar28 * 2 + 0x98) = uVar24;
              }
              goto LAB_00214c3c;
            }
          }
          param_1[6] = (long)"invalid bit length repeat";
          *(undefined4 *)(lVar27 + 8) = 0x3f51;
          goto LAB_00214cbc;
        }
        uVar29 = uVar29 >> (uVar19 & 0x3f);
        uVar30 = (ulong)(uVar28 - bVar4);
        *(uint *)(lVar27 + 0x8c) = uVar23 + 1;
        *(ushort *)(lVar27 + (ulong)uVar23 * 2 + 0x98) = uVar6;
      } while( true );
    }
    pcVar14 = "invalid code lengths set";
    break;
  case 0x3f46:
    goto switchD_002141b8_caseD_3f46;
  case 0x3f47:
    goto switchD_002141b8_caseD_3f47;
  case 0x3f48:
    goto switchD_002141b8_caseD_3f48;
  case 0x3f49:
    goto switchD_002141b8_caseD_3f49;
  case 0x3f4a:
    goto switchD_002141b8_caseD_3f4a;
  case 0x3f4b:
    goto switchD_002141b8_caseD_3f4b;
  case 0x3f4c:
    goto switchD_002141b8_caseD_3f4c;
  case 0x3f4d:
    if (uVar25 == 0) goto LAB_002141c0;
    uVar25 = uVar25 - 1;
    *__dest = (char)*(undefined4 *)(lVar27 + 0x5c);
    __dest = __dest + 1;
    *(undefined4 *)(lVar27 + 8) = 0x3f48;
    goto LAB_00214190;
  case 0x3f4e:
    uVar20 = *(uint *)(lVar27 + 0x10);
    if (uVar20 == 0) {
LAB_002152b4:
      *(undefined4 *)(lVar27 + 8) = 0x3f4f;
      goto switchD_002141b8_caseD_3f4f;
    }
    while (uVar28 = (uint)uVar30, uVar28 < 0x20) {
      if (uVar26 == 0) goto LAB_002141c0;
      uVar26 = uVar26 - 1;
      uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
      __src = __src + 1;
      uVar30 = (ulong)(uVar28 + 8);
    }
    uVar19 = (ulong)(local_14 - uVar25);
    param_1[5] = param_1[5] + uVar19;
    *(ulong *)(lVar27 + 0x28) = *(long *)(lVar27 + 0x28) + uVar19;
    if (((uVar20 >> 2 & 1) != 0) && (local_14 - uVar25 != 0)) {
      if (*(int *)(lVar27 + 0x18) == 0) {
        lVar15 = z_adler32(*(undefined8 *)(lVar27 + 0x20),(long)__dest - uVar19,uVar19);
      }
      else {
        lVar15 = z_crc32();
      }
      *(long *)(lVar27 + 0x20) = lVar15;
      param_1[0xc] = lVar15;
    }
    local_14 = uVar25;
    if ((*(uint *)(lVar27 + 0x10) >> 2 & 1) == 0) {
LAB_002153ac:
      uVar30 = 0;
      uVar29 = 0;
      goto LAB_002152b4;
    }
    uVar19 = (uVar29 >> 0x18 & 0xff | uVar29 >> 8 & 0xff00) +
             (uVar29 & 0xff00) * 0x100 + (ulong)(uint)((int)uVar29 << 0x18);
    if (*(int *)(lVar27 + 0x18) != 0) {
      uVar19 = uVar29;
    }
    if (*(ulong *)(lVar27 + 0x20) == uVar19) goto LAB_002153ac;
    param_1[6] = (long)"incorrect data check";
    *(undefined4 *)(lVar27 + 8) = 0x3f51;
    goto LAB_00214190;
  case 0x3f4f:
switchD_002141b8_caseD_3f4f:
    uVar28 = (uint)uVar30;
    if ((*(int *)(lVar27 + 0x10) != 0) && (*(int *)(lVar27 + 0x18) != 0)) {
      while (uVar28 = (uint)uVar30, uVar28 < 0x20) {
        if (uVar26 == 0) goto LAB_002141c0;
        uVar26 = uVar26 - 1;
        uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
        __src = __src + 1;
        uVar30 = (ulong)(uVar28 + 8);
      }
      if (*(uint *)(lVar27 + 0x28) != uVar29) {
        pcVar14 = "incorrect length check";
        break;
      }
      uVar28 = 0;
      uVar29 = 0;
    }
    *(undefined4 *)(lVar27 + 8) = 0x3f50;
  case 0x3f50:
    goto switchD_002141b8_caseD_3f50;
  case 0x3f51:
    iVar7 = -3;
    goto LAB_002141c0;
  case 0x3f52:
    goto LAB_002148cc;
  default:
    goto LAB_002148cc;
  }
  goto LAB_00214308;
LAB_00214cbc:
  uVar28 = (uint)uVar30;
  if (*(int *)(lVar27 + 8) == 0x3f51) goto LAB_00214190;
  if (*(short *)(lVar27 + 0x298) == 0) {
    pcVar14 = "invalid code -- missing end-of-block";
LAB_00214cdc:
    param_1[6] = (long)pcVar14;
    *(undefined4 *)(lVar27 + 8) = 0x3f51;
    goto LAB_00214190;
  }
  *(long *)(lVar27 + 0x68) = lVar27 + 0x558;
  *(long *)(lVar27 + 0x90) = lVar27 + 0x558;
  *(undefined4 *)(lVar27 + 0x78) = 9;
  iVar7 = FUN_00215aac(1,lVar27 + 0x98,iVar8,lVar27 + 0x90,lVar27 + 0x78,lVar27 + 0x318);
  if (iVar7 != 0) {
    pcVar14 = "invalid literal/lengths set";
    goto LAB_00214cdc;
  }
  *(undefined8 *)(lVar27 + 0x70) = *(undefined8 *)(lVar27 + 0x90);
  *(undefined4 *)(lVar27 + 0x7c) = 6;
  iVar7 = FUN_00215aac(2,lVar27 + 0x98 + (ulong)*(uint *)(lVar27 + 0x84) * 2,
                       *(undefined4 *)(lVar27 + 0x88),lVar27 + 0x90,(undefined4 *)(lVar27 + 0x7c),
                       lVar27 + 0x318);
  if (iVar7 != 0) {
    pcVar14 = "invalid distances set";
    goto LAB_00214cdc;
  }
  *(undefined4 *)(lVar27 + 8) = 0x3f47;
  if (param_2 == 6) goto LAB_002141c0;
switchD_002141b8_caseD_3f47:
  *(undefined4 *)(lVar27 + 8) = 0x3f48;
switchD_002141b8_caseD_3f48:
  if (0x101 < uVar25 && 5 < uVar26) {
    *param_1 = (long)__src;
    *(uint *)(param_1 + 1) = uVar26;
    param_1[3] = (long)__dest;
    *(uint *)(param_1 + 4) = uVar25;
    *(ulong *)(lVar27 + 0x50) = uVar29;
    *(int *)(lVar27 + 0x58) = (int)uVar30;
    FUN_002137e8(param_1,local_14);
    uVar30 = (ulong)*(uint *)(lVar27 + 0x58);
    uVar26 = *(uint *)(param_1 + 1);
    uVar25 = *(uint *)(param_1 + 4);
    uVar29 = *(ulong *)(lVar27 + 0x50);
    __src = (byte *)*param_1;
    __dest = (undefined1 *)param_1[3];
    if (*(int *)(lVar27 + 8) == 0x3f3f) {
      *(undefined4 *)(lVar27 + 0x1bec) = 0xffffffff;
    }
    goto LAB_00214190;
  }
  *(undefined4 *)(lVar27 + 0x1bec) = 0;
  while( true ) {
    pbVar2 = (byte *)(*(long *)(lVar27 + 0x68) +
                     (ulong)(~(-1 << (ulong)(*(uint *)(lVar27 + 0x78) & 0x1f)) & (uint)uVar29) * 4);
    bVar4 = pbVar2[1];
    uVar19 = (ulong)bVar4;
    uVar28 = (uint)uVar30;
    if (bVar4 <= uVar28) break;
    if (uVar26 == 0) goto LAB_002141c0;
    uVar26 = uVar26 - 1;
    uVar19 = uVar30 & 0x3f;
    uVar30 = (ulong)(uVar28 + 8);
    uVar29 = uVar29 + ((ulong)*__src << uVar19);
    __src = __src + 1;
  }
  bVar5 = *pbVar2;
  uVar20 = (uint)bVar5;
  uVar23 = (uint)*(ushort *)(pbVar2 + 2);
  uVar22 = uVar19;
  if ((bVar5 != 0) && ((bVar5 & 0xf0) == 0)) {
    uVar20 = (uint)bVar4;
    while( true ) {
      pbVar1 = (byte *)(*(long *)(lVar27 + 0x68) +
                       (ulong)(((~(-1 << (ulong)(bVar5 + uVar20 & 0x1f)) & (uint)uVar29) >>
                               (ulong)(uVar20 & 0x1f)) + (uint)*(ushort *)(pbVar2 + 2)) * 4);
      uVar22 = (ulong)pbVar1[1];
      uVar28 = (uint)uVar30;
      if (pbVar1[1] + uVar20 <= uVar28) break;
      if (uVar26 == 0) goto LAB_002141c0;
      uVar26 = uVar26 - 1;
      uVar22 = uVar30 & 0x3f;
      uVar30 = (ulong)(uVar28 + 8);
      uVar29 = uVar29 + ((ulong)*__src << uVar22);
      __src = __src + 1;
    }
    uVar28 = uVar28 - uVar20;
    uVar20 = (uint)*pbVar1;
    uVar23 = (uint)*(ushort *)(pbVar1 + 2);
    uVar29 = uVar29 >> (uVar19 & 0x3f);
    *(uint *)(lVar27 + 0x1bec) = (uint)bVar4;
  }
  uVar29 = uVar29 >> (uVar22 & 0x3f);
  uVar30 = (ulong)(uVar28 - (int)uVar22);
  *(uint *)(lVar27 + 0x5c) = uVar23;
  *(int *)(lVar27 + 0x1bec) = *(int *)(lVar27 + 0x1bec) + (int)uVar22;
  if (uVar20 == 0) {
    uVar9 = 0x3f4d;
    goto LAB_00214248;
  }
  if ((uVar20 >> 5 & 1) != 0) {
    *(undefined4 *)(lVar27 + 0x1bec) = 0xffffffff;
LAB_00214844:
    uVar9 = 0x3f3f;
    goto LAB_00214248;
  }
  if ((uVar20 >> 6 & 1) == 0) {
    *(uint *)(lVar27 + 100) = uVar20 & 0xf;
    *(undefined4 *)(lVar27 + 8) = 0x3f49;
switchD_002141b8_caseD_3f49:
    uVar20 = *(uint *)(lVar27 + 100);
    if (uVar20 != 0) {
      while (uVar28 = (uint)uVar30, uVar28 < uVar20) {
        if (uVar26 == 0) goto LAB_002141c0;
        uVar26 = uVar26 - 1;
        uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
        __src = __src + 1;
        uVar30 = (ulong)(uVar28 + 8);
      }
      *(uint *)(lVar27 + 0x5c) =
           *(int *)(lVar27 + 0x5c) + ((uint)uVar29 & (-1 << (ulong)(uVar20 & 0x1f) ^ 0xffffffffU));
      uVar29 = uVar29 >> ((ulong)uVar20 & 0x3f);
      uVar30 = (ulong)(uVar28 - uVar20);
      *(uint *)(lVar27 + 0x1bec) = *(int *)(lVar27 + 0x1bec) + uVar20;
    }
    *(undefined4 *)(lVar27 + 0x1bf0) = *(undefined4 *)(lVar27 + 0x5c);
    *(undefined4 *)(lVar27 + 8) = 0x3f4a;
switchD_002141b8_caseD_3f4a:
    while( true ) {
      pbVar2 = (byte *)(*(long *)(lVar27 + 0x70) +
                       (ulong)(~(-1 << (ulong)(*(uint *)(lVar27 + 0x7c) & 0x1f)) & (uint)uVar29) * 4
                       );
      bVar4 = pbVar2[1];
      uVar28 = (uint)uVar30;
      if (bVar4 <= uVar28) break;
      if (uVar26 == 0) goto LAB_002141c0;
      uVar26 = uVar26 - 1;
      uVar19 = uVar30 & 0x3f;
      uVar30 = (ulong)(uVar28 + 8);
      uVar29 = uVar29 + ((ulong)*__src << uVar19);
      __src = __src + 1;
    }
    bVar5 = *pbVar2;
    uVar6 = *(ushort *)(pbVar2 + 2);
    uVar19 = (ulong)bVar4;
    if ((bVar5 & 0xf0) == 0) {
      uVar20 = (uint)bVar4;
      while( true ) {
        pbVar2 = (byte *)(*(long *)(lVar27 + 0x70) +
                         (ulong)(((~(-1 << (ulong)(bVar5 + uVar20 & 0x1f)) & (uint)uVar29) >>
                                 (ulong)(uVar20 & 0x1f)) + (uint)uVar6) * 4);
        uVar19 = (ulong)pbVar2[1];
        uVar28 = (uint)uVar30;
        if (pbVar2[1] + uVar20 <= uVar28) break;
        if (uVar26 == 0) goto LAB_002141c0;
        uVar26 = uVar26 - 1;
        uVar19 = uVar30 & 0x3f;
        uVar30 = (ulong)(uVar28 + 8);
        uVar29 = uVar29 + ((ulong)*__src << uVar19);
        __src = __src + 1;
      }
      bVar5 = *pbVar2;
      uVar29 = uVar29 >> ((ulong)bVar4 & 0x3f);
      uVar6 = *(ushort *)(pbVar2 + 2);
      uVar28 = uVar28 - uVar20;
      *(uint *)(lVar27 + 0x1bec) = *(int *)(lVar27 + 0x1bec) + (uint)bVar4;
    }
    uVar29 = uVar29 >> (uVar19 & 0x3f);
    uVar30 = (ulong)(uVar28 - (int)uVar19);
    *(int *)(lVar27 + 0x1bec) = *(int *)(lVar27 + 0x1bec) + (int)uVar19;
    if ((bVar5 >> 6 & 1) == 0) {
      *(uint *)(lVar27 + 0x60) = (uint)uVar6;
      *(uint *)(lVar27 + 100) = bVar5 & 0xf;
      *(undefined4 *)(lVar27 + 8) = 0x3f4b;
switchD_002141b8_caseD_3f4b:
      uVar20 = *(uint *)(lVar27 + 100);
      if (uVar20 != 0) {
        while (uVar28 = (uint)uVar30, uVar28 < uVar20) {
          if (uVar26 == 0) goto LAB_002141c0;
          uVar26 = uVar26 - 1;
          uVar29 = uVar29 + ((ulong)*__src << (uVar30 & 0x3f));
          __src = __src + 1;
          uVar30 = (ulong)(uVar28 + 8);
        }
        *(uint *)(lVar27 + 0x60) =
             *(int *)(lVar27 + 0x60) + ((uint)uVar29 & (-1 << (ulong)(uVar20 & 0x1f) ^ 0xffffffffU))
        ;
        uVar29 = uVar29 >> ((ulong)uVar20 & 0x3f);
        uVar30 = (ulong)(uVar28 - uVar20);
        *(uint *)(lVar27 + 0x1bec) = *(int *)(lVar27 + 0x1bec) + uVar20;
      }
      *(undefined4 *)(lVar27 + 8) = 0x3f4c;
switchD_002141b8_caseD_3f4c:
      uVar28 = (uint)uVar30;
      if (uVar25 == 0) goto LAB_002141c0;
      uVar28 = *(uint *)(lVar27 + 0x60);
      if (local_14 - uVar25 < uVar28) {
        uVar28 = uVar28 - (local_14 - uVar25);
        if ((*(uint *)(lVar27 + 0x40) < uVar28) && (*(int *)(lVar27 + 0x1be8) != 0)) {
          pcVar14 = "invalid distance too far back";
          goto LAB_00214308;
        }
        uVar20 = *(uint *)(lVar27 + 0x44);
        if (uVar20 < uVar28) {
          uVar28 = uVar28 - uVar20;
          uVar20 = *(uint *)(lVar27 + 0x3c);
        }
        lVar15 = *(long *)(lVar27 + 0x48) + (ulong)(uVar20 - uVar28);
        uVar20 = *(uint *)(lVar27 + 0x5c);
        if (uVar28 < *(uint *)(lVar27 + 0x5c)) {
          uVar20 = uVar28;
        }
      }
      else {
        lVar15 = (long)__dest - (ulong)uVar28;
        uVar20 = *(uint *)(lVar27 + 0x5c);
      }
      uVar28 = uVar25;
      if (uVar20 < uVar25) {
        uVar28 = uVar20;
      }
      uVar25 = uVar25 - uVar28;
      *(uint *)(lVar27 + 0x5c) = *(int *)(lVar27 + 0x5c) - uVar28;
      lVar21 = (ulong)(uVar28 - 1) + 1;
      lVar18 = 0;
      do {
        __dest[lVar18] = *(undefined1 *)(lVar15 + lVar18);
        lVar18 = lVar18 + 1;
      } while (lVar21 != lVar18);
      __dest = __dest + lVar21;
      if (*(int *)(lVar27 + 0x5c) != 0) goto LAB_00214190;
      uVar9 = 0x3f48;
      goto LAB_00214248;
    }
    pcVar14 = "invalid distance code";
  }
  else {
    pcVar14 = "invalid literal/length code";
  }
LAB_00214308:
  param_1[6] = (long)pcVar14;
  uVar9 = 0x3f51;
LAB_00214248:
  *(undefined4 *)(lVar27 + 8) = uVar9;
  goto LAB_00214190;
switchD_002141b8_caseD_3f50:
  iVar7 = 1;
LAB_002141c0:
  iVar8 = *(int *)(lVar27 + 0x3c);
  *param_1 = (long)__src;
  *(uint *)(param_1 + 1) = uVar26;
  param_1[3] = (long)__dest;
  *(uint *)(param_1 + 4) = uVar25;
  *(ulong *)(lVar27 + 0x50) = uVar29;
  *(uint *)(lVar27 + 0x58) = uVar28;
  if (((iVar8 == 0) &&
      (((uVar25 == local_14 || (0x3f50 < *(uint *)(lVar27 + 8))) ||
       ((0x3f4d < *(uint *)(lVar27 + 8) && (param_2 == 4)))))) ||
     (iVar8 = FUN_00213cc4(param_1,__dest,local_14 - uVar25), iVar8 == 0)) {
    uVar3 = uVar3 - (int)param_1[1];
    local_14 = local_14 - (int)param_1[4];
    uVar29 = (ulong)local_14;
    param_1[2] = param_1[2] + (ulong)uVar3;
    param_1[5] = param_1[5] + uVar29;
    *(ulong *)(lVar27 + 0x28) = *(long *)(lVar27 + 0x28) + uVar29;
    if (((*(uint *)(lVar27 + 0x10) >> 2 & 1) != 0) && (local_14 != 0)) {
      if (*(int *)(lVar27 + 0x18) == 0) {
        lVar15 = z_adler32(*(undefined8 *)(lVar27 + 0x20),param_1[3] - uVar29,local_14);
      }
      else {
        lVar15 = z_crc32(*(undefined8 *)(lVar27 + 0x20),param_1[3] - uVar29,uVar29);
      }
      *(long *)(lVar27 + 0x20) = lVar15;
      param_1[0xc] = lVar15;
    }
    iVar8 = 0;
    if (*(int *)(lVar27 + 0xc) != 0) {
      iVar8 = 0x40;
    }
    iVar12 = *(int *)(lVar27 + 8);
    iVar16 = 0;
    if (iVar12 == 0x3f47 || iVar12 == 0x3f42) {
      iVar16 = 0x100;
    }
    *(uint *)(param_1 + 0xb) =
         *(int *)(lVar27 + 0x58) + iVar8 + (uint)(iVar12 == 0x3f3f) * 0x80 + iVar16;
    if ((uVar3 != 0 || local_14 != 0) && (param_2 != 4)) {
      return iVar7;
    }
    if (iVar7 == 0) {
      iVar7 = -5;
    }
    return iVar7;
  }
  *(undefined4 *)(lVar27 + 8) = 0x3f52;
LAB_002148cc:
  return -4;
}

