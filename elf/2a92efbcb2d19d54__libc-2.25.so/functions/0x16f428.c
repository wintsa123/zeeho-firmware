// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: _IO_str_seekoff
// address: 0x16f428
// body: available
// range: 0x16f428-0x16f6b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long _IO_str_seekoff(uint *param_1,long param_2,int param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  uVar2 = *param_1;
  uVar7 = *(ulong *)(param_1 + 8);
  uVar6 = *(ulong *)(param_1 + 10);
  if (param_4 == 0) {
    param_4 = uVar2 & 0x400;
    if ((uVar2 >> 10 & 1) == 0) {
      if ((uVar6 <= uVar7) && ((uVar2 >> 0xb & 1) == 0)) goto LAB_0016f560;
joined_r0x0016f5e8:
      if ((uVar2 >> 8 & 1) == 0) {
        *param_1 = uVar2 & 0xfffff7ff;
        *(ulong *)(param_1 + 2) = uVar6;
        *(ulong *)(param_1 + 4) = uVar6;
        *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_1 + 0xe);
      }
      else {
        *param_1 = uVar2 & 0xfffff7ff;
        *(ulong *)(param_1 + 2) = uVar6;
        *(ulong *)(param_1 + 4) = uVar6;
        *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_1 + 0x14);
      }
      if (param_4 == 0) {
LAB_0016f560:
        return *(long *)(param_1 + 2) - *(long *)(param_1 + 6);
      }
      lVar5 = FUN_0016f408(param_1);
      goto joined_r0x0016f5b0;
    }
    if ((uVar2 >> 0xb & 1) != 0) {
      param_4 = 2;
      goto joined_r0x0016f5e8;
    }
    if (uVar7 < uVar6) {
      param_4 = 1;
      goto joined_r0x0016f5e8;
    }
    lVar5 = FUN_0016f408();
    param_4 = 0;
LAB_0016f480:
    if (param_3 == 0) {
      if (param_2 < 0) goto LAB_0016f694;
      lVar9 = param_2;
    }
    else {
      lVar8 = lVar5;
      if (param_3 == 1) {
        lVar8 = *(long *)(param_1 + 2) - *(long *)(param_1 + 6);
      }
      lVar9 = lVar8 + param_2;
      if (-param_2 != lVar8 && param_2 <= -lVar8 || 0x7fffffffffffffff - lVar8 < param_2)
      goto LAB_0016f694;
    }
    if ((lVar5 < lVar9) && (iVar4 = FUN_0016f0c8(param_1,lVar9,1), iVar4 != 0)) {
      return -1;
    }
    *(long *)(param_1 + 2) = *(long *)(param_1 + 6) + lVar9;
    *(long *)(param_1 + 4) = *(long *)(param_1 + 6) + lVar5;
  }
  else {
    if ((uVar7 < uVar6) || ((uVar2 >> 0xb & 1) != 0)) goto joined_r0x0016f5e8;
    lVar5 = FUN_0016f408(param_1);
joined_r0x0016f5b0:
    if ((param_4 & 1) != 0) goto LAB_0016f480;
    lVar9 = -1;
  }
  if ((param_4 >> 1 & 1) == 0) {
    return lVar9;
  }
  if (param_3 == 0) {
    bVar1 = false;
    lVar8 = 0;
    lVar9 = 0;
  }
  else if (param_3 == 1) {
    lVar9 = *(long *)(param_1 + 10) - *(long *)(param_1 + 8);
    lVar8 = -lVar9;
    bVar1 = 0x7fffffffffffffff - lVar9 < param_2;
  }
  else {
    lVar8 = -lVar5;
    bVar1 = 0x7fffffffffffffff - lVar5 < param_2;
    lVar9 = lVar5;
  }
  if (!bVar1 && lVar8 <= param_2) {
    lVar9 = lVar9 + param_2;
    if ((lVar5 < lVar9) && (iVar4 = FUN_0016f0c8(param_1,lVar9,0), iVar4 != 0)) {
      return -1;
    }
    *(long *)(param_1 + 10) = *(long *)(param_1 + 8) + lVar9;
    return lVar9;
  }
LAB_0016f694:
  puVar3 = PTR_00246e40;
  lVar5 = tpidr_el0;
  *(undefined4 *)(puVar3 + lVar5) = 0x16;
  return -1;
}

