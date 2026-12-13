// 功能：功能未能确认；可见对 open64、ioctl 的调用。
// rea decompile_all
// name: FUN_00100c5c
// address: 0x100c5c
// body: available
// range: 0x100c5c-0x100e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dba76318bb57d345943c37368890fae89b7c77bcf6472f8b90e56ff3ca463b3f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00100c5c(long param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  char *__file;
  uint local_8;
  uint local_4;
  
  __file = *(char **)(param_1 + 0x80);
  bVar1 = __file == (char *)0x0;
  if (bVar1) {
    __file = "/dev/dsp";
  }
  iVar2 = open64(__file,1);
  *(int *)(param_1 + 0x18) = iVar2;
  if (iVar2 < 0) {
    if (!bVar1) {
      if (((*(uint *)(param_1 + 0xb0) | *(uint *)(param_1 + 0x88)) >> 3 & 1) == 0) {
        fprintf(_stderr,"[src/libout123/modules/oss.c:%i] error: Can\'t open %s!\n",0xb2,__file);
        return 0xffffffff;
      }
      return 0xffffffff;
    }
    iVar2 = open64("/dev/sound/dsp",1);
    *(int *)(param_1 + 0x18) = iVar2;
    if (iVar2 < 0) {
      if (((*(uint *)(param_1 + 0xb0) | *(uint *)(param_1 + 0x88)) >> 3 & 1) == 0) {
        fprintf(_stderr,
                "[src/libout123/modules/oss.c:%i] error: Can\'t open default sound device!\n",0xae);
        return 0xffffffff;
      }
      return 0xffffffff;
    }
  }
  iVar2 = ioctl(*(int *)(param_1 + 0x18),0x5000,0);
  if ((iVar2 < 0) && (((*(uint *)(param_1 + 0xb0) | *(uint *)(param_1 + 0x88)) >> 3 & 1) == 0)) {
    fprintf(_stderr,"[src/libout123/modules/oss.c:%i] error: Can\'t reset audio!\n",0x81);
  }
  iVar2 = FUN_00100a90(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xa4));
  if ((iVar2 == -1) || (iVar2 = FUN_00100a28(param_1), iVar2 == -1)) {
LAB_00100d78:
    close(*(int *)(param_1 + 0x18));
    return 0xffffffff;
  }
  if (-1 < *(long *)(param_1 + 0x90)) {
    local_4 = (uint)*(long *)(param_1 + 0x90);
    iVar2 = ioctl(*(int *)(param_1 + 0x18),0xc0045002);
    if (iVar2 < 0) goto LAB_00100d78;
  }
  if (-1 < *(long *)(param_1 + 0x98)) {
    iVar2 = ioctl(*(int *)(param_1 + 0x18),0x80044dfe,&local_8);
    if (iVar2 < 0) {
      if (((*(uint *)(param_1 + 0xb0) | *(uint *)(param_1 + 0x88)) >> 3 & 1) == 0) {
        fprintf(_stderr,
                "[src/libout123/modules/oss.c:%i] error: audio/gain: Can\'t get audio device features list.\n"
                ,0xc0);
      }
    }
    else {
      if ((local_8 >> 4 & 1) == 0) {
        if ((local_8 & 1) == 0) {
          if (((*(uint *)(param_1 + 0xb0) | *(uint *)(param_1 + 0x88)) >> 3 & 1) == 0) {
            fprintf(_stderr,
                    "[src/libout123/modules/oss.c:%i] error: audio/gain: setable Volume/PCM-Level not supported by your audio device: %#04x\n"
                    ,199,local_8);
          }
          goto LAB_00100e04;
        }
        uVar3 = 0x4d00;
        local_4 = (uint)*(undefined8 *)(param_1 + 0x98);
        local_4 = local_4 | local_4 << 8;
      }
      else {
        uVar3 = 0x4d04;
        local_4 = (uint)*(undefined8 *)(param_1 + 0x98);
        local_4 = local_4 | local_4 << 8;
      }
      ioctl(*(int *)(param_1 + 0x18),uVar3 | 0xc0040000);
    }
  }
LAB_00100e04:
  return *(undefined4 *)(param_1 + 0x18);
}

