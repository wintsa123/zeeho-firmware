// 功能：功能未能确认；可见对 umask、open64 的调用。
// rea decompile_all
// name: __uuid_generate_time
// address: 0x10193c
// body: available
// range: 0x10193c-0x101e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81f1374394382f5ef1cd71fdb42a89ee06b447c416c8f2d125f453939807506c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x115170 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x115160 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 __uuid_generate_time(undefined8 param_1,int *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  code *pcVar3;
  __time_t _Var4;
  int iVar5;
  __mode_t __mask;
  long lVar6;
  int *piVar7;
  long lVar8;
  FILE *pFVar9;
  long lVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  ushort local_28 [2];
  undefined4 local_24;
  undefined4 local_20;
  undefined2 uStack_1c;
  ushort uStack_1a;
  ushort local_18;
  undefined2 local_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  timeval local_10;
  
  if (DAT_001151a4 == 0) {
    iVar5 = FUN_0010180c();
    if (iVar5 < 1) {
      FUN_001027a0(&DAT_0011519c,6);
      DAT_0011519c._0_1_ = (byte)DAT_0011519c | 1;
    }
    DAT_001151a4 = 1;
  }
  lVar2 = tpidr_el0;
  pcVar3 = (code *)PTR_00115170;
  lVar6 = (*pcVar3)(&PTR_00115170);
  if (*(int *)(lVar2 + lVar6) == -1) {
LAB_001019c0:
    uVar11 = 0xffffffff;
  }
  else {
    if (*(int *)(lVar2 + lVar6) == -2) {
      __mask = umask(0);
      iVar5 = open64("/var/lib/libuuid/clock.txt",0x80042,0x1b0);
      *(int *)(lVar2 + lVar6) = iVar5;
      umask(__mask);
      if (iVar5 == -1) goto LAB_001019c0;
      pFVar9 = fdopen(iVar5,"r+e");
      pcVar3 = (code *)PTR_00115160;
      auVar12 = (*pcVar3)(&PTR_00115160,pFVar9);
      *(long *)(lVar2 + auVar12._0_8_) = auVar12._8_8_;
      if (auVar12._8_8_ == 0) {
        uVar11 = 0xffffffff;
        close(iVar5);
        *(int *)(lVar2 + lVar6) = -1;
        goto LAB_001019c4;
      }
    }
    uVar11 = 0;
  }
LAB_001019c4:
  pcVar3 = (code *)PTR_00115170;
  lVar6 = (*pcVar3)(&PTR_00115170);
  if (-1 < *(int *)(lVar2 + lVar6)) {
    pcVar3 = (code *)PTR_00115160;
    lVar6 = (*pcVar3)(&PTR_00115160);
    rewind(*(FILE **)(lVar2 + lVar6));
    do {
      pcVar3 = (code *)PTR_00115170;
      lVar6 = (*pcVar3)(&PTR_00115170);
      iVar5 = flock(*(undefined4 *)(lVar2 + lVar6),2);
      if (-1 < iVar5) goto LAB_00101a54;
      piVar7 = __errno_location();
    } while (*piVar7 == 0xb || *piVar7 == 4);
    pcVar3 = (code *)PTR_00115160;
    lVar8 = (*pcVar3)(&PTR_00115160);
    uVar11 = 0xffffffff;
    fclose(*(FILE **)(lVar2 + lVar8));
    close(*(int *)(lVar2 + lVar6));
    *(int *)(lVar2 + lVar6) = -1;
  }
