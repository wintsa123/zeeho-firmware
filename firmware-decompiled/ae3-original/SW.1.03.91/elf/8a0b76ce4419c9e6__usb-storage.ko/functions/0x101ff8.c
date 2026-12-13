// 功能：功能未能确认；可见对 _mcount、memcpy 的调用。
// rea decompile_all
// name: usb_stor_CB_transport
// address: 0x101ff8
// body: available
// range: 0x101ff8-0x1021d3 inclusive
// range: 0x1021d8-0x10220f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 usb_stor_CB_transport(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  
  _mcount();
  iVar10 = *(int *)(param_1 + 0xd0);
  memcpy(*(void **)(param_2 + 0x138),*(void **)(param_1 + 0xb8),(ulong)*(ushort *)(param_1 + 0xac));
  iVar4 = usb_stor_ctrl_transfer
                    (param_2,*(undefined4 *)(param_2 + 0x58),0,0x21,0,
                     *(undefined1 *)(param_2 + 0x7f),*(undefined8 *)(param_2 + 0x138),
                     *(undefined2 *)(param_1 + 0xac));
  if (iVar4 == 2) {
    return 1;
  }
  if (iVar4 == 0) {
    if (iVar10 == 0) {
      iVar10 = 0;
    }
    else {
      piVar3 = (int *)(param_2 + 0x50);
      if (*(int *)(param_1 + 0xb0) == 2) {
        piVar3 = (int *)(param_2 + 0x54);
      }
      iVar10 = *piVar3;
      iVar4 = usb_stor_bulk_srb(param_2,iVar10,param_1);
      if (iVar4 == 2) {
        return 1;
      }
      if (2 < iVar4) {
        return 3;
      }
    }
    if (*(char *)(param_2 + 0x7d) != '\0') {
      return 0;
    }
    uVar1 = *(uint *)(param_2 + 0x60);
    lVar8 = *(long *)(param_2 + 0x28);
    uVar9 = *(undefined8 *)(param_2 + 0x138);
    lVar7 = lVar8 + ((ulong)(uVar1 >> 0xf) & 0xf) * 8;
    if ((uVar1 >> 7 & 1) == 0) {
      lVar7 = *(long *)(lVar7 + 0x3f8);
    }
    else {
      lVar7 = *(long *)(lVar7 + 0x378);
    }
    if (lVar7 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (uint)*(ushort *)(lVar7 + 4);
      if (2 < uVar5) {
        uVar5 = 2;
      }
    }
    lVar7 = *(long *)(param_2 + 0xd0);
    bVar2 = *(byte *)(param_2 + 0x80);
    *(long *)(lVar7 + 0x48) = lVar8;
    *(uint *)(lVar7 + 0x58) = uVar1;
    *(undefined8 *)(lVar7 + 0x68) = uVar9;
    *(uint *)(lVar7 + 0x88) = uVar5;
    *(undefined8 *)(lVar7 + 0xb0) = 0;
    *(code **)(lVar7 + 0xb8) = FUN_00101228;
    uVar5 = (uint)bVar2;
    if (*(uint *)(lVar8 + 0x1c) == 3 || 4 < *(uint *)(lVar8 + 0x1c)) {
      if (uVar5 == 0) {
        uVar5 = 1;
      }
      if (0x10 < uVar5) {
        uVar5 = 0x10;
      }
      *(int *)(lVar7 + 0xa8) = 1 << (ulong)(uVar5 - 1 & 0x1f);
    }
    else {
      *(uint *)(lVar7 + 0xa8) = uVar5;
    }
    *(undefined4 *)(lVar7 + 0xa0) = 0xffffffff;
    uVar6 = FUN_00101258(param_2,0);
    uVar9 = FUN_00101600(param_2,uVar1,2,uVar6,*(undefined4 *)(*(long *)(param_2 + 0xd0) + 0x8c));
    if ((int)uVar9 == 0) {
      if (*(char *)(param_2 + 0x7c) == '\x04') {
        if (**(char **)(param_1 + 0xb8) == '\x03' || **(char **)(param_1 + 0xb8) == '\x12') {
          return 0;
        }
        if (**(char **)(param_2 + 0x138) == '\0') {
          return 0;
        }
      }
      else if (**(char **)(param_2 + 0x138) == '\0') {
        bVar2 = (*(char **)(param_2 + 0x138))[1];
        if ((bVar2 & 0xf) == 0) {
          return uVar9;
        }
        if ((bVar2 & 0xf) != 1) {
          return 3;
        }
      }
      if (iVar10 != 0) {
        usb_stor_clear_halt(param_2,iVar10);
      }
      return 1;
    }
  }
  return 3;
}

