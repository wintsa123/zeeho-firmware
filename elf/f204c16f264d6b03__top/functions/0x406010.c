// 功能：功能未能确认；可见对 uptime、memcpy 的调用。
// rea decompile_all
// name: FUN_00406010
// address: 0x406010
// body: available
// range: 0x406010-0x4062af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00406010(uint *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  byte bVar8;
  undefined *puVar9;
  undefined *puVar10;
  double dVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  double local_8;
  
  lVar2 = DAT_00425928;
  uVar7 = DAT_0042432c;
  if (param_1 == (uint *)0x0) {
    uptime(&local_8,0);
    lVar2 = DAT_00425920;
    dVar11 = DAT_00425900;
    puVar9 = PTR_DAT_004235f8;
    DAT_00425900 = local_8;
    fVar16 = (float)(local_8 - dVar11);
    if ((float)(local_8 - dVar11) < 0.01) {
      fVar16 = 0.005;
    }
    if (DAT_0042339c == 0) {
      fVar17 = (float)smp_num_cpus;
    }
    else {
      fVar17 = 1.0;
    }
    DAT_00425908 = 100.0 / ((float)Hertz * fVar16 * fVar17);
    DAT_0042590c = 0;
    DAT_00425910 = 0;
    DAT_00425914 = 0;
    DAT_00425918 = 0;
    DAT_00425920 = DAT_00425928;
    DAT_00425928 = lVar2;
    DAT_0042432c = 0;
    PTR_DAT_004235f8 = PTR_DAT_00423600;
    PTR_DAT_00423600 = puVar9;
    memcpy(puVar9,&DAT_0044707c,0x1000);
    return;
  }
  bVar8 = (byte)param_1[7];
  if (bVar8 == 0x54) {
LAB_0040616c:
    DAT_00425910 = DAT_00425910 + 1;
  }
  else {
    if (bVar8 < 0x55) {
      if (bVar8 == 0x52) {
        DAT_00425918 = DAT_00425918 + 1;
        goto LAB_00406190;
      }
    }
    else {
      if (bVar8 == 0x5a) {
        DAT_0042590c = DAT_0042590c + 1;
        goto LAB_00406190;
      }
      if (bVar8 == 0x74) goto LAB_0040616c;
    }
    DAT_00425914 = DAT_00425914 + 1;
  }
LAB_00406190:
  uVar15 = (ulong)DAT_0042432c;
  iVar1 = DAT_0042432c + 1;
  if ((int)DAT_00425930 <= iVar1) {
    DAT_00425930 = (int)(DAT_00425930 * 5) / 4 + 100;
    uVar14 = -(ulong)(DAT_00425930 >> 0x1f) & 0xffffffe000000000 | (ulong)DAT_00425930 << 5;
    DAT_00425920 = FUN_00405cd0(DAT_00425920,uVar14);
    DAT_00425928 = FUN_00405cd0(lVar2,uVar14);
  }
  lVar3 = DAT_00425928;
  lVar12 = DAT_00425920;
  uVar14 = -(ulong)(uVar7 >> 0x1f) & 0xffffffe000000000 | uVar15 << 5;
  lVar13 = *(long *)(param_1 + 8);
  lVar2 = DAT_00425928 + uVar14;
  *(uint *)(lVar2 + 0x18) = *param_1;
  lVar13 = lVar13 + *(long *)(param_1 + 10);
  *(long *)(lVar3 + uVar14) = lVar13;
  lVar5 = *(long *)(param_1 + 0x6c);
  lVar6 = *(long *)(param_1 + 0x6e);
  *(long *)(lVar2 + 8) = lVar6;
  *(long *)(lVar2 + 0x10) = lVar5;
  puVar10 = PTR_DAT_00423600;
  puVar9 = PTR_DAT_004235f8;
  lVar3 = lVar3 + uVar15 * 0x20;
  lVar2 = ((ulong)*(uint *)(lVar3 + 0x18) & 0x3ff) * 4;
  *(undefined4 *)(lVar3 + 0x1c) = *(undefined4 *)(PTR_DAT_00423600 + lVar2);
  *(uint *)(puVar10 + lVar2) = uVar7;
  uVar7 = *(uint *)(puVar9 + ((ulong)*param_1 & 0x3ff) * 4);
  do {
    if ((int)uVar7 < 0) {
LAB_00406254:
      param_1[6] = (uint)lVar13;
      DAT_0042432c = iVar1;
      return;
    }
    plVar4 = (long *)(lVar12 + (-(ulong)(uVar7 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar7 << 5));
    if (*param_1 == *(uint *)(plVar4 + 3)) {
      lVar13 = lVar13 - *plVar4;
      lVar2 = plVar4[2];
      *(long *)(param_1 + 2) = lVar6 - plVar4[1];
      *(long *)(param_1 + 4) = lVar5 - lVar2;
      goto LAB_00406254;
    }
    uVar7 = *(uint *)((long)plVar4 + 0x1c);
  } while( true );
}

