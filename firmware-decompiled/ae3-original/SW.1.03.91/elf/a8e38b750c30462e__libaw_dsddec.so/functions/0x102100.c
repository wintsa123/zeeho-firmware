// 功能：功能未能确认；可见对 aw_dsd_open、init_halfrate 的调用。
// rea decompile_all
// name: DSDframeDec
// address: 0x102100
// body: available
// range: 0x102100-0x102567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ef2e22111f72903fc50458f390a6fdca03863911c97470d3c5907ed2117243d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong DSDframeDec(long *param_1,undefined2 *param_2,int *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  void *__src;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined2 *puVar16;
  undefined8 uVar17;
  long lVar18;
  undefined2 *puVar19;
  long lVar20;
  size_t __n;
  ulong uVar21;
  long lVar22;
  long lVar23;
  undefined4 local_98 [2];
  void *local_90;
  undefined4 local_88;
  int iStack_84;
  int local_78 [2];
  undefined2 *local_70;
  int local_68;
  int iStack_64;
  undefined1 auStack_58 [32];
  undefined4 *local_38;
  int *local_30;
  undefined1 *local_20;
  undefined4 local_18;
  int local_8;
  int iStack_4;
  
  lVar23 = *(long *)param_1[2];
  if ((int)param_1[3] == 0) {
    iVar8 = (**(code **)(*param_1 + 0x50))(param_2,4,*param_1);
    if (iVar8 < 4) goto LAB_00102154;
    aw_dsd_open(*(undefined8 *)(lVar23 + 0x10));
    lVar18 = *(long *)(lVar23 + 0x10);
    *(long *)(lVar23 + 0x28) = lVar18 + 0x70;
    if (*(int *)(lVar23 + 0x18) == 0) {
      *(long *)(lVar23 + 0x20) = lVar18 + 0x70;
    }
    else {
      uVar17 = init_halfrate();
      *(undefined8 *)(lVar23 + 0x20) = uVar17;
      lVar18 = *(long *)(lVar23 + 0x10);
    }
    lVar22 = param_1[1];
    *(undefined4 *)(lVar22 + 8) = 0xac44;
    uVar9 = dsd_channels(lVar18);
    lVar18 = param_1[1];
    *(undefined4 *)(lVar22 + 0x10) = uVar9;
    *(undefined4 *)(lVar18 + 0x38) = 0x10;
    *(undefined4 *)(param_1 + 3) = 1;
  }
  *param_3 = 0;
  uVar12 = funtion(param_1);
  if ((int)uVar12 == 1) {
    uVar21 = (ulong)*(uint *)(*(long *)(lVar23 + 0x10) + 0x30);
    uVar9 = 0;
    if (uVar21 != 0) {
      uVar9 = (undefined4)((ulong)(*(long *)(*(long *)(lVar23 + 0x10) + 0x38) * 8000) / uVar21);
    }
    *(undefined4 *)(param_1[1] + 4) = uVar9;
    return uVar12;
  }
  iVar8 = (**(code **)(*param_1 + 0x50))(param_2,1,*param_1);
  if (0 < iVar8) {
    pbVar13 = (byte *)dsd_read(*(undefined8 *)(lVar23 + 0x10));
    *(byte **)(lVar23 + 0x28) = pbVar13;
    if (pbVar13 != (byte *)0x0) {
      if (*(int *)(pbVar13 + 0xc) != 0) {
        bVar5 = *pbVar13;
        iVar8 = *(int *)(pbVar13 + 8);
        pbVar13 = *(byte **)(pbVar13 + 0x18);
        if ((uint)bVar5 * iVar8 != 0) {
          pbVar14 = pbVar13;
          do {
            pbVar15 = pbVar14 + 1;
            *pbVar14 = bit_reverse_table[(int)(uint)*pbVar14];
            pbVar14 = pbVar15;
          } while (pbVar15 != pbVar13 + (ulong)((uint)bVar5 * iVar8 - 1) + 1);
        }
      }
      if (*(int *)(lVar23 + 0x18) != 0) {
        halfrate_filter(*(undefined8 *)(lVar23 + 0x28),*(undefined8 *)(lVar23 + 0x20));
      }
      if ((*(byte *)(param_1[2] + 0x70) >> 4 & 1) == 0) {
        dsd_to_pcm(*(undefined8 *)(lVar23 + 0x20),param_2);
        iVar8 = (uint)**(byte **)(lVar23 + 0x20) * *(int *)(*(long *)(lVar23 + 0x28) + 4);
        if (0 < iVar8) {
          puVar16 = param_2;
          puVar19 = param_2;
          do {
            puVar3 = (undefined2 *)((long)puVar16 + 3);
            *(undefined1 *)puVar19 = *(undefined1 *)((long)puVar16 + 1);
            *(undefined1 *)((long)puVar19 + 1) = *(undefined1 *)(puVar16 + 1);
            puVar16 = puVar3;
            puVar19 = puVar19 + 1;
          } while (puVar3 != (undefined2 *)((long)param_2 + ((ulong)(iVar8 - 1) + 1) * 3));
        }
        __src = (void *)(lVar23 + 0x30);
        iVar10 = dsd_sample_frequency(*(undefined8 *)(lVar23 + 0x10));
        iVar11 = dsd_channels(*(undefined8 *)(lVar23 + 0x10));
        local_78[0] = iVar10 + 7;
        if (-1 < iVar10) {
          local_78[0] = iVar10;
        }
        local_30 = local_78;
        local_68 = 0;
        if (iVar11 != 0) {
          local_68 = iVar8 / iVar11;
        }
        local_78[0] = local_78[0] >> 3;
        local_38 = local_98;
        local_20 = auStack_58;
        local_88 = 0x400;
        __n = 0;
        local_98[0] = 0xac44;
        local_18 = 2;
        iVar8 = 0;
        local_90 = __src;
        iStack_84 = iVar11;
        local_70 = param_2;
        iStack_64 = iVar11;
        if (local_68 != 0) {
          iVar8 = 0;
          do {
            do_AuMIX(&local_38);
            iVar8 = iVar8 + local_8 * iStack_4 * 2;
            iVar10 = local_30[4];
            *(ulong *)(local_38 + 2) =
                 *(long *)(local_38 + 2) + (ulong)(uint)(local_8 * iStack_4) * 2;
          } while (iVar10 != 0);
          __n = (size_t)iVar8;
        }
        memcpy(param_2,__src,__n);
        lVar23 = param_1[1];
        iVar10 = 0;
        if (iVar11 << 1 != 0) {
          iVar10 = iVar8 / (iVar11 << 1);
        }
        iVar11 = *(int *)(lVar23 + 8);
        *(int *)(lVar23 + 0x2c) = iVar10;
      }
      else {
        pbVar13 = *(byte **)(lVar23 + 0x20);
        bVar5 = *pbVar13;
        iVar8 = (uint)bVar5 * *(uint *)(pbVar13 + 4);
        if (bVar5 != 0) {
          uVar4 = *(uint *)(pbVar13 + 0x10);
          uVar6 = *(uint *)(pbVar13 + 4) >> 1;
          lVar22 = *(long *)(pbVar13 + 0x18);
          lVar18 = 0;
          do {
            if (uVar6 != 0) {
              lVar20 = lVar22;
              puVar16 = param_2;
              uVar21 = (ulong)uVar6;
              do {
                uVar21 = uVar21 - 1;
                puVar1 = (undefined1 *)(lVar20 + lVar18);
                puVar2 = (undefined1 *)(lVar20 + (int)(uVar4 + (int)lVar18));
                lVar20 = lVar20 + (int)(uVar4 << 1);
                *puVar16 = CONCAT11(*puVar1,*puVar2);
                puVar16 = (undefined2 *)
                          ((long)puVar16 +
                          (-(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar4 << 1));
              } while (uVar21 != 0);
            }
            lVar18 = lVar18 + 1;
            param_2 = param_2 + 1;
          } while ((int)lVar18 < (int)(uint)bVar5);
        }
        iVar10 = dsd_sample_frequency(*(undefined8 *)(lVar23 + 0x10));
        lVar23 = param_1[1];
        if (*(int *)(lVar23 + 0x30) == 0) {
          iVar11 = iVar10 + 0x3f;
          if (-1 < iVar10) {
            iVar11 = iVar10;
          }
          iVar11 = iVar11 >> 6;
          *(int *)(lVar23 + 8) = iVar11;
          if (iVar11 == 0xac44) {
            iVar11 = 48000;
            *(undefined4 *)(lVar23 + 8) = 48000;
          }
          else if (iVar11 == 0x15888) {
            iVar11 = 96000;
            *(undefined4 *)(lVar23 + 8) = 96000;
          }
          else {
            iVar11 = 0x2ee00;
            *(undefined4 *)(lVar23 + 8) = 0x2ee00;
          }
          iVar10 = *(int *)(lVar23 + 0x2c);
          *(undefined4 *)(lVar23 + 0x10) = 8;
          *(undefined4 *)(lVar23 + 0x30) = 1;
        }
        else {
          iVar11 = *(int *)(lVar23 + 8);
          iVar10 = *(int *)(lVar23 + 0x2c);
        }
      }
      iVar7 = 0;
      if (iVar11 != 0) {
        iVar7 = (iVar10 * 1000) / iVar11;
      }
      *(int *)(lVar23 + 4) = *(int *)(lVar23 + 4) + iVar7;
      if (*(int *)(lVar23 + 0x28) == 0) {
        *(int *)(lVar23 + 0x20) = iVar11;
        *(undefined4 *)(lVar23 + 0x28) = 1;
      }
      *param_3 = iVar8;
      return uVar12 & 0xffffffff;
    }
  }
LAB_00102154:
  if (*(char *)(param_1[2] + 0x5c) == '\x01') {
    uVar12 = 5;
  }
  else {
    uVar12 = 0xfffffffe;
  }
  return uVar12;
}

