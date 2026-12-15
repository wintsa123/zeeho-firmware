// 功能：功能未能确认；可见对 CsrBtSdInfoGetTag、CsrUtf8StrNCpy 的调用。
// rea decompile_all
// name: CsrBtSdUtilInfoConvertToDeviceProperties
// address: 0x3e590c
// body: available
// range: 0x3e590c-0x3e5a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSdUtilInfoConvertToDeviceProperties(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  size_t __n;
  char *local_10;
  long local_8;
  
  uVar3 = CsrBtSdInfoGetTag(*(undefined2 *)(param_1 + 0xe8),*(undefined8 *)(param_1 + 0xf0),
                            &local_10,9);
  __n = (size_t)uVar3;
  if (0x32 < uVar3) {
    __n = 0x32;
  }
  CsrUtf8StrNCpy((char *)((long)param_2 + 9),local_10,__n);
  CsrUtf8StrTruncate((char *)((long)param_2 + 9),__n);
  *param_2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *(byte *)(param_2 + 10) = (byte)(*(uint *)(param_1 + 0x20) >> 2) & 1;
  *(undefined4 *)((long)param_2 + 0x3c) = uVar1;
  uVar4 = *(uint *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)((long)param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined4 *)((long)param_2 + 0x4c) = 0;
  if ((uVar4 >> 0xb & 1) == 0) {
    *(undefined1 *)(param_2 + 1) = 0;
  }
  else {
    *(undefined1 *)(param_2 + 1) = 1;
  }
  uVar4 = CsrBtSdReadServiceList
                    (*(undefined8 *)(param_1 + 0xf0),*(undefined2 *)(param_1 + 0xe8),&local_8);
  if ((uVar4 & 0xffff) != 0) {
    lVar6 = 0;
LAB_003e59f4:
    do {
      uVar2 = *(uint *)(local_8 + lVar6 * 4);
      uVar5 = (ulong)uVar2;
      if (uVar2 < 0x1120) {
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | (uint)(1L << (uVar5 & 0x3f));
      }
      else {
        if (uVar2 < 0x1140) {
          lVar6 = lVar6 + 1;
          *(uint *)((long)param_2 + 0x44) =
               *(uint *)((long)param_2 + 0x44) | (uint)(1L << ((ulong)(uVar2 - 0x1120) & 0x3f));
          if ((uVar4 & 0xffff) < (uint)lVar6 || (uVar4 & 0xffff) == (uint)lVar6) break;
          goto LAB_003e59f4;
        }
        if (uVar2 < 0x1220) {
          *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) | (uint)(1L << (uVar5 & 0x3f));
        }
        else if (uVar2 < 0x1320) {
          *(uint *)((long)param_2 + 0x4c) =
               *(uint *)((long)param_2 + 0x4c) | (uint)(1L << (uVar5 & 0x3f));
        }
      }
      lVar6 = lVar6 + 1;
    } while ((uint)lVar6 < (uVar4 & 0xffff));
  }
  CsrPmemFree();
  return;
}

