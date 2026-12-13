// 功能：功能未能确认；可见对 _mcount、usbnet_read_cmd 的调用。
// rea decompile_all
// name: FUN_001001c0
// address: 0x1001c0
// body: available
// range: 0x1001c0-0x10029b inclusive
// range: 0x1002a0-0x100333 inclusive
// range: 0x100338-0x100367 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5df9227568d7aae2a251dd4e943a09390f4ec4215872a06b598943f876c3fa3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001001c0(long param_1,uint param_2)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  ushort local_2;
  
  _mcount();
  lVar10 = *(long *)(param_1 + 0xd8);
  uVar9 = 0x5ea;
  if (*(short *)(*(long *)(*(long *)(param_1 + 8) + 8) + 6) == 0xe) {
    uVar9 = 0x800;
  }
  if (param_2 < uVar9) {
    param_2 = uVar9;
  }
  uVar2 = *(undefined1 *)(*(long *)(*(long *)(lVar10 + 0xa8) + 8) + 2);
  if (0x2000 < param_2) {
    param_2 = 0x2000;
  }
  *(uint *)(lVar10 + 0xf8) = param_2;
  lVar8 = *(long *)(param_1 + 0xd8);
  if (*(short *)(*(long *)(*(long *)(param_1 + 8) + 8) + 6) == 0xe) {
    if (*(long *)(lVar8 + 0x90) == 0) {
      if (*(long *)(lVar8 + 0x88) != 0) {
        bVar3 = *(byte *)(*(long *)(lVar8 + 0x88) + 5);
        goto joined_r0x001002ac;
      }
    }
    else {
      bVar3 = *(byte *)(*(long *)(lVar8 + 0x90) + 0xb);
joined_r0x001002ac:
      if ((bVar3 >> 3 & 1) != 0) goto LAB_001002b0;
    }
    lVar8 = *(long *)(param_1 + 200);
    iVar7 = 0;
    iVar6 = *(int *)(lVar8 + 0x240);
    goto LAB_00100258;
  }
  if ((*(long *)(lVar8 + 0x88) == 0) || ((*(byte *)(*(long *)(lVar8 + 0x88) + 5) >> 3 & 1) == 0)) {
    lVar8 = *(long *)(param_1 + 200);
    iVar7 = 0xe;
    iVar6 = *(int *)(lVar8 + 0x240);
    goto LAB_00100258;
  }
LAB_001002b0:
  iVar7 = usbnet_read_cmd(param_1,0xffffff87,0xffffffa1,0,uVar2,&local_2,2);
  if (iVar7 < 0) {
LAB_0010030c:
    param_2 = *(uint *)(lVar10 + 0xf8);
    sVar5 = *(short *)(*(long *)(*(long *)(param_1 + 8) + 8) + 6);
  }
  else {
    param_2 = (uint)local_2;
    if (param_2 != *(uint *)(lVar10 + 0xf8)) {
      local_2 = (ushort)*(uint *)(lVar10 + 0xf8);
      usbnet_write_cmd(param_1,0xffffff88,0x21,0,uVar2,&local_2,2);
      goto LAB_0010030c;
    }
    sVar5 = *(short *)(*(long *)(*(long *)(param_1 + 8) + 8) + 6);
  }
  lVar8 = *(long *)(param_1 + 200);
  iVar7 = 0xe;
  if (sVar5 == 0xe) {
    iVar7 = 0;
  }
  iVar6 = *(int *)(lVar8 + 0x240);
LAB_00100258:
  iVar1 = param_2 - iVar7;
  if (iVar6 < (int)(param_2 - iVar7)) {
    iVar1 = iVar6;
  }
  *(int *)(lVar8 + 0x240) = iVar1;
  if (*(long *)(lVar10 + 0x98) != 0) {
    uVar4 = *(ushort *)(*(long *)(lVar10 + 0x98) + 6);
    if ((uVar4 != 0) && ((uint)uVar4 < *(uint *)(*(long *)(param_1 + 200) + 0x240))) {
      *(uint *)(*(long *)(param_1 + 200) + 0x240) = (uint)uVar4;
    }
  }
  return;
}

