// 功能：功能未能确认；检查 uVar2 与掩码 0x202 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0042d998
// address: 0x42d998
// body: available
// range: 0x42d998-0x42da93 inclusive
// range: 0x42da98-0x42db23 inclusive
// range: 0x42db28-0x42db5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0042d998(uint *param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  long lVar9;
  long local_20;
  undefined1 *local_18;
  undefined1 auStack_10 [16];
  
  if (param_3 == 0) {
LAB_0042dae0:
    puVar6 = *(undefined8 **)(param_1 + 0x28);
    uVar2 = *param_1;
    uVar7 = puVar6[6];
    *puVar6 = uVar7;
    puVar6[1] = uVar7;
    puVar6[2] = uVar7;
    puVar6[3] = uVar7;
    puVar6[4] = uVar7;
    uVar1 = 0;
    if ((uVar2 & 0x202) != 0) {
      puVar6[5] = uVar7;
      return 0;
    }
LAB_0042db30:
    puVar6[5] = puVar6[7];
    return (ulong)uVar1;
  }
  local_18 = *(undefined1 **)(param_1 + 10);
  lVar9 = *(long *)(param_1 + 0x26);
  puVar5 = *(undefined1 **)(param_1 + 8);
  if ((*(undefined1 **)(param_1 + 0xc) == local_18) && (local_18 != puVar5)) {
    uVar4 = FUN_004305c0(param_1,puVar5,(long)local_18 - (long)puVar5);
    if ((int)uVar4 == -1) {
      return uVar4;
    }
    puVar5 = *(undefined1 **)(param_1 + 8);
    local_18 = *(undefined1 **)(param_1 + 10);
  }
  if (0xf < (ulong)((long)local_18 - (long)puVar5)) goto LAB_0042da88;
  do {
    puVar8 = (undefined1 *)register0x00000008;
    puVar5 = auStack_10;
    local_18 = auStack_10;
    while( true ) {
      iVar3 = (**(code **)(lVar9 + 8))
                        (lVar9,*(long *)(param_1 + 0x28) + 0x58,param_2,param_2 + param_3 * 4,
                         &local_20,local_18,puVar8,&local_18);
      uVar4 = FUN_004305c0(param_1,puVar5,(long)local_18 - (long)puVar5);
      if ((int)uVar4 == -1) {
        return uVar4;
      }
      param_3 = param_3 - (local_20 - param_2 >> 2);
      if ((iVar3 != 0) && ((iVar3 != 1 || ((local_20 - param_2) + 3U < 7)))) {
        puVar6 = *(undefined8 **)(param_1 + 0x28);
        uVar1 = *param_1;
        uVar7 = puVar6[6];
        *puVar6 = uVar7;
        puVar6[1] = uVar7;
        puVar6[2] = uVar7;
        puVar6[3] = uVar7;
        puVar6[4] = uVar7;
        if ((uVar1 & 0x202) != 0) {
          puVar6[5] = uVar7;
          return (ulong)-(uint)(param_3 != 0);
        }
        uVar1 = -(uint)(param_3 != 0);
        goto LAB_0042db30;
      }
      if (param_3 == 0) goto LAB_0042dae0;
      puVar5 = *(undefined1 **)(param_1 + 8);
      local_18 = *(undefined1 **)(param_1 + 10);
      param_2 = local_20;
      if ((ulong)((long)local_18 - (long)puVar5) < 0x10) break;
LAB_0042da88:
      puVar8 = *(undefined1 **)(param_1 + 0x10);
    }
  } while( true );
}

