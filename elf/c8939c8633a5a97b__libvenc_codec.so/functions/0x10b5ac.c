// 功能：功能未能确认；可见对 CdcVeLock、CdcVeReset 的调用。
// rea decompile_all
// name: EncIspFunction
// address: 0x10b5ac
// body: available
// range: 0x10b5ac-0x10bbc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int EncIspFunction(ulong *param_1,ulong *param_2,ulong *param_3,long param_4)

{
  undefined4 local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  undefined4 local_f8;
  undefined4 local_f0;
  ulong local_e8;
  ulong local_e0;
  ulong local_d8;
  ulong local_d0;
  ulong local_c8;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_84;
  ulong local_78;
  ulong local_70;
  undefined1 local_3f;
  undefined4 *local_20;
  uint local_14;
  ulong local_10;
  ulong *local_8;
  
  local_10 = param_1[0x29];
  local_14 = 0;
  local_8 = param_1;
  CdcVeLock(param_1[0x2a],param_1[0x2b]);
  CdcVeReset(local_8[0x2a],local_8[0x2b]);
  CdcVeEnableVe(local_8[0x2a],local_8[0x2b]);
  memset(&local_110,0,0xf0);
  local_84 = *(int *)(param_4 + 8);
  local_b4 = *(int *)(param_4 + 0x28);
  local_b8 = *(int *)(param_4 + 0x2c);
  local_110 = *(undefined4 *)(param_4 + 4);
  local_f0 = (undefined4)param_2[6];
  local_3f = 1;
  local_fc = (uint)param_2[5] >> 4;
  local_10c = (uint)param_2[5] >> 3;
  local_108 = *(uint *)((long)param_2 + 0x2c) >> 3;
  local_104 = (uint)param_3[5] >> 3;
  local_100 = *(uint *)((long)param_3 + 0x2c) >> 3;
  local_e8 = *param_2;
  local_e0 = param_2[1];
  local_d8 = param_2[2];
  local_d0 = *param_3;
  local_c8 = param_3[1];
  local_f8 = 1;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: in phy : %lx, %lx, %lx, out phy: %lx, %lx\n",_BitStreamReset,"cedarc",
           "EncIspFunction",0x66e,local_e8,local_e0,local_d8,local_d0,local_c8);
  }
  if ((0x2110f < (uint)local_8[0x2c]) && ((local_b4 != 0 || (local_b8 != 0)))) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: not surpport colorspace transform: 0x%x\n",___gmon_start__,"cedarc",
             "EncIspFunction",0x673,(uint)local_8[0x2c]);
    }
    local_b4 = 0;
    local_b8 = 0;
  }
  if (((uint)local_8[0x2c] < 0x21010) && (local_84 == 1)) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: not support horizonflip: 0x%x\n\n",___gmon_start__,"cedarc",
             "EncIspFunction",0x67a,(uint)local_8[0x2c]);
    }
    local_84 = 0;
  }
  if (*(int *)(param_4 + 0x18) == 1) {
    prepareForCrop(local_8,&local_110,*(undefined8 *)(param_4 + 0x20));
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: offset = %d, %d\n",_BitStreamReset,"cedarc","EncIspFunction",0x682,
           local_c0,local_bc);
  }
  if ((*(int *)(param_4 + 0xc) == 1) &&
     (local_14 = prepareForOverlayer(local_8,*(undefined8 *)(param_4 + 0x10)), local_14 == 0)) {
    local_78 = local_8[0x2e];
    local_70 = local_8[0x30];
    local_14 = UpdateIspOverlayInfo
                         (&local_110,*(undefined8 *)(param_4 + 0x10),local_8[0x2d],local_8[0x2f],
                          *(undefined4 *)((long)local_8 + 0x18c));
    if ((int)local_14 < 0) {
      return local_14;
    }
    __EncAdapterMemFlushCache(local_10,local_8[0x2f],*(undefined4 *)((long)local_8 + 0x18c));
    __EncAdapterMemFlushCache(local_10,local_8[0x2d],(int)local_8[0x31]);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: isp->ispBaseAdddress = 0x%lx\n",_BitStreamReset,"cedarc",
           "EncIspFunction",0x697,*local_8);
  }
  if (((int)local_8[0x2c] == 0x1651) || ((uint)local_8[0x2c] < 0x1634)) {
    SetIspRegister_old_version(local_8,&local_110);
  }
  else {
    SetIspRegister(local_8,&local_110);
  }
  if ((int)local_8[0x32] == 1) {
    EncAdapterPrintTopVEReg(*local_8 - 0xa00);
    EncAdapterPrintEncReg(*local_8 - 0xa00);
    EncAdapterPrintIspReg(*local_8 - 0xa00);
  }
  *(byte *)((long)local_8 + 0x3c) = *(byte *)((long)local_8 + 0x3c) | 1;
  local_20 = (undefined4 *)((long)local_8 + 0x3c);
  *(undefined4 *)(*local_8 + 0xc) = *local_20;
  local_14 = CdcVeWaitInterrupt(local_8[0x2a],local_8[0x2b]);
  if ((int)local_14 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mve time out when call isp function, ret = %d\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","EncIspFunction",0x6ac,
             (ulong)local_14);
    }
    EncAdapterPrintTopVEReg(*local_8 - 0xa00);
    EncAdapterPrintEncReg(*local_8 - 0xa00);
    EncAdapterPrintIspReg(*local_8 - 0xa00);
  }
  CdcVeDisableVe(local_8[0x2a],local_8[0x2b]);
  CdcVeUnLock(local_8[0x2a],local_8[0x2b]);
  return 0;
}

