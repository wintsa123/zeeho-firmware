// 功能：功能未能确认；可见对 CsrUtf8StringLengthInBytes、CsrBtSdUtilDLAdd 的调用。
// rea decompile_all
// name: CsrBtSdUtilDLAddDevicePropertiesType
// address: 0x3e5330
// body: available
// range: 0x3e5330-0x3e555f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSdUtilDLAddDevicePropertiesType(long param_1,long param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ushort uVar12;
  undefined1 uStack_1;
  
  sVar5 = FUN_003e3e90(param_2);
  uVar6 = CsrUtf8StringLengthInBytes(param_2 + 9);
  if (sVar5 == 0) {
    uVar12 = 0;
    if ((uVar6 & 0xffff) != 0) {
      lVar7 = CsrBtSdUtilDLAdd(param_1,param_2,(uVar6 & 0xffff) + 4,0,&uStack_1,1);
      FUN_003e4058(param_2,*(undefined8 *)(lVar7 + 0xf0));
      lVar9 = 3;
      lVar10 = 2;
      lVar11 = 1;
      uVar8 = 0;
      goto LAB_003e53bc;
    }
LAB_003e54a0:
    lVar7 = CsrBtSdUtilDLAdd(param_1,param_2,uVar12,0,&uStack_1,1);
    FUN_003e4058(param_2,*(undefined8 *)(lVar7 + 0xf0));
  }
  else {
    uVar12 = sVar5 + 4;
    if ((uVar6 & 0xffff) == 0) goto LAB_003e54a0;
    lVar7 = CsrBtSdUtilDLAdd(param_1,param_2,(uVar6 & 0xffff) + (uint)uVar12 + 4,0,&uStack_1,1);
    FUN_003e4058(param_2,*(undefined8 *)(lVar7 + 0xf0));
    uVar8 = (ulong)uVar12;
    lVar11 = uVar8 + 1;
    lVar10 = uVar8 + 2;
    lVar9 = uVar8 + 3;
LAB_003e53bc:
    uVar1 = uVar6 & 0xffff;
    *(char *)(*(long *)(lVar7 + 0xf0) + uVar8) = (char)uVar6 + '\x02';
    *(char *)(*(long *)(lVar7 + 0xf0) + lVar11) = (char)(uVar1 + 2 >> 8);
    *(undefined1 *)(*(long *)(lVar7 + 0xf0) + lVar10) = 9;
    *(undefined1 *)(*(long *)(lVar7 + 0xf0) + lVar9) = 0;
    if (uVar1 != 0) {
      lVar11 = uVar8 + 4;
      do {
        *(undefined1 *)(*(long *)(lVar7 + 0xf0) + lVar11) =
             *(undefined1 *)(param_2 + (lVar11 - uVar8) + 5);
        lVar11 = lVar11 + 1;
      } while (lVar11 != (ulong)(uVar1 - 1) + 5 + uVar8);
      *(undefined4 *)(lVar7 + 0x18) = *(undefined4 *)(param_2 + 0x3c);
      cVar4 = *(char *)(param_2 + 8);
      uVar6 = *(uint *)(lVar7 + 0x20);
      goto joined_r0x003e5438;
    }
  }
  *(undefined4 *)(lVar7 + 0x18) = *(undefined4 *)(param_2 + 0x3c);
  cVar4 = *(char *)(param_2 + 8);
  uVar6 = *(uint *)(lVar7 + 0x20);
joined_r0x003e5438:
  if (cVar4 == '\x01') {
    uVar6 = uVar6 | 0x800;
    *(uint *)(lVar7 + 0x20) = uVar6;
  }
  if (param_3 == (undefined4 *)0x0) {
    *(undefined4 *)(lVar7 + 0xc0) = 0;
    *(undefined2 *)(lVar7 + 0xc4) = 0;
    *(undefined2 *)(lVar7 + 0xc6) = 0;
    *(undefined2 *)(lVar7 + 200) = 0;
  }
  else {
    uVar2 = *param_3;
    *(undefined2 *)(lVar7 + 0xc4) = *(undefined2 *)(param_3 + 1);
    *(undefined4 *)(lVar7 + 0xc0) = uVar2;
  }
  if ((uVar6 >> 1 & 1) == 0) {
    iVar3 = *(int *)(param_1 + 0x54);
    sVar5 = *(short *)(lVar7 + 0xe8);
    *(uint *)(lVar7 + 0x20) = uVar6 | 2;
    *(int *)(param_1 + 0x54) = iVar3 + 1;
    if (sVar5 != 0) {
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    }
  }
  if (*(char *)(param_2 + 0x50) != '\0') {
    *(uint *)(lVar7 + 0x20) = *(uint *)(lVar7 + 0x20) | 4;
  }
  return;
}

