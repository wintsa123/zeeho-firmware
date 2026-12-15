// 功能：功能未能确认；可见对 pthread_once、pthread_setspecific 的调用。
// rea decompile_all
// name: FUN_001058b8
// address: 0x1058b8
// body: available
// range: 0x1058b8-0x105dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x11e188 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001058b8(long param_1,long param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  long *__pointer;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong *puVar19;
  ulong uVar20;
  long lVar21;
  int local_28;
  long local_20;
  long local_18;
  ulong local_10;
  ulong local_8;
  
  if (((param_1 == 0 || param_2 == 0) || (param_3 == (int *)0x0)) || (iVar1 = *param_3, iVar1 < 1))
  {
    return -8;
  }
  lVar16 = *(long *)(param_1 + 0x10);
  *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) | 1;
  local_10 = *(ulong *)(param_1 + 0x18);
  local_18 = lVar16;
  iVar8 = FUN_00105888(param_1,*(undefined8 *)(param_1 + 0x220),0,&local_20);
  local_8 = 0;
  pthread_once((pthread_once_t *)&DAT_0013f180,FUN_001055e8);
  if (DAT_0013f170 == 0) {
    __pointer = (long *)FUN_00105748();
  }
  else {
    lVar18 = tpidr_el0;
    pcVar4 = (code *)PTR_0011e188;
    lVar14 = (*pcVar4)(&PTR_0011e188);
    __pointer = *(long **)(lVar18 + lVar14 + 8);
    if (__pointer != (long *)0x0) goto LAB_001059e8;
    __pointer = (long *)FUN_001056b0();
    pthread_setspecific(DAT_0013f118,__pointer);
    *(long **)(lVar18 + lVar14 + 8) = __pointer;
  }
  if (__pointer == (long *)0x0) {
    *param_3 = 0;
    *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) & 0xfe;
    return -2;
  }
