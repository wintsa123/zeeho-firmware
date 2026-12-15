// 功能：功能未能确认；可见对 Time2Frame、FillReadBuffer 的调用。
// rea decompile_all
// name: do_func
// address: 0x1062a0
// body: available
// range: 0x1062a0-0x1063db inclusive
// range: 0x1063e0-0x10644b inclusive
// range: 0x106450-0x1065db inclusive
// range: 0x1065e0-0x1067fb inclusive
// range: 0x106800-0x10684b inclusive
// range: 0x106850-0x1068db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 do_func(long *param_1)

{
  long *__dest;
  uint uVar1;
  ulong uVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  void *pvVar11;
  undefined8 *puVar12;
  code *pcVar13;
  int *piVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  
  puVar12 = (undefined8 *)param_1[2];
  uVar17 = 0;
  piVar14 = (int *)*puVar12;
  plVar15 = *(long **)(piVar14 + 0x18);
  lVar16 = *plVar15;
  if (*(char *)((long)puVar12 + 0x4b) == '\x02') {
    lVar18 = *param_1;
    uVar17 = 3;
    iVar8 = piVar14[2];
    iVar9 = piVar14[3];
    pcVar13 = *(code **)(lVar18 + 0x68);
    *(int *)(param_1[1] + 0x1c) = iVar9;
    piVar14[4] = iVar9;
    (*pcVar13)(iVar8,lVar18);
    *(undefined1 *)(param_1[2] + 0x4b) = 0;
    puVar12 = (undefined8 *)param_1[2];
  }
  bVar3 = *(byte *)(puVar12 + 0xf);
  if (bVar3 == 0x22) {
    lVar16 = *param_1;
    uVar1 = *(uint *)((long)puVar12 + 0x74);
    iVar8 = *(int *)(param_1[1] + 0xc);
    pcVar13 = *(code **)(lVar16 + 0x70);
    plVar15[0x20c] = (long)(plVar15 + 0x10b);
    *(undefined4 *)(plVar15 + 0x20d) = 0;
    uVar10 = (long)(iVar8 / 1000) * (ulong)uVar1;
    uVar2 = uVar10 + 7;
    if (-1 < (long)uVar10) {
      uVar2 = uVar10;
    }
    (*pcVar13)(uVar2 >> 3,lVar16,0);
    Time2Frame(*(undefined4 *)(param_1[2] + 0x74),param_1);
    lVar16 = *(long *)(piVar14 + 0x18);
    pvVar11 = *(void **)(lVar16 + 0x28);
    piVar14[5] = 1;
    piVar14[6] = 0;
    *(undefined4 *)(lVar16 + 0x7f4) = 0;
    *(undefined4 *)(lVar16 + 0x7f8) = 0;
    memset(pvVar11,0,0x1b20);
    return 1;
  }
  iVar9 = *(int *)((long)puVar12 + 0x74);
  uVar5 = (ushort)bVar3;
  *(ushort *)(piVar14 + 7) = uVar5;
  iVar8 = iVar9 * 1000;
  piVar14[8] = iVar8;
  if (uVar5 == 0x66) {
    *(undefined4 *)(plVar15 + 0x20e) = 0;
    if (2000 < iVar8) {
      iVar8 = iVar9 * -1000;
      goto LAB_00106380;
    }
LAB_001064b0:
    iVar8 = piVar14[8];
LAB_001064b4:
    iVar9 = *(int *)((long)plVar15 + 0x106c);
    iVar8 = piVar14[10] - iVar8;
    piVar14[5] = 1;
    piVar14[6] = 0;
    if (iVar8 < 0) {
      iVar8 = 0;
    }
    piVar14[0xd] = iVar8;
    if (0 < iVar9) {
      lVar18 = plVar15[0x20c];
      __dest = plVar15 + 0x10b;
      iVar8 = ((int)lVar18 - (int)__dest) - iVar9;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
        plVar15[0x20b] = *(long *)((long)__dest + (long)iVar9);
        iVar9 = FillReadBuffer(plVar15,__dest,lVar18,0x800,0,0xfffffffffffff000);
        *(int *)(plVar15 + 0x20d) = iVar8;
        plVar15[0x20c] = (long)__dest + ((long)iVar9 - (long)iVar8);
        if (iVar9 == 0) {
          *(undefined4 *)(plVar15 + 0x20e) = 1;
          return 0xfffffffe;
        }
      }
      else {
        memcpy(__dest,(void *)((long)__dest + (long)iVar9),0x800);
        plVar15[0x20c] = lVar18 - iVar9;
      }
    }
    iVar8 = *(int *)(lVar16 + 0x30);
    if (iVar8 != 0) {
      lVar18 = param_1[1];
      piVar14[4] = piVar14[4] + -1;
      *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + -1;
      iVar8 = MP3RevSKIPframe(iVar8,param_1);
      if (iVar8 < 0) {
        return 0xfffffffe;
      }
    }
    do {
      iVar8 = Mp3RevFrameHeaderSync(param_1);
      if (iVar8 < 0) {
        return 0xfffffffe;
      }
      iVar8 = piVar14[4];
      *(int *)(param_1[1] + 0x1c) = *(int *)(param_1[1] + 0x1c) + -1;
      piVar14[4] = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        return 0xfffffffe;
      }
      iVar8 = MP3RevEndCheck(param_1);
      if (0 < iVar8) {
        lVar18 = *(long *)(piVar14 + 0x18);
        *(undefined2 *)(piVar14 + 7) = 0;
        uVar17 = 1;
        *(undefined4 *)(lVar18 + 0x7f4) = 0;
        *(undefined4 *)(lVar18 + 0x7f8) = 0;
        memset(*(void **)(lVar18 + 0x28),0,0x1b20);
        sVar6 = (short)piVar14[7];
        *(undefined4 *)(lVar16 + 0x30) = 0;
        goto LAB_0010647c;
      }
    } while ((piVar14[8] < 0x1389) || (piVar14[0xe] < 0x400));
    piVar14[0x10] = piVar14[0xf] >> 10;
    Time2Frame(piVar14[0xd],param_1);
    uVar1 = (int)(((float)(uint)piVar14[10] / 1000.0) * (float)piVar14[0x10] * 0.125) +
            piVar14[0x1a];
    if ((uint)piVar14[0x23] < uVar1) {
      return 0xfffffffe;
    }
