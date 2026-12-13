// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr、IspCreate 的调用。
// rea decompile_all
// name: H264Init
// address: 0x11de40
// body: available
// range: 0x11de40-0x11e247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 H264Init(long param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  *(undefined8 *)(param_1 + 0x1660) = *(undefined8 *)(param_2 + 0x20);
  uVar3 = CdcVeGetGroupRegAddr(*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x30),0);
  *(undefined8 *)(param_1 + 8) = uVar3;
  *(long *)(param_1 + 0x10) = *(long *)(param_1 + 8) + 0xb00;
  uVar3 = IspCreate();
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  SetIspBaseAddress(*(undefined8 *)(param_1 + 0x40),*(long *)(param_1 + 8) + 0xa00);
  if (*(long *)(param_1 + 0x40) == 0) {
    BitStreamDestroy(*(undefined8 *)(param_1 + 0x1378));
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mh264Context->isp is NULL\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264Init",0x86a);
    }
    uVar3 = 6;
  }
  else {
    memcpy((void *)(param_1 + 0xee0),param_2,0x40);
    if ((*(uint *)(param_1 + 0xee8) & 0xf) == 0) {
      *(undefined4 *)(param_1 + 0x138) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x138) = 0;
    }
    if ((*(int *)(param_1 + 0xf88) == 0x5a) || (*(int *)(param_1 + 0xf88) == 0x10e)) {
      uVar2 = *(undefined4 *)(param_1 + 0xeec);
      *(undefined4 *)(param_1 + 0xeec) = *(undefined4 *)(param_1 + 0xef0);
      *(undefined4 *)(param_1 + 0xef0) = uVar2;
    }
    *(undefined1 *)(param_1 + 0xf60) = *(undefined1 *)(param_1 + 0xf18);
    *(uint *)(param_1 + 0xf20) = *(int *)(param_1 + 0xeec) + 0xfU & 0xfffffff0;
    *(uint *)(param_1 + 0xf24) = *(int *)(param_1 + 0xef0) + 0xfU & 0xfffffff0;
    *(uint *)(param_1 + 0xf30) = *(int *)(param_1 + 0xee4) + 0xfU >> 4;
    *(uint *)(param_1 + 0xf34) = *(int *)(param_1 + 0xee8) + 0xfU >> 4;
    *(uint *)(param_1 + 0xf38) = *(int *)(param_1 + 0xeec) + 0xfU >> 4;
    *(uint *)(param_1 + 0xf3c) = *(int *)(param_1 + 0xef0) + 0xfU >> 4;
    *(undefined4 *)(param_1 + 0xf6c) = *(undefined4 *)(param_1 + 0xef4);
    iVar1 = h264_check_capability(param_1);
    if (iVar1 < 0) {
      uVar3 = 3;
    }
    else if (*(char *)(param_1 + 0xf60) == '\0') {
      iVar1 = H264InitMemory(param_1);
      if (iVar1 < 0) {
        uVar3 = 6;
      }
      else {
        **(undefined1 **)(param_1 + 0x1378) = *param_2;
        if (*(int *)(param_1 + 0x18f8) != 0) {
          *(char *)(param_1 + 0x3a3) = *(char *)(param_1 + 0x3a3) + '\x01';
          *(char *)(param_1 + 0x3c5) = *(char *)(param_1 + 0x3c5) + '\x01';
          *(char *)(param_1 + 0x3c6) = *(char *)(param_1 + 0x3c6) + '\x01';
        }
        if ((*(int *)(param_1 + 0x18f8) < 5) && (0 < *(int *)(param_1 + 0x18f8))) {
          *(undefined4 *)(param_1 + 0x18f8) = 5;
        }
        else if (*(int *)(param_1 + 0xf70) <= *(int *)(param_1 + 0x18f8)) {
          *(undefined4 *)(param_1 + 0x18f8) = 0;
        }
        h264_init_regInfo(param_1);
        init_rc_param(param_1);
        uVar2 = _RCInitQuene(param_1 + 0x670);
        *(undefined4 *)(param_1 + 0x60c) = uVar2;
        *(undefined4 *)(param_1 + 0x608) = *(undefined4 *)(param_1 + 0x60c);
        _H264InitPoc(param_1);
        CdcVeLock(*(undefined8 *)(param_1 + 0xf08),*(undefined8 *)(param_1 + 0xf10));
        h264_init_sps_pps(param_1);
        CdcVeUnLock(*(undefined8 *)(param_1 + 0xf08),*(undefined8 *)(param_1 + 0xf10));
        uVar3 = 0;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: vencoder only write back thumb yuv not to encode\n\n",_close,
               "cedarc","H264Init",0x893);
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}

