// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_00118788
// address: 0x118788
// body: available
// range: 0x118788-0x118977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00118788(undefined4 param_1,long param_2,ulong *param_3,ulong *param_4,undefined8 *param_5,
            long param_6,int *param_7,undefined4 *param_8)

{
  uint uVar1;
  uint uVar2;
  char *param1;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double param2;
  double dVar13;
  undefined8 local_10;
  undefined8 uStack_8;
  
  dVar12 = 1e+99;
  iVar10 = 0;
  iVar9 = 0;
  puVar7 = param_3;
  param2 = dVar12;
  dVar13 = dVar12;
  do {
    if (puVar7 == (ulong *)0x0) {
      if ((DAT_001455f8 >> 1 & 1) != 0) {
        param1 = (char *)FUN_0011a058(param_1);
        printf(" %s: %g ",param1,param2);
        FUN_0010f934(param_3);
        printf(", ");
        FUN_0010f934(param_4);
        putchar(10);
      }
      if (param_6 != 0) {
        uVar1 = *(uint *)(param_2 + 0x10);
        uVar2 = *(uint *)(param_2 + 0x14);
        uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
        if (uVar2 == uVar1) {
          *(double *)(param_6 + uVar6) = param2 + *(double *)(param_6 + uVar6);
        }
        else {
          uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
          *(double *)(param_6 + uVar6) = dVar12 + *(double *)(param_6 + uVar6);
          *(double *)(param_6 + uVar5) = *(double *)(param_6 + uVar5) + dVar13;
        }
      }
      if (param_7 != (int *)0x0) {
        *param_7 = iVar9;
      }
      return 1;
    }
    iVar8 = 0;
    puVar4 = param_4;
    while (puVar4 != (ulong *)0x0) {
      dVar11 = (double)(**(code **)(param_2 + 8))(puVar7 + 1,puVar4 + 1,&local_10);
      if (dVar11 < 0.0) {
        *param_8 = 2;
        return 0;
      }
      dVar11 = (double)iVar10 + dVar11 * 1000.0;
      if (dVar11 < param2) {
        if (param_5 != (undefined8 *)0x0) {
          *param_5 = local_10;
          param_5[1] = uStack_8;
        }
        param2 = dVar11;
        iVar9 = iVar8;
      }
      if ((int)puVar7[3] == 1) {
        if (dVar11 < dVar13) {
          dVar13 = dVar11;
        }
      }
      else if (dVar11 < dVar12) {
        dVar12 = dVar11;
      }
      puVar3 = (ulong *)*puVar4;
      if (((ulong)puVar3 & 1) != 0) {
        puVar3 = (ulong *)((long)puVar4 + ((ulong)puVar3 & 0xfffffffffffffffe));
      }
      iVar8 = iVar8 + 1;
      puVar4 = puVar3;
    }
    puVar4 = (ulong *)*puVar7;
    iVar10 = iVar10 + 1;
    if (((ulong)puVar4 & 1) != 0) {
      puVar4 = (ulong *)((long)puVar7 + ((ulong)puVar4 & 0xfffffffffffffffe));
    }
    puVar7 = puVar4;
  } while( true );
}

