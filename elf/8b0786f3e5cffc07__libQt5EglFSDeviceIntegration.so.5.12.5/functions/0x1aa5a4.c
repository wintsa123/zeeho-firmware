// 功能：功能未能确认；可见对 QMessageLogger::debug、QCoreApplication::quit 的调用。
// rea decompile_all
// name: FUN_001aa5a4
// address: 0x1aa5a4
// body: available
// range: 0x1aa5a4-0x1aab97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_001aa5a4(long param_1,uint param_2,byte param_3,byte param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  char local_20 [24];
  undefined8 uStack_8;
  
  uVar9 = (uint)param_3;
  uVar2 = param_2 & 0xffff;
  lVar11 = 0;
  lVar15 = 0;
  bVar7 = *(byte *)(param_1 + 0x28);
  uVar16 = (uint)bVar7;
  lVar17 = 0;
  uVar3 = uVar9 & (param_4 ^ 1);
  while (((int)lVar11 < *(int *)(param_1 + 0x40) && (lVar15 == 0 || lVar17 == 0))) {
    lVar1 = *(long *)(param_1 + 0x38) + lVar11 * 0xc;
    if (*(ushort *)(*(long *)(param_1 + 0x38) + lVar11 * 0xc) == uVar2) {
      if (*(byte *)(lVar1 + 8) == 0) {
        lVar15 = lVar1;
      }
      if (*(char *)(param_1 + 0x29) == '\0') {
        uVar8 = (uint)bVar7;
      }
      else {
        uVar8 = bVar7 ^ 1;
        if ((*(byte *)(lVar1 + 9) & 2) == 0) {
          uVar8 = (uint)bVar7;
        }
      }
      if (*(char *)(param_1 + 0x32) != '\0') {
        uVar8 = uVar8 ^ 2;
      }
      if (*(byte *)(lVar1 + 8) == uVar8) {
        lVar17 = lVar1;
      }
    }
    lVar11 = lVar11 + 1;
  }
  if (((*(char *)(param_1 + 0x29) != '\0') && (lVar17 != 0)) &&
     ((*(byte *)(lVar17 + 9) >> 1 & 1) != 0)) {
    uVar16 = bVar7 ^ 1;
  }
  lVar11 = FUN_001aa094();
  cVar6 = FUN_001a8bd8(lVar11 + 0x10);
  if (cVar6 != '\0') {
    lVar11 = FUN_001aa094();
    uStack_8 = *(undefined8 *)(lVar11 + 8);
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    if (lVar15 == 0) {
      uVar12 = 0xffffffff;
    }
    else {
      uVar12 = (ulong)(uint)((int)(lVar15 - *(long *)(param_1 + 0x38) >> 2) * -0x55555555);
    }
    if (lVar17 == 0) {
      uVar13 = 0xffffffff;
    }
    else {
      uVar13 = (ulong)(uint)((int)(lVar17 - *(long *)(param_1 + 0x38) >> 2) * -0x55555555);
    }
    QMessageLogger::debug
              (local_20,
               "Processing key event: keycode=%3d, modifiers=%02x pressed=%d, autorepeat=%d  |  plain=%d, withmod=%d, size=%d"
               ,(ulong)uVar2,(ulong)uVar16,(ulong)uVar9,(ulong)(uint)param_4,uVar12,uVar13,
               *(undefined4 *)(param_1 + 0x40));
  }
  if (lVar17 == 0) {
    if (lVar15 == 0) {
      lVar11 = FUN_001aa094();
      cVar6 = FUN_001a8bd8(lVar11 + 0x10);
      if (cVar6 == '\0') {
        return 0;
      }
      lVar11 = FUN_001aa094();
      uStack_8 = *(undefined8 *)(lVar11 + 8);
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      QMessageLogger::debug
                (local_20,"Could not find a suitable mapping for keycode: %3d, modifiers: %02x",
                 (ulong)uVar2,(ulong)uVar16);
      return 0;
    }
    lVar11 = lVar15;
  }
  else {
    lVar11 = lVar17;
  }
  bVar7 = *(byte *)(lVar11 + 9);
  uVar4 = *(ushort *)(lVar11 + 2);
  uVar12 = (ulong)uVar4;
  uVar8 = *(uint *)(lVar11 + 4);
  if (((bVar7 >> 2 & 1) == 0) || (*(short *)(lVar11 + 10) == 0)) {
    if (2 < uVar8 + 0xfeffffdc) {
      if ((((bVar7 >> 3 & 1) != 0) && (uVar5 = *(ushort *)(lVar11 + 10), uVar5 != 0)) &&
         (uVar3 != 0)) {
        uVar9 = (uint)uVar5;
        if (uVar9 == 0x181) {
          return 0x5000001;
        }
        if (uVar5 < 0x182) {
          if (uVar5 == 0x180) {
            return 0x5000000;
          }
        }
        else {
          if (uVar9 == 0x200) {
            return 0x4000000;
          }
          if (uVar5 == 0x300) {
            if (*(char *)(param_1 + 0x33) == '\0') {
              QCoreApplication::quit();
              return 0;
            }
            return 0;
          }
        }
        if ((uVar9 - 0x100 & 0xffff) < 0x80) {
          return (uVar9 & 0x7f) + 0x6000000;
        }
        return 0;
      }
      if ((uVar8 == 0x1001120) && (*(char *)(param_1 + 0x34) != '\0')) {
        if (uVar3 == 0) {
          return 0;
        }
        uVar10 = 2;
LAB_001aa970:
        *(undefined4 *)(param_1 + 0x2c) = uVar10;
        return 0;
      }
      if (((bVar7 & 1) != 0) && (*(char *)(param_1 + 0x34) != '\0')) {
        if ((uVar3 == 0) ||
           ((*(int *)(param_1 + 0x2c) != 1 || (*(ushort *)(param_1 + 0x30) != uVar4)))) {
          if (uVar3 == 0 || uVar4 == 0xffff) {
            return 0;
          }
          *(ushort *)(param_1 + 0x30) = uVar4;
          uVar10 = 1;
          goto LAB_001aa970;
        }
        uVar8 = 0x1ffffff;
        *(undefined4 *)(param_1 + 0x2c) = 0;
      }
      goto LAB_001aa7c8;
    }
    if (uVar3 == 0) goto LAB_001aa7c8;
    lVar1 = param_1 + (ulong)(uVar8 + 0xfeffffdc);
    bVar7 = *(byte *)(lVar1 + 0x29);
    *(byte *)(lVar1 + 0x29) = bVar7 ^ 1;
    if (uVar8 == 0x1000025) {
      iVar14 = 0x2000000;
LAB_001aa8d0:
      if (bVar7 != 1) {
        iVar14 = iVar14 + 1;
      }
    }
    else {
      if (uVar8 == 0x1000026) {
        iVar14 = 0x3000000;
        goto LAB_001aa8d0;
      }
      iVar14 = 0x1000000;
      if (bVar7 != 1) {
        iVar14 = 0x1000001;
      }
      uVar8 = 0x1000024;
    }
  }
  else {
    bVar7 = (byte)*(short *)(lVar11 + 10);
    if (uVar9 == 0) {
      bVar7 = *(byte *)(param_1 + 0x28) & (bVar7 ^ 0xff);
    }
    else {
      bVar7 = *(byte *)(param_1 + 0x28) | bVar7;
    }
    *(byte *)(param_1 + 0x28) = bVar7;
LAB_001aa7c8:
    iVar14 = 0;
  }
  if ((lVar15 == lVar11 && lVar17 != lVar11) ||
     ((lVar17 != 0 && ((*(uint *)(lVar17 + 4) & 0x3e000000) == 0)))) {
    uVar9 = FUN_001ab7d8(uVar16);
    uVar8 = uVar8 | uVar9;
  }
  if (*(int *)(param_1 + 0x2c) == 2) {
    if ((uVar3 != 0) && ((*(byte *)(lVar11 + 9) >> 2 & 1) == 0)) {
      if (uVar4 != 0xffff) {
        lVar11 = 0;
        while ((int)lVar11 < *(int *)(param_1 + 0x50)) {
          lVar15 = lVar11 * 6;
          lVar11 = lVar11 + 1;
          if (*(ushort *)(*(long *)(param_1 + 0x48) + lVar15) == uVar4) {
            *(undefined4 *)(param_1 + 0x2c) = 1;
            *(ushort *)(param_1 + 0x30) = uVar4;
            return iVar14;
          }
        }
      }
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
  }
  else if (((*(int *)(param_1 + 0x2c) == 1) && (uVar3 != 0)) &&
          ((*(byte *)(lVar11 + 9) >> 2 & 1) == 0)) {
    if (uVar4 != 0xffff) {
      for (lVar11 = 0; (int)lVar11 < *(int *)(param_1 + 0x50); lVar11 = lVar11 + 1) {
        lVar15 = *(long *)(param_1 + 0x48) + lVar11 * 6;
        if ((*(ushort *)(*(long *)(param_1 + 0x48) + lVar11 * 6) == *(ushort *)(param_1 + 0x30)) &&
           (*(ushort *)(lVar15 + 2) == uVar4)) {
          uVar4 = *(ushort *)(lVar15 + 4);
          if (uVar4 != 0xffff) goto LAB_001aab8c;
          break;
        }
      }
    }
    uVar4 = *(ushort *)(param_1 + 0x30);
LAB_001aab8c:
    uVar12 = (ulong)uVar4;
    uVar8 = 0x1ffffff;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  lVar11 = FUN_001aa094();
  uVar9 = uVar8 & 0xc1ffffff;
  cVar6 = FUN_001a8bd8(lVar11 + 0x10);
  if (cVar6 != '\0') {
    lVar11 = FUN_001aa094();
    uStack_8 = *(undefined8 *)(lVar11 + 8);
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    QMessageLogger::debug
              (local_20,"Processing: uni=%04x, qt=%08x, qtmod=%08x",uVar12,(ulong)uVar9,
               (ulong)(uVar8 & 0x3e000000));
  }
  if (((*(char *)(param_1 + 0x2a) == '\0') && ((uVar8 >> 0x1d & 1) != 0)) &&
     (((uVar2 - 0x47 & 0xffff) < 0xd && ((param_2 & 0xfffb) != 0x4a)))) {
    uVar12 = 0xffff;
    switch(uVar2 - 0x47) {
    case 0:
      uVar9 = 0x10;
      break;
    case 1:
      uVar9 = 0x13;
      break;
    case 2:
      uVar9 = 0x16;
      break;
    default:
      goto switchD_001aaa60_caseD_3;
    case 4:
      uVar9 = 0x12;
      break;
    case 5:
      uVar9 = 0xb;
      break;
    case 6:
      uVar9 = 0x14;
      break;
    case 8:
      uVar9 = 0x11;
      break;
    case 9:
      uVar9 = 0x15;
      break;
    case 10:
      uVar9 = 0x17;
      break;
    case 0xb:
      uVar9 = 6;
      break;
    case 0xc:
      uVar9 = 7;
    }
    uVar9 = uVar9 | 0x1000000;
  }
  else {
switchD_001aaa60_caseD_3:
    if (uVar9 == 0x1000001) {
      if ((uVar8 & 0x2000000) != 0) {
        uVar9 = 0x1000002;
      }
    }
  }
  FUN_001aa160(param_1,uVar2,uVar12,uVar9,uVar8 & 0x3e000000,param_3,param_4);
  return iVar14;
}

