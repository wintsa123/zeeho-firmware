// 功能：功能未能确认；可见对 _mcount、ieee80211_hdrlen 的调用。
// rea decompile_all
// name: ieee80211_build_80211_frame
// address: 0x126b98
// body: available
// range: 0x126b98-0x126ebb inclusive
// range: 0x126ec0-0x126f9b inclusive
// range: 0x126fa0-0x126ff3 inclusive
// range: 0x126ff8-0x12702b inclusive
// range: 0x127030-0x12706b inclusive
// range: 0x127070-0x1270b3 inclusive
// range: 0x1270b8-0x1270d3 inclusive
// range: 0x1270d8-0x1272cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ieee80211_build_80211_frame(long *param_1)

{
  undefined8 *puVar1;
  ushort *puVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  ushort *puVar17;
  undefined2 *__src;
  long *plVar18;
  undefined4 *puVar19;
  ushort local_60;
  undefined2 uStack_5e;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined2 uStack_58;
  undefined2 local_56;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined1 local_50;
  char cStack_4f;
  undefined1 uStack_4e;
  byte bStack_4d;
  undefined2 uStack_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 uStack_46;
  undefined2 uStack_44;
  long local_40;
  long local_38;
  long local_30;
  int *local_28;
  ushort *local_20;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  _mcount();
  lVar14 = param_1[3];
  lVar3 = param_1[1];
  if (lVar14 == 0) {
    local_40 = *param_1 + -0xc70;
    lVar15 = 0;
  }
  else {
    lVar15 = lVar14 + -0x1000;
    local_40 = *(long *)(lVar14 + -0xfe0);
    if (local_40 == 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0x1270b4);
      (*pcVar9)();
    }
  }
  iVar10 = (int)param_1[5];
  local_c = 0;
  local_14 = 0;
  puVar17 = (ushort *)param_1[4];
  uVar11 = *(uint *)(lVar3 + 0x28);
  local_28 = (int *)0x0;
  local_38 = lVar15;
  local_30 = lVar3;
  local_20 = puVar17;
  local_18 = iVar10;
  if ((uVar11 >> 10 & 1) == 0) {
    __src = *(undefined2 **)(lVar3 + 200);
    local_14 = ieee80211_hdrlen(*__src);
    if (iVar10 < (int)local_14) {
LAB_001270bc:
      local_14 = 0;
      printk(&DAT_002b8ad0,atbm_log);
      return 0;
    }
    memcpy(puVar17,__src,(long)(int)local_14);
    local_10 = local_14;
    iVar10 = FUN_00122620(&local_40);
    if (iVar10 != 0) {
      printk(&DAT_002b8a78,atbm_log,"ieee80211_build_raw_frame");
      goto LAB_001270bc;
    }
    iVar10 = FUN_00122cd0(&local_40);
    if (iVar10 != 0) {
      printk(&DAT_002b8a90,atbm_log,"ieee80211_build_raw_frame");
      goto LAB_001270bc;
    }
    if ((local_28 == (int *)0x0) || (*local_28 != 0xfac06)) goto LAB_00126d28;
    lVar14 = (long)(int)local_14;
    puVar1 = (undefined8 *)((long)local_20 + lVar14);
    if ((ulong)(long)local_18 < lVar14 + 0x12U) goto LAB_001270bc;
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined2 *)(puVar1 + 2) = 0;
    *(undefined1 *)((long)local_20 + lVar14) = 0x4c;
    *(undefined1 *)((long)puVar1 + 1) = 0x10;
    *(short *)((long)puVar1 + 2) = (short)(char)local_28[2];
    if (lVar15 != 0) goto LAB_00126d2c;
LAB_00126f64:
    uVar11 = *(uint *)(lVar3 + 0x28);