LAB_001059e8:
  lVar18 = 0;
  do {
    lVar6 = local_18;
    lVar5 = local_20;
    lVar14 = 0x10;
    local_28 = (int)lVar18;
    uVar17 = local_10 - ((ulong)(*(byte *)(param_1 + 0x660) >> 1) & 1);
    uVar2 = 1 << (ulong)((uint)__pointer[1] & 0x1f);
    uVar13 = (ulong)uVar2;
    uVar20 = uVar17 * -0x61c8864680b583ea >> 0x2b;
    uVar10 = uVar13 - 1 & uVar20;
    do {
      puVar19 = (ulong *)(*__pointer + uVar10 * 0x18);
      uVar15 = *(ulong *)(*__pointer + uVar10 * 0x18);
      local_10 = uVar17;
      if (uVar17 == uVar15) goto LAB_00105bf4;
      if (uVar15 == 0) {
        if ((ulong)__pointer[2] < (ulong)(uVar2 >> 1)) goto LAB_00105af0;
        break;
      }
      uVar10 = uVar10 + 1;
      if (uVar13 <= uVar10) {
        uVar10 = uVar10 - uVar13;
      }
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
    lVar14 = __pointer[1] + 2;
    uVar10 = (ulong)(uint)(1 << (ulong)((uint)lVar14 & 0x1f));
    lVar11 = FUN_00105630(uVar10);
    if (lVar11 == 0) {
      iVar8 = -10;
LAB_00105cdc:
      *param_3 = local_28;
      return iVar8;
    }
    lVar21 = (uVar10 - 1 & uVar20) * 0x18;
    munmap((void *)*__pointer,(ulong)uVar2 * 0x18);
    lVar12 = *(long *)(lVar11 + lVar21);
    *__pointer = lVar11;
    __pointer[1] = lVar14;
    puVar19 = (ulong *)(lVar11 + lVar21);
    __pointer[2] = 0;
    if (lVar12 == 0) {
LAB_00105af0:
      __pointer[2] = __pointer[2] + 1;
    }
    *(byte *)(puVar19 + 1) = (byte)puVar19[1] & 0xf8 | 8;
    *puVar19 = uVar17;
    puVar19[1] = puVar19[1] & 0xfffffffc0000000f;
    *(undefined4 *)((long)puVar19 + 0xc) = 0xfffffffc;
    *(uint *)(puVar19 + 2) = (uint)puVar19[2] | 0x3fffffff;
    puVar19[2] = puVar19[2] | 0xfffffffc0000000;
    *(undefined8 *)(param_1 + 0x240) = 0x1f;
    *(undefined8 *)(param_1 + 0x250) = 0x20;
    *(long *)(param_1 + 0x10) = lVar16;
    *(ulong *)(param_1 + 0x18) = ((ulong)(*(byte *)(param_1 + 0x660) >> 1) & 1) + uVar17;
    *(undefined8 *)(param_1 + 0x220) = 0x1d;
    *(undefined8 *)(param_1 + 0x228) = 2;
    *(undefined8 *)(param_1 + 0x248) = 2;
    *(undefined8 *)(param_1 + 600) = 2;
    uVar10 = puVar19[1];
    *(ulong *)(param_1 + 0x6b0) = *puVar19;
    *(ulong *)(param_1 + 0x6b8) = uVar10;
    *(ulong *)(param_1 + 0x6c0) = puVar19[2];
    iVar9 = FUN_00105598(param_1,*(undefined8 *)(param_1 + 0x220),*(undefined8 *)(param_1 + 0x228),
                         lVar5);
    if (((-1 < iVar9) &&
        (iVar9 = FUN_00105598(param_1,*(undefined8 *)(param_1 + 0x240),
                              *(undefined8 *)(param_1 + 0x248),lVar6), -1 < iVar9)) &&
       (iVar9 = FUN_00105598(param_1,*(undefined8 *)(param_1 + 0x250),*(undefined8 *)(param_1 + 600)
                             ,uVar17), -1 < iVar9)) {
      iVar9 = _Uaarch64_step(param_1);
      if (-1 < iVar9) {
        uVar10 = *(ulong *)(param_1 + 0x6b8);
        *puVar19 = *(ulong *)(param_1 + 0x6b0);
        puVar19[1] = uVar10;
        puVar19[2] = *(ulong *)(param_1 + 0x6c0);
        if (iVar9 == 0) {
          *(byte *)(puVar19 + 1) = (byte)puVar19[1] | 4;
        }
      }
    }
LAB_00105bf4:
    bVar7 = (byte)puVar19[1];
    if ((bVar7 >> 2 & 1) != 0) goto LAB_00105cdc;
    iVar9 = (int)((long)((ulong)bVar7 << 0x3e) >> 0x3e);
    if (iVar9 == -1) {
      lVar16 = ((long)(puVar19[1] << 0x1e) >> 0x22) + lVar16;
      iVar8 = FUN_00105888(param_1,lVar16 + 0x108,0,&local_10);
      if (((-1 < iVar8) && (iVar8 = FUN_00105888(param_1,lVar16 + 0xf0,0,&local_20), -1 < iVar8)) &&
         (iVar8 = FUN_00105888(param_1,lVar16 + 0x100,0,&local_18), -1 < iVar8)) {
        iVar8 = FUN_00105888(param_1,lVar16 + 0xf8,0,&local_8);
      }
      bVar7 = *(byte *)(param_1 + 0x660) & 0xfd;
    }
    else {
      if (-2 < iVar9) {
        if (iVar9 != 1) {
          iVar8 = -5;
          goto LAB_00105cdc;
        }
        *(undefined4 *)(param_1 + 0x6e8) = 1;
      }
      plVar3 = &local_18;
      if ((bVar7 & 8) == 0) {
        plVar3 = &local_20;
      }
      lVar16 = ((long)(puVar19[1] << 0x1e) >> 0x22) + *plVar3;
      if ((~(ulong)(uint)puVar19[2] & 0x3fffffff) == 0) {
        if (local_8 != 0) {
          local_10 = local_8;
          local_8 = 0;
        }
      }
      else {
        iVar8 = FUN_00105888(param_1,((long)((ulong)(uint)puVar19[2] << 0x22) >> 0x22) + lVar16,0,
                             &local_10);
      }
      if ((-1 < iVar8) && ((*(uint *)((long)puVar19 + 0xc) & 0xfffffffc) != 0xfffffffc)) {
        iVar8 = FUN_00105888(param_1,((long)((ulong)*(uint *)((long)puVar19 + 0xc) << 0x20) >> 0x22)
                                     + lVar16,0,&local_20);
      }
      local_18 = lVar16;
      bVar7 = *(byte *)(param_1 + 0x660) | 2;
    }
    *(byte *)(param_1 + 0x660) = bVar7;
    if ((iVar8 < 0) || (local_10 < 0x4000)) goto LAB_00105cdc;
    local_28 = local_28 + 1;
    *(ulong *)(param_2 + lVar18 * 8) = local_10 - ((ulong)(*(byte *)(param_1 + 0x660) >> 1) & 1);
    lVar18 = lVar18 + 1;
    lVar16 = local_18;
    if (iVar1 <= (int)lVar18) goto LAB_00105cdc;
  } while( true );
}