LAB_001065bc:
    uVar17 = 1;
    (**(code **)(*param_1 + 0x70))(uVar1,*param_1,0);
    sVar6 = (short)piVar14[7];
LAB_0010647c:
    puVar12 = (undefined8 *)param_1[2];
    if (sVar6 == 0x66) {
      *(undefined4 *)(plVar15 + 0x20e) = 0;
      cVar4 = *(char *)((long)puVar12 + 0x79);
      goto joined_r0x00106494;
    }
  }
  else {
    if (2000 < iVar8 && uVar5 == 0x44) {
LAB_00106380:
      iVar9 = piVar14[10];
      if (iVar9 + iVar8 < 0) {
        iVar8 = -iVar9;
      }
      iVar7 = VBRFseek(iVar8,iVar9,param_1);
      if (iVar7 == 0) {
        sVar6 = (short)piVar14[7];
LAB_001065e4:
        if (sVar6 != 0x66) {
          if (sVar6 == 0x88) goto LAB_00106450;
          if (sVar6 == 0x44) goto LAB_001065fc;
          goto LAB_0010647c;
        }
        goto LAB_001064b0;
      }
      iVar7 = piVar14[10];
      iVar8 = (iVar9 - iVar7) + iVar8;
      if (iVar8 < 1000) {
        if (-1000 < iVar8) {
          lVar18 = *(long *)(piVar14 + 0x18);
          *(undefined2 *)(piVar14 + 7) = 0;
          uVar17 = 1;
          *(undefined4 *)(lVar18 + 0x7f4) = 0;
          *(undefined4 *)(lVar18 + 0x7f8) = 0;
          memset(*(void **)(lVar18 + 0x28),0,0x1b20);
          sVar6 = (short)piVar14[7];
          *(undefined4 *)(lVar16 + 0x30) = 0;
          goto LAB_001065e4;
        }
        MP3FrameHeaderSync(param_1);
        iVar8 = -iVar8;
        piVar14[8] = iVar8;
        *(undefined2 *)(piVar14 + 7) = 0x66;
        goto LAB_001064b4;
      }
      piVar14[8] = iVar8;
      *(undefined2 *)(piVar14 + 7) = 0x44;
LAB_001063c4:
      piVar14[0xd] = iVar8 + iVar7;
      piVar14[5] = 1;
      piVar14[6] = 0;
      while( true ) {
        do {
          iVar8 = MP3FrameHeaderSync(param_1);
          if (iVar8 < 0) {
            return 0xfffffffe;
          }
          iVar8 = MP3FFSKIPframe(param_1);
          if (iVar8 < 0) {
            return 0xfffffffe;
          }
          iVar8 = piVar14[4];
          *(int *)(param_1[1] + 0x1c) = *(int *)(param_1[1] + 0x1c) + 1;
          piVar14[4] = iVar8 + 1;
          iVar8 = MP3FFEndCheck(param_1);
          if (0 < iVar8) {
            lVar16 = *(long *)(piVar14 + 0x18);
            uVar17 = 1;
            *(undefined4 *)(lVar16 + 0x7f4) = 0;
            *(undefined4 *)(lVar16 + 0x7f8) = 0;
            memset(*(void **)(lVar16 + 0x28),0,0x1b20);
            sVar6 = (short)piVar14[7];
            goto LAB_0010647c;
          }
        } while (piVar14[8] < 0x1389);
        if (0x3ff < piVar14[0xe]) break;
        iVar8 = *(int *)(lVar16 + 0x38);
        piVar14[0xe] = piVar14[0xe] + 1;
        piVar14[0xf] = piVar14[0xf] + iVar8;
      }
      piVar14[0x10] = piVar14[0xf] >> 10;
      Time2Frame(piVar14[0xd],param_1);
      uVar1 = (int)(((float)(uint)piVar14[10] / 1000.0) * (float)piVar14[0x10] * 0.125) +
              piVar14[0x1a];
      if ((uint)piVar14[0x23] < uVar1) {
        return 0xfffffffe;
      }
      goto LAB_001065bc;
    }
    if (bVar3 == 0x66) goto LAB_001064b0;
    if (bVar3 == 0x88) {
LAB_00106450:
      lVar16 = *(long *)(piVar14 + 0x18);
      uVar17 = 4;
      pvVar11 = *(void **)(lVar16 + 0x28);
      *(undefined4 *)(plVar15 + 0x20d) = 0;
      *(undefined4 *)(lVar16 + 0x7f4) = 0;
      *(undefined4 *)(lVar16 + 0x7f8) = 0;
      memset(pvVar11,0,0x1b20);
      sVar6 = (short)piVar14[7];
      *(undefined4 *)(plVar15 + 0x20e) = 0;
      goto LAB_0010647c;
    }
    if (bVar3 == 0x44) {
LAB_001065fc:
      iVar8 = piVar14[8];
      iVar7 = piVar14[10];
      goto LAB_001063c4;
    }
  }
  cVar4 = *(char *)((long)puVar12 + 0x79);
joined_r0x00106494:
  if (cVar4 == '\x12') {
    *piVar14 = *(int *)(*param_1 + 4);
    piVar14[1] = piVar14[4];
    *(undefined1 *)((long)puVar12 + 0x79) = 0;
  }
  else if (cVar4 == 'B') {
    lVar16 = *(long *)(piVar14 + 0x18);
    iVar8 = *piVar14;
    uVar17 = 2;
    pvVar11 = *(void **)(lVar16 + 0x28);
    iVar9 = *(int *)(*param_1 + 4);
    *(undefined4 *)(plVar15 + 0x20d) = 0;
    *(undefined4 *)(lVar16 + 0x7f4) = 0;
    *(undefined4 *)(lVar16 + 0x7f8) = 0;
    memset(pvVar11,0,0x1b20);
    (**(code **)(*param_1 + 0x68))(iVar8 - iVar9,*param_1);
    iVar8 = piVar14[1];
    lVar16 = param_1[2];
    *(int *)(param_1[1] + 0x1c) = iVar8;
    piVar14[4] = iVar8;
    *(undefined1 *)(lVar16 + 0x79) = 0;
  }
  piVar14[2] = *(int *)(*param_1 + 4);
  piVar14[3] = piVar14[4];
  return uVar17;
}

