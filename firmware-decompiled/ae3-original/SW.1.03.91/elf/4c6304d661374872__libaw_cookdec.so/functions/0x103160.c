// 功能：功能未能确认；可见对 AudioCOOKra_decode_create、AudioCOOKra_decode_init 的调用。
// rea decompile_all
// name: COOKframeDec
// address: 0x103160
// body: available
// range: 0x103160-0x103353 inclusive
// range: 0x103358-0x103383 inclusive
// range: 0x103388-0x1033bb inclusive
// range: 0x1033c0-0x1034e3 inclusive
// range: 0x1034e8-0x10353b inclusive
// range: 0x103540-0x1037f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int COOKframeDec(long *param_1,short *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint *puVar6;
  long lVar7;
  short *psVar8;
  short sVar9;
  uint uVar10;
  code *pcVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  uint local_18;
  uint local_14;
  uint local_10;
  uint *local_8;
  
  puVar4 = (undefined8 *)param_1[2];
  plVar15 = (long *)*puVar4;
  *param_3 = 0;
  if ((int)param_1[3] == 0) {
    puVar6 = (uint *)puVar4[0x59];
    if (puVar6 == (uint *)0x0) {
      iVar2 = (**(code **)(*param_1 + 0x50))(plVar15 + 3,0x20,*param_1);
      puVar4 = (undefined8 *)param_1[2];
      if (iVar2 != 0x20) {
        if (*(char *)((long)puVar4 + 0x5c) == '\x01') {
          return 5;
        }
        return -2;
      }
      puVar6 = (uint *)((long)plVar15 + 0x1c);
    }
    lVar14 = puVar4[0x59];
    plVar15[0x103] = (long)puVar6;
    local_8 = puVar6 + 7;
    local_28 = *puVar6;
    local_24 = puVar6[1];
    local_20 = (undefined2)puVar6[2];
    local_1e = *(undefined2 *)((long)puVar6 + 10);
    local_1c = (undefined2)puVar6[3];
    local_1a = *(undefined2 *)((long)puVar6 + 0xe);
    local_18 = puVar6[4];
    local_14 = puVar6[5];
    local_10 = puVar6[6];
    if (lVar14 == 0) {
      iVar2 = (**(code **)(*param_1 + 0x60))(plVar15 + 3,local_10 + 0x20,*param_1);
      if (local_10 + 0x20 != iVar2) {
        if (*(char *)(param_1[2] + 0x5c) == '\x01') {
          return 5;
        }
        return -2;
      }
      puVar6 = (uint *)(plVar15[0x103] + (ulong)(local_10 + 0x1c));
      plVar15[0x103] = (long)puVar6;
      puVar4 = (undefined8 *)param_1[2];
    }
    plVar16 = (long *)*puVar4;
    *(uint *)((long)plVar15 + 0x824) = local_18;
    *(uint *)(plVar15 + 0x105) =
         (uint)(ushort)((ushort)puVar6[8] >> 8) | ((ushort)puVar6[8] & 0xff00ff) << 8;
    local_2c = 0;
    lVar14 = AudioCOOKra_decode_create(0,AudioCOOKrm2wav_error);
    if (lVar14 == 0) {
      return -2;
    }
    *plVar16 = lVar14;
    iVar2 = AudioCOOKra_decode_init(lVar14,0,0,0,&local_28);
    if ((((iVar2 != 0) || (iVar2 = AudioCOOKra_decode_getmaxsize(lVar14,&local_2c), iVar2 != 0)) ||
        (iVar2 = AudioCOOKra_decode_getchannels(lVar14,(long)plVar16 + 0x82c), iVar2 != 0)) ||
       (iVar2 = AudioCOOKra_decode_getrate(lVar14,plVar16 + 0x106), iVar2 != 0)) {
      AudioCOOKra_decode_destroy(lVar14);
      *plVar16 = 0;
      return -2;
    }
    uVar10 = *(uint *)((long)plVar15 + 0x82c);
    lVar7 = param_1[1];
    lVar14 = plVar15[0x106];
    if (2 < uVar10) {
      uVar10 = 2;
    }
    *(uint *)(plVar16 + 2) = local_2c << 1;
    *(int *)(lVar7 + 8) = (int)lVar14;
    *(uint *)(lVar7 + 0x10) = uVar10;
    *(undefined4 *)(param_1 + 3) = 1;
  }
  iVar2 = AudioCOOKfuntion(param_1);
  if (iVar2 != 0) {
    *(undefined4 *)(plVar15 + 0x104) = 0;
    if (iVar2 == 0x88) {
      return 0;
    }
    if (iVar2 == 1) {
      return 1;
    }
  }
  if (*(int *)(param_1[1] + 0x28) == 0) {
    *(undefined4 *)(param_1[1] + 0x28) = 1;
  }
  lVar14 = *param_1;
  plVar16 = plVar15 + 3;
  pcVar11 = *(code **)(lVar14 + 0x60);
  plVar15[1] = (long)param_2;
  iVar3 = (*pcVar11)(plVar16,*(undefined4 *)((long)plVar15 + 0x824),lVar14);
  if (iVar3 != *(int *)((long)plVar15 + 0x824)) {
    iVar2 = -2;
    if (*(char *)(param_1[2] + 0x5c) == '\x01') {
      iVar2 = 5;
    }
    return iVar2;
  }
  plVar15[0x103] = (long)plVar16;
  *(int *)(plVar15 + 0x104) = iVar3;
  if (iVar3 == 0) {
    return iVar2;
  }
  local_2c = 0;
  local_28 = 0;
  if (*plVar15 == 0) {
    return iVar2;
  }
  if (plVar15[1] == 0) {
    return iVar2;
  }
  if (*(uint *)(plVar15 + 2) == 0) {
    return iVar2;
  }
  iVar3 = AudioCOOKra_decode_decode
                    (*plVar15,plVar16,iVar3,&local_2c,plVar15[1],*(uint *)(plVar15 + 2) >> 1,
                     &local_28,0xffffffff);
  if (iVar3 != 0) {
    iVar2 = (int)plVar15[0x105] << 1;
    plVar15[0x103] = plVar15[0x103] + (long)*(int *)((long)plVar15 + 0x824);
    *(int *)(plVar15 + 0x104) = (int)plVar15[0x104] - *(int *)((long)plVar15 + 0x824);
    *param_3 = iVar2;
    memset(param_2,0,(long)iVar2);
    return -1;
  }
  *(uint *)((long)plVar15 + 0x14) = *(int *)((long)plVar15 + 0x14) + local_28 * 2;
  if (local_28 * 2 == 0) goto LAB_001034c0;
  uVar10 = *(uint *)((long)plVar15 + 0x82c);
  switch(uVar10) {
  case 0:
    return -2;
  case 1:
  case 2:
    break;
  case 3:
    uVar12 = 0;
    if (local_28 != 0) {
      uVar10 = 0;
      psVar8 = param_2;
      do {
        iVar3 = (int)*psVar8 + ((int)psVar8[2] >> 1);
        sVar9 = 0x7fff;
        if ((iVar3 < 0x8000) && (sVar9 = (short)iVar3, iVar3 < -0x8000)) {
          sVar9 = -0x8000;
        }
        *param_2 = sVar9;
        sVar9 = 0x7fff;
        iVar3 = (int)psVar8[1] + ((int)psVar8[2] >> 1);
        if ((iVar3 < 0x8000) && (sVar9 = (short)iVar3, iVar3 < -0x8000)) {
          sVar9 = -0x8000;
        }
        uVar10 = uVar10 + 3;
        param_2[1] = sVar9;
        uVar12 = uVar12 + 2;
        psVar8 = psVar8 + 3;
        param_2 = param_2 + 2;
      } while (uVar10 < local_28);
    }
    goto LAB_00103490;
  case 4:
    uVar10 = 0;
    if (local_28 != 0) {
      psVar8 = param_2;
      do {
        iVar3 = (int)*psVar8 + ((int)psVar8[2] + (int)psVar8[3] >> 1);
        sVar9 = 0x7fff;
        if ((iVar3 < 0x8000) && (sVar9 = (short)iVar3, iVar3 < -0x8000)) {
          sVar9 = -0x8000;
        }
        *param_2 = sVar9;
        sVar9 = 0x7fff;
        iVar3 = (int)psVar8[1] + ((int)psVar8[2] + (int)psVar8[3] >> 1);
        if ((iVar3 < 0x8000) && (sVar9 = (short)iVar3, iVar3 < -0x8000)) {
          sVar9 = -0x8000;
        }
        uVar10 = uVar10 + 2;
        param_2[1] = sVar9;
        psVar8 = psVar8 + 4;
        param_2 = param_2 + 2;
      } while (uVar10 * 2 < local_28);
    }
    local_28 = uVar10;
    break;
  case 5:
    uVar10 = 0;
    if (local_28 != 0) {
      uVar12 = 0;
      psVar8 = param_2;
      do {
        iVar3 = (int)*psVar8 + ((int)psVar8[2] >> 1) + (int)psVar8[3];
        sVar9 = 0x7fff;
        if ((iVar3 < 0x8000) && (sVar9 = (short)iVar3, iVar3 < -0x8000)) {
          sVar9 = -0x8000;
        }
        *param_2 = sVar9;
        sVar9 = 0x7fff;
        iVar3 = (int)psVar8[1] + ((int)psVar8[2] >> 1) + (int)psVar8[4];
        if ((iVar3 < 0x8000) && (sVar9 = (short)iVar3, iVar3 < -0x8000)) {
          sVar9 = -0x8000;
        }
        uVar12 = uVar12 + 5;
        param_2[1] = sVar9;
        uVar10 = uVar10 + 2;
        psVar8 = psVar8 + 5;
        param_2 = param_2 + 2;
      } while (uVar12 < local_28);
    }
LAB_00103634:
    local_28 = uVar10;
    break;
  case 6:
    uVar10 = 0;
    if (local_28 == 0) goto LAB_00103634;
    uVar12 = 0;
    psVar8 = param_2;
    do {
      iVar3 = (int)*psVar8 + ((int)psVar8[2] + (int)psVar8[5] >> 1) + (int)psVar8[3];
      sVar9 = 0x7fff;
      if ((iVar3 < 0x8000) && (sVar9 = (short)iVar3, iVar3 < -0x8000)) {
        sVar9 = -0x8000;
      }
      *param_2 = sVar9;
      sVar9 = 0x7fff;
      iVar3 = (int)psVar8[1] + ((int)psVar8[2] + (int)psVar8[5] >> 1) + (int)psVar8[4];
      if ((iVar3 < 0x8000) && (sVar9 = (short)iVar3, iVar3 < -0x8000)) {
        sVar9 = -0x8000;
      }
      uVar12 = uVar12 + 6;
      param_2[1] = sVar9;
      uVar10 = uVar10 + 2;
      psVar8 = psVar8 + 6;
      param_2 = param_2 + 2;
    } while (uVar12 < local_28);
    local_28 = uVar10;
    break;
  default:
    uVar12 = 0;
    if (local_28 != 0) {
      uVar12 = 0;
      psVar8 = param_2;
      uVar1 = uVar10;
      uVar13 = 0;
      do {
        uVar5 = uVar1;
        uVar12 = uVar12 + 2;
        *psVar8 = param_2[(int)uVar13];
        psVar8[1] = param_2[(long)(int)uVar13 + 1];
        psVar8 = psVar8 + 2;
        uVar1 = uVar10 + uVar5;
        uVar13 = uVar5;
      } while (uVar5 < local_28);
    }
LAB_00103490:
    local_28 = uVar12;
  }
  lVar14 = param_1[1];
  *param_3 = local_28 << 1;
  uVar10 = *(uint *)(lVar14 + 0x10);
  uVar12 = 0;
  if (*(uint *)(plVar15 + 0x106) != 0) {
    uVar12 = (local_28 * 1000) / *(uint *)(plVar15 + 0x106);
  }
  uVar1 = 0;
  if (uVar10 != 0) {
    uVar1 = uVar12 / uVar10;
  }
  *(uint *)(lVar14 + 4) = uVar1;
LAB_001034c0:
  plVar15[0x103] = plVar15[0x103] + (ulong)local_2c;
  *(uint *)(plVar15 + 0x104) = (int)plVar15[0x104] - local_2c;
  return iVar2;
}

