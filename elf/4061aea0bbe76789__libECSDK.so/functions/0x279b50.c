// 功能：WifiManager：创建 WifiSocket。
// rea decompile_all
// name: CarbitECSDK::WifiManager::createWifiSocket
// address: 0x279b50
// body: available
// range: 0x279b50-0x27a047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::WifiManager::createWifiSocket(unsigned short&) */

undefined8 __thiscall CarbitECSDK::WifiManager::createWifiSocket(WifiManager *this,ushort *param_1)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 local_2c;
  undefined8 local_28;
  sockaddr local_20;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar3 = socket(2,1,0);
  *(int *)this = iVar3;
  if (iVar3 < 0) {
    ecLog(1,4,"ERROR","[WifiService]createWifiSocket:fail to create socket");
    ecLog(0x100000,2,&DAT_003e7610,"[WifiService]createWifiSocket:fail to create socket");
  }
  else {
    local_2c = 1;
    iVar3 = setsockopt(iVar3,1,2,&local_2c,4);
    if (iVar3 == 0) {
      ecLog(1,1,"DEBUG","[WifiService]createWifiSocket:try to setsockopt SO_REUSEPORT");
      iVar3 = setsockopt(*(int *)this,1,0xf,&local_2c,4);
      if (iVar3 != 0) {
        piVar5 = __errno_location();
        iVar4 = *piVar5;
        pcVar6 = strerror(iVar4);
        ecLog(1,4,"ERROR",
              "[WifiService]createWifiSocket:fail to setsockopt SO_REUSEPORT, ret=%d,errno=%d, %s",
              iVar3,iVar4,pcVar6);
        iVar4 = *piVar5;
        pcVar6 = strerror(iVar4);
        ecLog(0x100000,2,&DAT_003e7610,
              "[WifiService]createWifiSocket:fail to setsockopt SO_REUSEPORT, ret=%d,errno=%d, %s",
              iVar3,iVar4,pcVar6);
      }
      local_20.sa_data[2] = '\0';
      local_20.sa_data[3] = '\0';
      local_20.sa_data[4] = '\0';
      local_20.sa_data[5] = '\0';
      local_20.sa_data[6] = '\0';
      local_20.sa_data[7] = '\0';
      local_20.sa_data[8] = '\0';
      local_20.sa_data[9] = '\0';
      local_28 = 1;
      local_20.sa_data._0_2_ = *param_1 >> 8 | *param_1 << 8;
      local_20.sa_data[10] = '\0';
      local_20.sa_data[0xb] = '\0';
      local_20.sa_data[0xc] = '\0';
      local_20.sa_data[0xd] = '\0';
      local_20.sa_family = 2;
      iVar3 = ioctl(*(int *)this,0x5421);
      if (iVar3 < 0) {
        ecLog(1,4,"ERROR","[WifiService]ioctl: failed to ioctl block");
        ecLog(0x100000,2,&DAT_003e7610,"[WifiService]ioctl: failed to ioctl block");
      }
      else {
        local_10 = 1;
        uStack_8 = 0;
        iVar3 = setsockopt(*(int *)this,1,0x15,&local_10,0x10);
        if (iVar3 == 0) {
          iVar3 = 10;
          iVar4 = setsockopt(*(int *)this,1,0x14,&local_10,0x10);
          if (iVar4 == 0) {
            do {
              iVar4 = bind(*(int *)this,&local_20,0x10);
              if (iVar4 != -1) {
                iVar3 = listen(*(int *)this,5);
                if (iVar3 == -1) {
                  piVar5 = __errno_location();
                  pcVar6 = strerror(*piVar5);
                  ecLog(1,4,"ERROR","[WifiService]createWifiSocket:listen socket failed, %s",pcVar6)
                  ;
                  pcVar6 = strerror(*piVar5);
                  ecLog(0x100000,2,&DAT_003e7610,
                        "[WifiService]createWifiSocket:listen socket failed, %s",pcVar6);
                  return 0xfffffffd;
                }
                return 0;
              }
              piVar5 = __errno_location();
              iVar4 = *piVar5;
              uVar2 = *param_1;
              pcVar6 = strerror(iVar4);
              ecLog(1,4,"ERROR",
                    "[WifiManager]createWifiSocket: failed to bind, port=%d, error=%d, %s",uVar2,
                    iVar4,pcVar6);
              iVar4 = *piVar5;
              uVar2 = *param_1;
              pcVar6 = strerror(iVar4);
              ecLog(0x100000,2,&DAT_003e7610,
                    "[WifiManager]createWifiSocket: failed to bind, port=%d, error=%d, %s",uVar2,
                    iVar4,pcVar6);
              iVar3 = iVar3 + -1;
              uVar1 = *param_1 + 1;
              *param_1 = (ushort)uVar1;
              local_20.sa_data._0_2_ = (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff) << 8);
            } while (iVar3 != 0);
            ecLog(1,4,"ERROR","[WifiService]createWifiSocket:bind socket failed, retry to max");
            ecLog(0x100000,2,&DAT_003e7610,
                  "[WifiService]createWifiSocket:bind socket failed, retry to max");
          }
          else {
            piVar5 = __errno_location();
            pcVar6 = strerror(*piVar5);
            ecLog(1,4,"ERROR","[WifiService]open: failed to setsockopt SO_SNDTIMEO, rt=%d, %s",iVar4
                  ,pcVar6);
          }
        }
        else {
          piVar5 = __errno_location();
          pcVar6 = strerror(*piVar5);
          ecLog(1,4,"ERROR","[WifiService]open: failed to setsockopt SO_SNDTIMEO, rt=%d, %s",iVar3,
                pcVar6);
        }
      }
    }
    else {
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      pcVar6 = strerror(iVar4);
      ecLog(1,4,"ERROR",
            "[WifiService]createWifiSocket:fail to setsockopt SO_REUSEADDR, ret=%d,errno=%d, %s",
            iVar3,iVar4,pcVar6);
      iVar4 = *piVar5;
      pcVar6 = strerror(iVar4);
      ecLog(0x100000,2,&DAT_003e7610,
            "[WifiService]createWifiSocket:fail to setsockopt SO_REUSEADDR, ret=%d,errno=%d, %s",
            iVar3,iVar4,pcVar6);
    }
  }
  return 0xfffffffd;
}

