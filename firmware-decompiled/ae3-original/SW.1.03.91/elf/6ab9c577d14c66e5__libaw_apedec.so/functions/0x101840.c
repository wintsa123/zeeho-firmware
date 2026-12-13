// 功能：功能未能确认；可见对 ff_bswapdsp_init、ff_llauddsp_init 的调用。
// rea decompile_all
// name: FUN_00101840
// address: 0x101840
// body: available
// range: 0x101840-0x1018f3 inclusive
// range: 0x1018f8-0x101a1b inclusive
// range: 0x101a20-0x101a4b inclusive
// range: 0x101a50-0x101a93 inclusive
// range: 0x101a98-0x101aa3 inclusive
// range: 0x101aa8-0x101ab3 inclusive
// range: 0x101ab8-0x101ad3 inclusive
// range: 0x101ad8-0x101af3 inclusive
// range: 0x101af8-0x101b33 inclusive
// range: 0x101b38-0x101b9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00101840(undefined8 *param_1)

{
  long *plVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  void *pvVar9;
  uint param3;
  long *plVar10;
  long *plVar11;
  
  plVar10 = (long *)*param_1;
  if (*(int *)(param_1 + 1) != 0x10) {
    printf("(%s),line(%d) : Incorrect extradata\n","AllwinnerAlibs",0xd1);
    return 0xfffffc18;
  }
  puVar8 = (ushort *)param_1[2];
  uVar2 = puVar8[4];
  *(uint *)(param_1 + 4) = (uint)uVar2;
  uVar3 = puVar8[5];
  *(uint *)(param_1 + 3) = (uint)uVar3;
  *(undefined4 *)((long)param_1 + 0x1c) = *(undefined4 *)(puVar8 + 6);
  uVar4 = *puVar8;
  *(uint *)((long)plVar10 + 0x34) = (uint)uVar4;
  uVar5 = puVar8[1];
  *(uint *)(plVar10 + 7) = (uint)uVar5;
  *(uint *)(plVar10 + 8) = (uint)(byte)puVar8[2];
  uVar7 = *(uint *)((long)puVar8 + 5);
  *plVar10 = (long)param_1;
  *(uint *)(plVar10 + 5) = (uint)uVar3;
  *(uint *)(plVar10 + 6) = (uint)uVar2;
  *(undefined4 *)(plVar10 + 0x135) = 0x1200;
  *(uint *)((long)plVar10 + 0xb1c) = uVar7 & 0xffffff;
  if (2 < uVar3) {
    printf("(%s),line(%d) : Only mono and stereo is supported\n\n","AllwinnerAlibs",0xe3);
    return 0xfffffc18;
  }
  if (uVar2 == 0x10) {
    *(undefined4 *)((long)param_1 + 0x24) = 6;
  }
  else if (uVar2 == 0x18) {
    *(undefined4 *)((long)param_1 + 0x24) = 7;
  }
  else {
    if (uVar2 != 8) {
      return 1;
    }
    *(undefined4 *)((long)param_1 + 0x24) = 5;
  }
  param3 = (uint)uVar5;
  uVar7 = (uint)((ulong)((long)(int)param3 * 0x10624dd3) >> 0x26);
  if ((4999 < (uVar5 - 1 & 0xffff) || param3 + uVar7 * -1000 != 0) ||
     (param3 == 5000 && uVar4 < 0xf5a)) {
    printf("(%s),line(%d) : Incorrect compression level %d\n\n","AllwinnerAlibs",0xfa,param3);
    return 0xfffffc19;
  }
  iVar6 = uVar7 - 1;
  puVar8 = (ushort *)(&DAT_001076b8 + (long)iVar6 * 6);
  *(int *)((long)plVar10 + 0x3c) = iVar6;
  plVar11 = plVar10 + 0x136;
  do {
    uVar2 = *puVar8;
    puVar8 = puVar8 + 1;
    if (uVar2 == 0) break;
    plVar1 = plVar11 + 1;
    pvVar9 = malloc((long)(int)((uint)uVar2 * 0xc + 0x800));
    *plVar11 = (long)pvVar9;
    if (pvVar9 == (void *)0x0) {
      printf("(%s),line(%d) : Cannot allocate memory.\n\n","AllwinnerAlibs",0x103);
      FUN_00101790(param_1);
      return 0xfffffc1a;
    }
    plVar11 = plVar1;
  } while (plVar1 != plVar10 + 0x139);
  if (uVar4 < 0xf14) {
    plVar10[0x164] = (long)&LAB_00104d28;
    plVar10[0x165] = (long)FUN_00104d38;
LAB_001019c0:
    if (0xf59 < uVar4) {
LAB_00101a70:
      if (uVar4 < 0xf6e) {
        plVar10[0x166] = (long)FUN_00102730;
        plVar10[0x167] = (long)FUN_001028b0;
      }
      else {
        plVar10[0x166] = (long)FUN_00102ec8;
        plVar10[0x167] = (long)FUN_00102af8;
      }
      goto LAB_001019e0;
    }
  }
  else {
    if (uVar4 < 0xf3c) {
      plVar10[0x164] = (long)FUN_00102168;
      plVar10[0x165] = (long)FUN_00102370;
      goto LAB_001019c0;
    }
    if (0xf59 < uVar4) {
      if (uVar4 < 0xf96) {
        plVar10[0x164] = (long)FUN_00104d78;
        plVar10[0x165] = (long)FUN_00105300;
      }
      else {
        plVar10[0x164] = (long)&LAB_001038d8;
        plVar10[0x165] = (long)&LAB_00103e30;
      }
      goto LAB_00101a70;
    }
    plVar10[0x164] = (long)FUN_00104d78;
    plVar10[0x165] = (long)FUN_00105da0;
  }
  plVar10[0x166] = (long)FUN_00103060;
  plVar10[0x167] = (long)FUN_00103390;
LAB_001019e0:
  ff_bswapdsp_init(plVar10 + 1);
  ff_llauddsp_init(plVar10 + 3);
  param_1[5] = (ulong)(*(int *)(param_1 + 3) != 2) + 3;
  return 0;
}

