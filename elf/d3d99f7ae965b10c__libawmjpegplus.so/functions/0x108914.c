// 功能：功能未能确认；可见对 FillJpegHuffmanTablePlus、CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: e843419@0006_00000052_1c0c
// address: 0x108914
// body: available
// range: 0x108914-0x10891b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 e843419_0006_00000052_1c0c(long *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  void *pvVar4;
  long unaff_x29;
  
  *(undefined4 *)(*param_1 + 0x5c) = *(undefined4 *)(unaff_x29 + 0x68);
  *(ulong *)(unaff_x29 + 0x48) =
       *(long *)(*(long *)(unaff_x29 + 0x18) + 0x1190) + 0x1fU & 0xffffffe0;
  *(uint *)(unaff_x29 + 0x68) = (uint)((ulong)*(undefined8 *)(unaff_x29 + 0x48) >> 0x20) & 0xff;
  *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x60) = *(undefined4 *)(unaff_x29 + 0x68);
  *(int *)(unaff_x29 + 0x68) = (int)*(undefined8 *)(unaff_x29 + 0x48);
  *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 100) = *(undefined4 *)(unaff_x29 + 0x68);
  *(ulong *)(unaff_x29 + 0x40) =
       *(long *)(*(long *)(unaff_x29 + 0x18) + 0x1198) + 0x1fU & 0xffffffe0;
  *(uint *)(unaff_x29 + 0x68) = (uint)((ulong)*(undefined8 *)(unaff_x29 + 0x40) >> 0x20) & 0xff;
  *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x68) = *(undefined4 *)(unaff_x29 + 0x68);
  *(int *)(unaff_x29 + 0x68) = (int)*(undefined8 *)(unaff_x29 + 0x40);
  *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x6c) = *(undefined4 *)(unaff_x29 + 0x68);
  *(int *)(unaff_x29 + 0x3c) = *(int *)(*(long *)(unaff_x29 + 0x18) + 0xbc) << 3;
  *(int *)(unaff_x29 + 0x38) = *(int *)(*(long *)(unaff_x29 + 0x18) + 0xc0) << 3;
  iVar3 = 0;
  if (*(int *)(unaff_x29 + 0x3c) != 0) {
    iVar3 = (*(int *)(*(long *)(unaff_x29 + 0x18) + 0x48) + *(int *)(unaff_x29 + 0x3c) + -1) /
            *(int *)(unaff_x29 + 0x3c);
  }
  *(int *)(unaff_x29 + 0x34) = *(int *)(unaff_x29 + 0x3c) * iVar3;
  iVar3 = 0;
  if (*(int *)(unaff_x29 + 0x38) != 0) {
    iVar3 = (*(int *)(*(long *)(unaff_x29 + 0x18) + 0x4c) + *(int *)(unaff_x29 + 0x38) + -1) /
            *(int *)(unaff_x29 + 0x38);
  }
  *(int *)(unaff_x29 + 0x30) = *(int *)(unaff_x29 + 0x38) * iVar3;
  if (*(int *)(*(long *)(unaff_x29 + 0x18) + 0x54) == 0) {
    uVar2 = 0;
    if (*(int *)(unaff_x29 + 0x3c) != 0) {
      uVar2 = (undefined2)(*(int *)(unaff_x29 + 0x34) / *(int *)(unaff_x29 + 0x3c));
    }
    *(undefined2 *)(*(long *)(unaff_x29 + 0x18) + 0xd0) = uVar2;
    uVar2 = 0;
    if (*(int *)(unaff_x29 + 0x38) != 0) {
      uVar2 = (undefined2)(*(int *)(unaff_x29 + 0x30) / *(int *)(unaff_x29 + 0x38));
    }
    *(undefined2 *)(*(long *)(unaff_x29 + 0x18) + 0xd2) = uVar2;
  }
  else if (*(int *)(*(long *)(unaff_x29 + 0x18) + 0x54) == 1) {
    iVar1 = *(int *)(unaff_x29 + 0x34);
    iVar3 = iVar1 + 7;
    if (-1 < iVar1) {
      iVar3 = iVar1;
    }
    *(short *)(*(long *)(unaff_x29 + 0x18) + 0xd0) = (short)(iVar3 >> 3);
    iVar1 = *(int *)(unaff_x29 + 0x30);
    iVar3 = iVar1 + 7;
    if (-1 < iVar1) {
      iVar3 = iVar1;
    }
    *(short *)(*(long *)(unaff_x29 + 0x18) + 0xd2) = (short)(iVar3 >> 3);
  }
  *(uint *)(unaff_x29 + 0x68) =
       (*(ushort *)(*(long *)(unaff_x29 + 0x18) + 0xd0) - 1) * 0x10000 |
       *(ushort *)(*(long *)(unaff_x29 + 0x18) + 0xd2) - 1;
  *(undefined4 *)uMjpegPlusRegisterBaseAddr = *(undefined4 *)(unaff_x29 + 0x68);
  *(uint *)(unaff_x29 + 0x68) =
       *(int *)(*(long *)(unaff_x29 + 0x18) + 0x1240) << 0x10 |
       *(uint *)(*(long *)(unaff_x29 + 0x18) + 0x1244);
  *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 4) = *(undefined4 *)(unaff_x29 + 0x68);
  *(uint *)(unaff_x29 + 0x68) =
       *(int *)(*(long *)(unaff_x29 + 0x18) + 0x1248) << 0x10 |
       *(uint *)(*(long *)(unaff_x29 + 0x18) + 0x124c);
  *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 8) = *(undefined4 *)(unaff_x29 + 0x68);
  FillJpegHuffmanTablePlus(*(JpegDec **)(unaff_x29 + 0x18));
  if ((((*(long *)(*(long *)(unaff_x29 + 0x18) + 0x11a8) == 0x1689) ||
       (*(long *)(*(long *)(unaff_x29 + 0x18) + 0x11a8) == 0x3011100021010)) ||
      (*(long *)(*(long *)(unaff_x29 + 0x18) + 0x11a8) == 0x3011100020010)) ||
     (*(long *)(*(long *)(unaff_x29 + 0x18) + 0x11a8) == 0x3011100021110)) {
    pvVar4 = CdcMemGetPhysicAddress
                       (*(ScMemOpsS **)(unaff_x29 + 0x58),
                        (void *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x10) +
                                ((ulong)*(uint *)(*(long *)(unaff_x29 + 0x18) + 0x18) - 1)));
    *(void **)(unaff_x29 + 0x28) = pvVar4;
    *(uint *)(unaff_x29 + 0x68) = (uint)((ulong)*(undefined8 *)(unaff_x29 + 0x28) >> 0x20) & 0xff;
    *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x34) = *(undefined4 *)(unaff_x29 + 0x68);
    *(int *)(unaff_x29 + 0x68) = (int)*(undefined8 *)(unaff_x29 + 0x28);
    *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0x38) = *(undefined4 *)(unaff_x29 + 0x68);
    if (*(int *)(*(long *)(unaff_x29 + 0x18) + 0x11d8) == 1) {
      pvVar4 = CdcMemGetPhysicAddress
                         (*(ScMemOpsS **)(unaff_x29 + 0x58),
                          *(void **)(*(long *)(unaff_x29 + 0x18) + 0x1210));
      *(void **)(unaff_x29 + 0x28) = pvVar4;
      *(uint *)(unaff_x29 + 0x68) = (uint)((ulong)*(undefined8 *)(unaff_x29 + 0x28) >> 0x20) & 0xff;
      *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0xd0) = *(undefined4 *)(unaff_x29 + 0x68);
      *(int *)(unaff_x29 + 0x68) = (int)*(undefined8 *)(unaff_x29 + 0x28);
      *(undefined4 *)(uMjpegPlusRegisterBaseAddr + 0xd4) = *(undefined4 *)(unaff_x29 + 0x68);
    }
  }
  else {
    pvVar4 = CdcMemGetPhysicAddress
                       (*(ScMemOpsS **)(unaff_x29 + 0x58),
                        (void *)(*(long *)(*(long *)(unaff_x29 + 0x18) + 0x10) +
                                ((ulong)*(uint *)(*(long *)(unaff_x29 + 0x18) + 0x18) - 1)));
    *(int *)(uMjpegPlusRegisterBaseAddr + 0x34) = (int)pvVar4;
  }
  return 1;
}

