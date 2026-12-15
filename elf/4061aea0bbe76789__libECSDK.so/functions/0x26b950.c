// 功能：功能未能确认；可见对 ecLog、fopen 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::uploadFile
// address: 0x26b950
// body: available
// range: 0x26b950-0x26bcd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::uploadFile(CarbitECSDK::OTAManager::OTAFile const&,
   std::__cxx11::string&) */

undefined4 __thiscall
CarbitECSDK::OTAManager::uploadFile(OTAManager *this,OTAFile *param_1,string *param_2)

{
  size_t __size;
  int iVar1;
  FILE *__stream;
  ulong uVar2;
  size_t sVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined1 *local_c880;
  ulong local_c878;
  undefined1 local_c870 [16];
  undefined1 *local_c860;
  undefined8 uStack_c858;
  undefined1 local_c850 [16];
  undefined1 *local_c840;
  undefined8 uStack_c838;
  undefined1 local_c830 [16];
  undefined1 *local_c820 [2];
  undefined1 auStack_c810 [16];
  undefined1 auStack_c800 [51200];
  
  ecLog(1,1,"DEBUG","[OTAManager]uploadFile: fileName=%s, filePath=%s",
        *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x50));
  local_c870[0] = 0;
  local_c880 = local_c870;
  local_c860 = local_c850;
  local_c840 = local_c830;
  local_c878 = 0;
  uStack_c858 = 0;
  local_c850[0] = 0;
  uStack_c838 = 0;
  local_c830[0] = 0;
                    /* try { // try from 0026b9e0 to 0026bcd3 has its CatchHandler @ 0026bcd8 */
  __stream = fopen(*(char **)(param_1 + 0x50),"rb");
  if (__stream == (FILE *)0x0) {
    ecLog(1,4,"ERROR","[OTAManager]uploadFile: failed to open %s",*(undefined8 *)(param_1 + 0x50));
  }
  else {
    fseek(__stream,0,2);
    uVar2 = ftell(__stream);
    fseek(__stream,0,0);
    std::__cxx11::string::_M_replace((string *)&local_c880,0,local_c878,"PASV",4);
    iVar1 = sendFtpCommand(this,(string *)&local_c880,(string *)&local_c860);
    if (iVar1 == 0) {
      std::__cxx11::string::assign((string *)&local_c880,"type i");
      iVar1 = sendFtpCommand(this,(string *)&local_c880,(string *)&local_c860);
      if (iVar1 == 0) {
        std::__cxx11::string::assign((string *)&local_c880,"STOR ");
        std::__cxx11::string::_M_append
                  ((string *)&local_c880,*(char **)(param_1 + 0x30),*(ulong *)(param_1 + 0x38));
        std::operator+("/",(string *)(param_1 + 0x30));
        std::__cxx11::string::operator=(param_2,(string *)local_c820);
        if (local_c820[0] != auStack_c810) {
          operator_delete(local_c820[0]);
        }
        iVar1 = sendFtpCommand(this,(string *)&local_c880,(string *)&local_c860);
        if (iVar1 == 0) {
          iVar1 = openFtpDataConnection(this);
          if (iVar1 == 0) {
            for (uVar5 = uVar2; this[0x128] != (OTAManager)0x0 && 0 < (long)uVar5;
                uVar5 = uVar5 - (long)(int)__size) {
              __size = uVar5;
              if (0xc800 < uVar5) {
                __size = 0xc800;
              }
              sVar3 = fread(auStack_c800,__size,1,__stream);
              if (sVar3 == 0) break;
              iVar1 = (**(code **)(**(long **)(this + 0x138) + 0x38))
                                (*(long **)(this + 0x138),auStack_c800,__size & 0xffffffff,1);
              if (iVar1 != (int)__size) {
                ecLog(1,4,"ERROR","[OTAManager]uploadFile: failed to send %d bytes of data",
                      __size & 0xffffffff);
                break;
              }
            }
            fclose(__stream);
            if (uVar2 == 0) {
              Util::sleep(0xfa);
              ecLog(1,2,&DAT_003e7610,
                    "[OTAManager]uploadFile: fileLength is 0, so Deferred close data socket");
            }
            closeFtpDataConnection(this);
            recvFtpCommandReply(this,(string *)&local_c860);
            uVar4 = 0;
            goto LAB_0026baf4;
          }
          ecLog(1,4,"ERROR","[OTAManager]uploadFile: failed to openFtpDataConnection");
        }
        else {
          ecLog(1,4,"ERROR","[OTAManager]uploadFile: failed to send STOR for %s",
                *(undefined8 *)(param_1 + 0x30));
        }
      }
      else {
        ecLog(1,4,"ERROR","[OTAManager]uploadFile: failed to send type i");
      }
    }
    else {
      ecLog(1,4,"ERROR","[OTAManager]uploadFile: failed to send PASV");
    }
  }
  uVar4 = 0xfffffffd;
LAB_0026baf4:
  if (local_c840 != local_c830) {
    operator_delete(local_c840);
  }
  if (local_c860 != local_c850) {
    operator_delete(local_c860);
  }
  if (local_c880 != local_c870) {
    operator_delete(local_c880);
  }
  return uVar4;
}

