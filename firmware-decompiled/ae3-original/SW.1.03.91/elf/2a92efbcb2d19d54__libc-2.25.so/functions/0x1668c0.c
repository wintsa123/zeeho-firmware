// 功能：功能未能确认；可见对 _IO_do_write 的调用。
// rea decompile_all
// name: _IO_wdo_write
// address: 0x1668c0
// body: available
// range: 0x1668c0-0x166acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _IO_wdo_write(uint *param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  long lVar8;
  long local_20;
  undefined1 *local_18;
  undefined1 auStack_10 [16];
  
  if (param_3 == 0) {
LAB_001669dc:
    puVar4 = *(undefined8 **)(param_1 + 0x28);
    uVar1 = *param_1;
    uVar3 = (ulong)(uVar1 & 0x202);
    uVar5 = puVar4[6];
    *puVar4 = uVar5;
    puVar4[1] = uVar5;
    puVar4[2] = uVar5;
    puVar4[3] = uVar5;
    puVar4[4] = uVar5;
    if ((uVar1 & 0x202) != 0) {
      puVar4[5] = uVar5;
      return 0;
    }
LAB_00166a58:
    uVar5 = puVar4[7];
LAB_00166a5c:
    puVar4[5] = uVar5;
    return uVar3;
  }
  puVar7 = *(undefined1 **)(param_1 + 8);
  local_18 = *(undefined1 **)(param_1 + 10);
  lVar8 = *(long *)(param_1 + 0x26);
  if ((*(undefined1 **)(param_1 + 0xc) == local_18) && (local_18 != puVar7)) {
    uVar3 = _IO_do_write(param_1,puVar7,(long)local_18 - (long)puVar7);
    if ((int)uVar3 == -1) {
      return uVar3;
    }
    puVar7 = *(undefined1 **)(param_1 + 8);
    local_18 = *(undefined1 **)(param_1 + 10);
  }
  if (0xf < (ulong)((long)local_18 - (long)puVar7)) goto LAB_001669bc;
  do {
    puVar6 = (undefined1 *)register0x00000008;
    puVar7 = auStack_10;
    local_18 = auStack_10;
    while( true ) {
      iVar2 = (**(code **)(lVar8 + 8))
                        (lVar8,*(long *)(param_1 + 0x28) + 0x58,param_2,param_2 + param_3 * 4,
                         &local_20,local_18,puVar6,&local_18);
      uVar3 = _IO_do_write(param_1,puVar7,(long)local_18 - (long)puVar7);
      if ((int)uVar3 == -1) {
        return uVar3;
      }
      param_3 = param_3 - (local_20 - param_2 >> 2);
      if ((iVar2 != 0) && (local_20 - param_2 == 0 || iVar2 != 1)) {
        puVar4 = *(undefined8 **)(param_1 + 0x28);
        uVar1 = *param_1;
        uVar3 = (ulong)-(uint)(param_3 != 0);
        uVar5 = puVar4[6];
        *puVar4 = uVar5;
        puVar4[1] = uVar5;
        puVar4[2] = uVar5;
        puVar4[3] = uVar5;
        puVar4[4] = uVar5;
        if ((uVar1 & 0x202) != 0) goto LAB_00166a5c;
        goto LAB_00166a58;
      }
      if (param_3 == 0) goto LAB_001669dc;
      puVar7 = *(undefined1 **)(param_1 + 8);
      local_18 = *(undefined1 **)(param_1 + 10);
      param_2 = local_20;
      if ((ulong)((long)local_18 - (long)puVar7) < 0x10) break;
LAB_001669bc:
      puVar6 = *(undefined1 **)(param_1 + 0x10);
    }
  } while( true );
}

