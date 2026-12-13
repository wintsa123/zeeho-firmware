// 功能：功能未能确认；可见将 1 写入 param_3 偏移 0x800 处的操作。
// rea decompile_all
// name: FUN_00114404
// address: 0x114404
// body: available
// range: 0x114404-0x1146b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114404(long *param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 local_838;
  undefined8 uStack_830;
  undefined8 local_828;
  undefined8 uStack_820;
  char local_818 [8];
  int local_810 [258];
  uint local_408 [258];
  
  local_838 = 0;
  uStack_830 = 0;
  local_828 = 0;
  uStack_820 = 0;
  local_818[0] = '\0';
  memset(local_810,0,0x404);
  lVar2 = 0;
  do {
    local_408[lVar2] = 0xffffffff;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x101);
  *(undefined8 *)(param_3 + 0x800) = 1;
  while( true ) {
    lVar2 = 1000000000;
    uVar7 = 0;
    uVar3 = 0xffffffff;
    do {
      lVar9 = *(long *)(param_3 + uVar7 * 8);
      if ((lVar9 != 0) && (lVar9 <= lVar2)) {
        uVar3 = uVar7 & 0xffffffff;
        lVar2 = lVar9;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != 0x101);
    lVar9 = 1000000000;
    lVar2 = 0;
    uVar7 = 0xffffffff;
    do {
      lVar11 = *(long *)(param_3 + lVar2 * 8);
      if ((lVar11 != 0) && (lVar11 <= lVar9)) {
        uVar1 = (uint)uVar7;
        if ((uint)uVar3 != (uint)lVar2) {
          uVar1 = (uint)lVar2;
          lVar9 = lVar11;
        }
        uVar7 = (ulong)uVar1;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x101);
    iVar5 = (int)uVar7;
    if (iVar5 < 0) break;
    lVar9 = (long)(int)(uint)uVar3;
    lVar2 = (long)iVar5;
    *(long *)(param_3 + lVar9 * 8) = *(long *)(param_3 + lVar9 * 8) + *(long *)(param_3 + lVar2 * 8)
    ;
    iVar6 = local_810[lVar9];
    *(undefined8 *)(param_3 + lVar2 * 8) = 0;
    local_810[lVar9] = iVar6 + 1;
    while( true ) {
      uVar10 = -(uVar3 >> 0x1f) & 0xfffffffc00000000 | uVar3 << 2;
      uVar1 = *(uint *)((long)local_408 + uVar10);
      uVar3 = (ulong)uVar1;
      if ((int)uVar1 < 0) break;
      uVar10 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar3 << 2;
      *(int *)((long)local_810 + uVar10) = *(int *)((long)local_810 + uVar10) + 1;
    }
    *(int *)((long)local_408 + uVar10) = iVar5;
    local_810[lVar2] = local_810[lVar2] + 1;
    while( true ) {
      uVar1 = local_408[(int)uVar7];
      uVar7 = (ulong)uVar1;
      if ((int)uVar1 < 0) break;
      uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2;
      *(int *)((long)local_810 + uVar3) = *(int *)((long)local_810 + uVar3) + 1;
    }
  }
  lVar2 = 0;
  do {
    iVar5 = local_810[lVar2];
    if (iVar5 != 0) {
      if (0x20 < iVar5) {
        puVar4 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar4 + 5) = 0x28;
        (*(code *)*puVar4)(param_1);
      }
      local_818[(long)iVar5 + -0x20] = local_818[(long)iVar5 + -0x20] + '\x01';
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x101);
  lVar2 = 0x1e;
  pcVar8 = local_818;
  do {
    while( true ) {
      if (*pcVar8 == '\0') break;
      lVar9 = lVar2;
      do {
        iVar5 = (int)lVar9;
        lVar11 = lVar9 + -0x20;
        lVar9 = lVar9 + -1;
      } while (local_818[lVar11] == '\0');
      *pcVar8 = *pcVar8 + -2;
      pcVar8[-1] = pcVar8[-1] + '\x01';
      local_818[(long)(iVar5 + 1) + -0x20] = local_818[(long)(iVar5 + 1) + -0x20] + '\x02';
      local_818[(long)iVar5 + -0x20] = local_818[(long)iVar5 + -0x20] + -1;
    }
    lVar2 = lVar2 + -1;
    pcVar8 = pcVar8 + -1;
  } while (lVar2 != 0xe);
  lVar2 = 0x10;
  do {
    iVar5 = (int)lVar2;
    lVar9 = lVar2 + -0x20;
    lVar2 = lVar2 + -1;
  } while (local_818[lVar9] == '\0');
  local_818[(long)iVar5 + -0x20] = local_818[lVar9] + -1;
  iVar6 = 1;
  *param_2 = local_838;
  param_2[1] = uStack_830;
  iVar5 = 0;
  *(undefined1 *)(param_2 + 2) = (undefined1)local_828;
  do {
    lVar2 = 0;
    do {
      if (local_810[lVar2] == iVar6) {
        lVar9 = (long)iVar5;
        iVar5 = iVar5 + 1;
        *(char *)((long)param_2 + lVar9 + 0x11) = (char)lVar2;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x100);
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x21);
  *(undefined4 *)((long)param_2 + 0x114) = 0;
  return;
}

