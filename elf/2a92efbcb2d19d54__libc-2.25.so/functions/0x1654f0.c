// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001654f0
// address: 0x1654f0
// body: available
// range: 0x1654f0-0x1657a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_001654f0(uint *param_1,long param_2,int param_3,uint param_4)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  ulong *puVar10;
  long lVar11;
  
  puVar10 = *(ulong **)(param_1 + 0x28);
  uVar1 = puVar10[3];
  uVar2 = puVar10[4];
  uVar3 = *param_1;
  if (param_4 == 0) {
    param_4 = uVar3 & 0x400;
    if ((uVar3 >> 10 & 1) == 0) {
      if ((uVar2 <= uVar1) && ((uVar3 >> 0xb & 1) == 0)) goto LAB_00165630;
joined_r0x001656dc:
      if ((uVar3 >> 8 & 1) == 0) {
        *puVar10 = uVar2;
        puVar10[1] = uVar2;
        puVar10[2] = puVar10[6];
        *param_1 = uVar3 & 0xfffff7ff;
      }
      else {
        *puVar10 = uVar2;
        puVar10[1] = uVar2;
        puVar10[2] = puVar10[9];
        *param_1 = uVar3 & 0xfffff7ff;
      }
      if (param_4 == 0) {
LAB_00165630:
        return (long)(uVar2 - uVar1) >> 2;
      }
      lVar6 = FUN_001654c8(param_1);
      goto joined_r0x0016567c;
    }
    if ((uVar3 >> 0xb & 1) != 0) {
      param_4 = 2;
      goto joined_r0x001656dc;
    }
    if (uVar1 < uVar2) {
      param_4 = 1;
      goto joined_r0x001656dc;
    }
    param_4 = 0;
    lVar6 = FUN_001654c8();
LAB_00165548:
    if (param_3 == 0) {
      lVar7 = 0x1fffffffffffffff;
      lVar8 = 0;
      lVar11 = 0;
    }
    else if (param_3 == 1) {
      lVar11 = **(long **)(param_1 + 0x28) - (*(long **)(param_1 + 0x28))[2] >> 2;
      lVar8 = -lVar11;
      lVar7 = 0x1fffffffffffffff - lVar11;
    }
    else {
      lVar8 = -lVar6;
      lVar7 = 0x1fffffffffffffff - lVar6;
      lVar11 = lVar6;
    }
    if (param_2 < lVar8 || lVar7 < param_2) goto LAB_00165788;
    lVar11 = lVar11 + param_2;
    if ((lVar6 < lVar11) && (iVar5 = FUN_001651a8(param_1,lVar11,1), iVar5 != 0)) {
      return -1;
    }
    plVar9 = *(long **)(param_1 + 0x28);
    *plVar9 = plVar9[2] + lVar11 * 4;
    plVar9[1] = plVar9[2] + lVar6 * 4;
    lVar11 = param_2;
  }
  else {
    if ((uVar1 < uVar2) || ((uVar3 >> 0xb & 1) != 0)) goto joined_r0x001656dc;
    lVar6 = FUN_001654c8(param_1);
joined_r0x0016567c:
    lVar11 = -1;
    if ((param_4 & 1) != 0) goto LAB_00165548;
  }
  if ((param_4 >> 1 & 1) == 0) {
    return lVar11;
  }
  if (param_3 == 0) {
    lVar7 = 0x1fffffffffffffff;
    lVar8 = 0;
    lVar11 = 0;
  }
  else if (param_3 == 1) {
    lVar11 = *(long *)(*(long *)(param_1 + 0x28) + 0x20) -
             *(long *)(*(long *)(param_1 + 0x28) + 0x18) >> 2;
    lVar8 = -lVar11;
    lVar7 = 0x1fffffffffffffff - lVar11;
  }
  else {
    lVar8 = -lVar6;
    lVar7 = 0x1fffffffffffffff - lVar6;
    lVar11 = lVar6;
  }
  if (lVar8 <= param_2 && param_2 <= lVar7) {
    lVar11 = lVar11 + param_2;
    if ((lVar6 < lVar11) && (iVar5 = FUN_001651a8(param_1,lVar11,0), iVar5 != 0)) {
      return -1;
    }
    *(long *)(*(long *)(param_1 + 0x28) + 0x20) =
         *(long *)(*(long *)(param_1 + 0x28) + 0x18) + lVar11 * 4;
    return lVar11;
  }
LAB_00165788:
  puVar4 = PTR_00246e40;
  lVar6 = tpidr_el0;
  *(undefined4 *)(puVar4 + lVar6) = 0x16;
  return -1;
}