LAB_00126f68:
    *(uint *)(lVar3 + 0x28) = uVar11 | 2;
    uVar12 = *(ulong *)(lVar3 + 0x28);
    lVar14 = local_30;
  }
  else {
    puVar19 = *(undefined4 **)(lVar3 + 200);
    uVar8 = CONCAT11(*(byte *)(puVar19 + 3),*(undefined1 *)((long)puVar19 + 0xd));
    if (lVar15 == 0) {
      if ((uVar11 >> 0xb & 1) != 0) goto LAB_00127054;
LAB_00127034:
      iVar4 = *(int *)(local_40 + 0xc70);
      if (iVar4 == 3) {
LAB_001271c0:
        uVar16 = 0x18;
        uStack_5c = (undefined2)*puVar19;
        uStack_5a = (undefined2)*(undefined4 *)((long)puVar19 + 2);
        uStack_58 = (undefined2)((uint)*(undefined4 *)((long)puVar19 + 2) >> 0x10);
        local_60 = 0x208;
        local_56 = (undefined2)*(undefined4 *)(local_40 + 0xda0);
        uStack_54 = (undefined2)*(undefined4 *)(local_40 + 0xda2);
        uStack_52 = (undefined2)((uint)*(undefined4 *)(local_40 + 0xda2) >> 0x10);
        local_50 = (undefined1)*(undefined4 *)((long)puVar19 + 6);
        cStack_4f = (char)((uint)*(undefined4 *)((long)puVar19 + 6) >> 8);
        uVar5 = puVar19[2];
        uStack_4e = (undefined1)uVar5;
        bStack_4d = (byte)((uint)uVar5 >> 8);
        uStack_4c = (undefined2)((uint)uVar5 >> 0x10);
      }
      else if (iVar4 == 4) {
        if (lVar15 == 0) goto LAB_001271c0;
        uVar16 = 0x1e;
        uStack_5c = (undefined2)*(undefined4 *)(lVar15 + 0x1008);
        uStack_5a = (undefined2)*(undefined4 *)(lVar15 + 0x100a);
        uStack_58 = (undefined2)((uint)*(undefined4 *)(lVar15 + 0x100a) >> 0x10);
        local_60 = 0x308;
        local_56 = (undefined2)*(undefined4 *)(local_40 + 0xda0);
        uStack_54 = (undefined2)*(undefined4 *)(local_40 + 0xda2);
        uStack_52 = (undefined2)((uint)*(undefined4 *)(local_40 + 0xda2) >> 0x10);
        local_50 = (undefined1)*puVar19;
        cStack_4f = (char)((uint)*puVar19 >> 8);
        uVar5 = *(undefined4 *)((long)puVar19 + 2);
        uStack_4e = (undefined1)uVar5;
        bStack_4d = (byte)((uint)uVar5 >> 8);
        uStack_4c = (undefined2)((uint)uVar5 >> 0x10);
        local_48 = (undefined2)*(undefined4 *)((long)puVar19 + 6);
        uStack_46 = (undefined2)puVar19[2];
        uStack_44 = (undefined2)((uint)puVar19[2] >> 0x10);
      }
      else {
        if (iVar4 != 2) goto LAB_00127054;
        local_60 = 0x108;
        uVar16 = 0x18;
        uStack_5c = (undefined2)*(undefined4 *)(local_40 + 0x578);
        uStack_5a = (undefined2)*(undefined4 *)(local_40 + 0x57a);
        uStack_58 = (undefined2)((uint)*(undefined4 *)(local_40 + 0x57a) >> 0x10);
        local_56 = (undefined2)*(undefined4 *)((long)puVar19 + 6);
        uStack_54 = (undefined2)puVar19[2];
        uStack_52 = (undefined2)((uint)puVar19[2] >> 0x10);
        local_50 = (undefined1)*puVar19;
        cStack_4f = (char)((uint)*puVar19 >> 8);
        uVar5 = *(undefined4 *)((long)puVar19 + 2);
        uStack_4e = (undefined1)uVar5;
        bStack_4d = (byte)((uint)uVar5 >> 8);
        uStack_4c = (undefined2)((uint)uVar5 >> 0x10);
      }
      uStack_5e = 0;
      local_4a = 0;
      if ((uVar11 >> 8 & 1) == 0) {
        if (iVar10 < (int)uVar16) goto LAB_00127054;
        memcpy(puVar17,&local_60,(ulong)(ushort)uVar16);
      }
      else {
        uVar11 = uVar16 + 2;
        local_60 = local_60 | 0x80;
        if (iVar10 < (int)uVar11) goto LAB_00127054;
        memcpy(puVar17,&local_60,(long)(int)uVar16);
        *(byte *)((long)local_20 + ((ulong)(ushort)uVar11 - 2)) =
             (byte)*(undefined4 *)(local_30 + 0x90) & 7;
        *(undefined1 *)((long)local_20 + ((ulong)(ushort)uVar11 - 1)) = 0;
        uVar16 = uVar11;
      }
      local_14 = uVar16;
      iVar10 = FUN_00122620(&local_40);
      if (iVar10 != 0) {
        printk(&DAT_002b8a78,atbm_log,"ieee80211_build_up_to_80211_frame_slow");
        goto LAB_00127054;
      }
    }
    else {
      if (((*(ushort *)(local_40 + 0x382) == (ushort)((ushort)*(byte *)(puVar19 + 3) | uVar8 << 8))
          || (plVar18 = *(long **)(lVar15 + 0xfd0), plVar18 == (long *)0x0)) ||
         (iVar10 < (int)(uint)*(byte *)(plVar18 + 1))) goto LAB_00127034;
      memcpy(puVar17,(void *)((long)plVar18 + 0xe),(ulong)*(byte *)(plVar18 + 1));
      bVar6 = *(byte *)((long)plVar18 + 10);
      *(undefined4 *)((long)local_20 + (ulong)bVar6) = *puVar19;
      *(undefined4 *)((long)local_20 + (ulong)bVar6 + 2) = *(undefined4 *)((long)puVar19 + 2);
      bVar6 = *(byte *)((long)plVar18 + 9);
      *(undefined4 *)((long)local_20 + (ulong)bVar6) = *(undefined4 *)((long)puVar19 + 6);
      *(undefined4 *)((long)local_20 + (ulong)bVar6 + 2) = puVar19[2];
      if ((*puVar17 >> 7 & 1) == 0) {
        *(uint *)(lVar3 + 0x28) = *(uint *)(lVar3 + 0x28) & 0xfffffeff;
      }
      else {
        puVar2 = puVar17 + 0xc;
        if ((*puVar17 & 0x300) == 0x300) {
          puVar2 = puVar17 + 0xf;
        }
        *(byte *)puVar2 = (byte)*(undefined4 *)(local_30 + 0x90) & 7;
        *(uint *)(lVar3 + 0x28) = *(uint *)(lVar3 + 0x28) | 0x100;
      }
      if (*plVar18 != 0) {
        local_28 = (int *)(*plVar18 + 0x1e8);
      }
      local_14 = (uint)*(byte *)(plVar18 + 1);
      local_c = (uint)*(byte *)((long)plVar18 + 0xd);
      if (DAT_002d09a9 == '\0') {
        DAT_002d09a9 = '\x01';
        printk(&DAT_002b8a68,atbm_log);
      }
    }
    local_10 = 0xe;
    if (uVar8 == 0x80f3 || uVar8 == 0x8137) {
      puVar19 = (undefined4 *)&bridge_tunnel_header;
LAB_00126ce4:
      local_10 = 0xc;
      local_14 = local_14 + 6;
      if (local_18 < (int)local_14) goto LAB_00127054;
      if (puVar19 != (undefined4 *)0x0) {
        *(undefined4 *)((long)local_20 + (long)(int)local_14 + -6) = *puVar19;
        *(undefined4 *)((long)local_20 + (long)(int)local_14 + -4) =
             *(undefined4 *)((long)puVar19 + 2);
      }
    }
    else {
      if (0x5ff < uVar8) {
        puVar19 = (undefined4 *)&rfc1042_header;
        goto LAB_00126ce4;
      }
      if (local_18 < (int)local_14) goto LAB_00127054;
    }
    iVar10 = FUN_00122cd0(&local_40);
    if (iVar10 != 0) {
      printk(&DAT_002b8a90,atbm_log,"ieee80211_build_up_to_80211_frame");
LAB_00127054:
      local_14 = 0;
      printk(&DAT_002b8ab0,atbm_log);
      return 0;
    }
LAB_00126d28:
    if (lVar15 == 0) goto LAB_00126f64;
LAB_00126d2c:
    uVar11 = *(uint *)(lVar3 + 0x28);
    if ((uVar11 >> 8 & 1) == 0) goto LAB_00126f68;
    puVar17 = (ushort *)param_1[4];
    lVar15 = lVar15 + ((ulong)*(uint *)(param_1[1] + 0x90) & 7) * 2;
    puVar17[0xb] = *(ushort *)(lVar15 + 0xb1c);
    *(ushort *)(lVar15 + 0xb1c) = *(short *)(lVar15 + 0xb1c) + 0x10U & 0xfff0;
    uVar12 = *(ulong *)(lVar3 + 0x28);
    lVar14 = local_30;
    if ((uVar12 & 0x400000000008000) == 0x8000) {
      puVar2 = puVar17 + 0xc;
      if ((*puVar17 & 0x300) == 0x300) {
        puVar2 = puVar17 + 0xf;
      }
      *(byte *)puVar2 = (byte)*puVar2 | 0x10;
      uVar12 = *(ulong *)(lVar3 + 0x28);
    }
  }
  if ((uVar12 & 0x400000000001000) == 0x1000) {
    *(ushort *)param_1[4] = *(ushort *)param_1[4] | 0x2000;
  }
  local_14 = local_14 + local_c;
  if (local_18 < (int)local_14) {
    return 0;
  }
  lVar3 = lVar14 + 0x28;
  uVar13 = *(undefined8 *)
            (*(long *)(*(long *)(local_40 + 0x160) + 0x20) + (ulong)*(byte *)(lVar14 + 0x2c) * 8 +
            0xf8);
  local_60 = (ushort)uVar13;
  uStack_5e = (undefined2)((ulong)uVar13 >> 0x10);
  uStack_5c = (undefined2)((ulong)uVar13 >> 0x20);
  uStack_5a = (undefined2)((ulong)uVar13 >> 0x30);
  uStack_58 = (undefined2)lVar3;
  local_56 = (undefined2)((ulong)lVar3 >> 0x10);
  uStack_54 = (undefined2)((ulong)lVar3 >> 0x20);
  uStack_52 = (undefined2)((ulong)lVar3 >> 0x30);
  if (((*(uint *)(lVar14 + 0x28) & 0x20000004) == 0) && (local_38 != 0)) {
    cStack_4f = '\0';
    if (tx_rate != 0xff) {
      uStack_4e = (undefined1)tx_rate;
      bStack_4d = 1;
      if (tx_rate_down != 0) {
        bStack_4d = 3;
      }
      if (tx_rate_static != 0) {
        bStack_4d = bStack_4d | 4;
      }
      *(uint *)(lVar14 + 0x28) = *(uint *)(lVar14 + 0x28) | 0x400000;
      goto LAB_00126e2c;
    }
  }
  else {
    cStack_4f = '\x01';
  }
  bStack_4d = 0;
LAB_00126e2c:
  if ((((*(byte *)(lVar14 + 0x2f) & 0x21) == 0x21) || ((*(byte *)(lVar14 + 0x2f) & 1) == 0)) ||
     (*(short *)(lVar14 + 0x34) == 1)) {
    local_30 = lVar14;
    rate_control_get_rate(local_40,local_38,&local_60);
  }
  if ((bStack_4d == 1) || (cStack_4f != '\0')) {
    *(uint *)(lVar14 + 0x28) = *(uint *)(lVar14 + 0x28) | 0x400000;
  }
  bVar7 = *(byte *)(lVar14 + 0x2f);
  bVar6 = (bVar7 >> 3 & 1 | bVar7 >> 4 & 1) << 3;
  *(byte *)(lVar14 + 0x2f) = bVar7 & 0xe0 | bVar7 & 7 | bVar6 | ((bVar7 & 4 | bVar6) == 8) << 4;
  param_1[2] = (long)local_28;
  return local_14;
}