LAB_00101a54:
  pcVar3 = (code *)PTR_00115170;
  lVar6 = (*pcVar3)(&PTR_00115170);
  if (-1 < *(int *)(lVar2 + lVar6)) {
    pcVar3 = (code *)PTR_00115160;
    lVar8 = (*pcVar3)(&PTR_00115160);
    lVar6 = lVar2 + lVar8;
    iVar5 = fscanf(*(FILE **)(lVar2 + lVar8),"clock: %04x tv: %lu %lu adj: %d\n",local_28,&local_20,
                   &local_10,&local_24);
    if (iVar5 == 4) {
      *(ushort *)(lVar6 + 8) = local_28[0] & 0x3fff;
      *(ulong *)(lVar6 + 0x10) = CONCAT26(uStack_1a,CONCAT24(uStack_1c,local_20));
      *(__time_t *)(lVar6 + 0x18) = local_10.tv_sec;
      *(undefined4 *)(lVar6 + 0x20) = local_24;
    }
  }
  pcVar3 = (code *)PTR_00115160;
  lVar6 = (*pcVar3)(&PTR_00115160);
  lVar6 = lVar2 + lVar6;
  if ((*(long *)(lVar6 + 0x10) == 0) && (*(long *)(lVar6 + 0x18) == 0)) {
    FUN_001027a0(lVar6 + 8,2);
    *(ushort *)(lVar6 + 8) = *(ushort *)(lVar6 + 8) & 0x3fff;
    gettimeofday((timeval *)(lVar6 + 0x10),(__timezone_ptr_t)0x0);
    *(long *)(lVar6 + 0x10) = *(long *)(lVar6 + 0x10) + -1;
  }
  do {
    gettimeofday(&local_10,(__timezone_ptr_t)0x0);
    pcVar3 = (code *)PTR_00115160;
    lVar6 = (*pcVar3)(&PTR_00115160);
    _Var4 = local_10.tv_sec;
    lVar6 = lVar2 + lVar6;
    lVar8 = local_10.tv_usec;
    if (local_10.tv_sec < *(long *)(lVar6 + 0x10)) {
LAB_00101b64:
      pcVar3 = (code *)PTR_00115160;
      lVar6 = (*pcVar3)(&PTR_00115160);
      lVar6 = lVar2 + lVar6;
      *(ushort *)(lVar6 + 8) = *(short *)(lVar6 + 8) + 1U & 0x3fff;
LAB_00101b88:
      *(__time_t *)(lVar6 + 0x10) = local_10.tv_sec;
      *(__suseconds_t *)(lVar6 + 0x18) = local_10.tv_usec;
      *(undefined4 *)(lVar6 + 0x20) = 0;
      goto LAB_00101c3c;
    }
    if (local_10.tv_sec != *(long *)(lVar6 + 0x10)) {
LAB_00101df8:
      pcVar3 = (code *)PTR_00115160;
      lVar6 = (*pcVar3)(&PTR_00115160);
      lVar6 = lVar2 + lVar6;
      goto LAB_00101b88;
    }
    if (local_10.tv_usec < *(long *)(lVar6 + 0x18)) goto LAB_00101b64;
    if (*(long *)(lVar6 + 0x18) != local_10.tv_usec) goto LAB_00101df8;
  } while (9 < *(int *)(lVar6 + 0x20));
  *(int *)(lVar6 + 0x20) = *(int *)(lVar6 + 0x20) + 1;
LAB_00101c3c:
  pcVar3 = (code *)PTR_00115160;
  lVar6 = (*pcVar3)(&PTR_00115160);
  lVar6 = lVar2 + lVar6;
  lVar8 = (long)*(int *)(lVar6 + 0x20) + lVar8 * 10 + 0x1b21dd213814000 + _Var4 * 10000000;
  if ((param_2 != (int *)0x0) && (1 < *param_2)) {
    iVar5 = *param_2 + -1 + *(int *)(lVar6 + 0x20);
    lVar10 = *(long *)(lVar6 + 0x18) + (long)(iVar5 / 10);
    *(int *)(lVar6 + 0x20) = iVar5 % 10;
    *(long *)(lVar6 + 0x10) = *(long *)(lVar6 + 0x10) + lVar10 / 1000000;
    *(long *)(lVar6 + 0x18) = lVar10 % 1000000;
  }
  pcVar3 = (code *)PTR_00115170;
  lVar6 = (*pcVar3)(&PTR_00115170);
  if (-1 < *(int *)(lVar2 + lVar6)) {
    pcVar3 = (code *)PTR_00115160;
    lVar10 = (*pcVar3)(&PTR_00115160);
    puVar1 = (undefined8 *)(lVar2 + lVar10);
    rewind(*(FILE **)(lVar2 + lVar10));
    iVar5 = fprintf((FILE *)*puVar1,"clock: %04x tv: %016ld %08ld adj: %08d\n",
                    (uint)*(ushort *)(puVar1 + 1),puVar1[2],puVar1[3],*(int *)(puVar1 + 4));
    fflush((FILE *)*puVar1);
    iVar5 = ftruncate64(*(int *)(lVar2 + lVar6),(long)iVar5);
    if (iVar5 < 0) {
      fputs("                   \n",(FILE *)*puVar1);
      fflush((FILE *)*puVar1);
    }
    pcVar3 = (code *)PTR_00115160;
    lVar6 = (*pcVar3)(&PTR_00115160);
    rewind(*(FILE **)(lVar2 + lVar6));
    pcVar3 = (code *)PTR_00115170;
    lVar6 = (*pcVar3)(&PTR_00115170);
    flock(*(undefined4 *)(lVar2 + lVar6),8);
  }
  pcVar3 = (code *)PTR_00115160;
  lVar6 = (*pcVar3)(&PTR_00115160);
  uStack_1c = (undefined2)((ulong)lVar8 >> 0x20);
  local_20 = (undefined4)lVar8;
  uStack_1a = (ushort)((ulong)lVar8 >> 0x30) & 0xfff | 0x1000;
  local_18 = *(ushort *)(lVar2 + lVar6 + 8) | 0x8000;
  local_16 = CONCAT11(DAT_0011519c._1_1_,(byte)DAT_0011519c);
  uStack_14 = DAT_0011519c._2_2_;
  uStack_12 = uRam00000000001151a0;
  FUN_001021f8(&local_20,param_1);
  return uVar11;
}

