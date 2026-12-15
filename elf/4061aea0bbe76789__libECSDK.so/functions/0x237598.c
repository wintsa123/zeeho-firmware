// 功能：DeviceManager：查询 Devices。
// rea decompile_all
// name: CarbitECSDK::DeviceManager::queryDevices
// address: 0x237598
// body: available
// range: 0x237598-0x237743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::DeviceManager::queryDevices(CarbitECSDK::ECDevice**, int*) */

undefined4 __thiscall
CarbitECSDK::DeviceManager::queryDevices(DeviceManager *this,ECDevice **param_1,int *param_2)

{
  int iVar1;
  DeviceManager DVar2;
  int iVar3;
  undefined4 uVar4;
  ECDevice *__dest;
  void *__src;
  int local_c8 [35];
  undefined2 local_3c;
  undefined8 local_3a;
  undefined8 uStack_32;
  undefined8 local_2a;
  undefined8 uStack_22;
  undefined8 local_1a;
  undefined8 uStack_12;
  undefined4 local_a;
  undefined2 local_6;
  
  *param_1 = (ECDevice *)0x0;
  *param_2 = 0;
  DVar2 = this[0x11];
  iVar3 = checkDevice(this);
  iVar1 = *param_2;
  if (DVar2 != (DeviceManager)0x0) {
    iVar1 = iVar1 + 1;
    *param_2 = iVar1;
  }
  if (iVar3 != 0xe) {
    iVar1 = iVar1 + 1;
    *param_2 = iVar1;
  }
  uVar4 = 0;
  if (iVar1 != 0) {
    __dest = malloc((long)iVar1 * 0xc4);
    if (__dest != (ECDevice *)0x0) {
      *param_1 = __dest;
      if (DVar2 != (DeviceManager)0x0) {
        __src = memcpy(local_c8,&DAT_003f6c78,0xc4);
        memcpy(__dest,__src,0xc4);
      }
      if (iVar3 != 0xe) {
        local_c8[1] = 0;
        local_c8[2] = 0;
        local_c8[3] = 0;
        local_c8[4] = 0;
        local_c8[5] = 0;
        local_c8[6] = 0;
        local_c8[7] = 0;
        local_c8[8] = 0;
        local_c8[9] = 0;
        local_c8[10] = 0;
        local_c8[0xb] = 0;
        local_c8[0xc] = 0;
        local_c8[0xd] = 0;
        local_c8[0xe] = 0;
        local_c8[0xf] = 0;
        local_c8[0x10] = 0;
        local_c8[0x11] = 0;
        local_c8[0x12] = 0;
        local_c8[0x13] = 0;
        local_c8[0x14] = 0;
        local_c8[0x15] = 0;
        local_c8[0x16] = 0;
        local_c8[0x17] = 0;
        local_c8[0x18] = 0;
        local_c8[0x19] = 0;
        local_c8[0x1a] = 0;
        local_c8[0x1b] = 0;
        local_c8[0x1c] = 0;
        local_c8[0x1d] = 0;
        local_c8[0x1e] = 0;
        local_c8[0x1f] = 0;
        local_c8[0x20] = 0;
        local_3c = 0x31;
        local_c8[0x21] = 0x2e373231;
        local_c8[0x22] = 0x2e302e30;
        local_6 = 0;
        local_3a = 0;
        uStack_32 = 0;
        local_2a = 0;
        uStack_22 = 0;
        local_1a = 0;
        uStack_12 = 0;
        local_a = 0;
        local_c8[0] = iVar3;
        memcpy(__dest + (long)(int)(uint)(DVar2 != (DeviceManager)0x0) * 0xc4,local_c8,0xc4);
      }
      if (DAT_004f1ac8 != (void *)0x0) {
        free(DAT_004f1ac8);
      }
      DAT_004f1ac8 = __dest;
      return 0;
    }
    ecLog(1,4,"ERROR","[DeviceManager]queryDevices: failed to malloc a memory");
    uVar4 = 0xfffffffd;
    *param_2 = 0;
  }
  return uVar4;
}

