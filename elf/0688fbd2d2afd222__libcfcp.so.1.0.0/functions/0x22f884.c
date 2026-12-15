// 功能：CpUartHandler：检查 AndRestDevice。
// rea decompile_all
// name: mmi::cp::CpUartHandler::checkAndRestDevice
// address: 0x22f884
// body: available
// range: 0x22f884-0x22fb9f inclusive
// range: 0x22fbdc-0x22fbeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpUartHandler::checkAndRestDevice() */

void __thiscall mmi::cp::CpUartHandler::checkAndRestDevice(CpUartHandler *this)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  long lVar5;
  string asStack_2c8 [128];
  ofstream aoStack_248 [520];
  allocator aaStack_40 [8];
  duration<long,std::ratio<1l,1000l>> adStack_38 [12];
  int local_2c;
  duration<long,std::ratio<1l,1l>> adStack_28 [12];
  int local_1c;
  duration<long,std::ratio<1l,1000l>> adStack_18 [12];
  int local_c;
  FILE *local_8;
  
  if (*(int *)(this + 0xf8) == 3) {
    local_8 = popen("lsusb","r");
    if (local_8 != (FILE *)0x0) {
      std::allocator<char>::allocator();
                    /* try { // try from 0022f8e4 to 0022f8e7 has its CatchHandler @ 0022fba0 */
      std::__cxx11::string::string(asStack_2c8,"",aaStack_40);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
                    /* try { // try from 0022f8fc to 0022f993 has its CatchHandler @ 0022fbb4 */
      while (pcVar4 = fgets((char *)aoStack_248,0x80,local_8), pcVar4 != (char *)0x0) {
        std::__cxx11::string::operator+=(asStack_2c8,(char *)aoStack_248);
      }
      pclose(local_8);
      lVar5 = std::__cxx11::string::find(asStack_2c8,"2ecc:3004",0);
      if (lVar5 != -1) {
        _mmi_vlog(6,PTR_s_CpUart_0027f3e0,0x89,"Device is in burn mode (PID: 3004), skipping reset")
        ;
        local_2c = 500;
        std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_38,&local_2c);
        std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_38);
      }
      std::__cxx11::string::~string(asStack_2c8);
      if (lVar5 != -1) {
        return;
      }
    }
    iVar2 = FUN_002321b0("/sys/class/net/usb0",asStack_2c8);
    if (iVar2 == 0) {
      _mmi_vlog(6,PTR_s_CpUart_0027f3e0,0x94,"USB0 interface exists, no reset required.");
    }
    else {
      _mmi_vlog(6,PTR_s_CpUart_0027f3e0,0x98,"USB0 interface not found, resetting device...");
      std::ofstream::ofstream(aoStack_248);
      uVar3 = std::operator|(0x10,0x20);
                    /* try { // try from 0022fa48 to 0022fb93 has its CatchHandler @ 0022fbc8 */
      std::ofstream::open(aoStack_248,"/sys/class/gpio/gpio233/value",uVar3);
      cVar1 = std::ofstream::is_open();
      if (cVar1 == '\0') {
        _mmi_vlog(3,PTR_s_CpUart_0027f3e0,0xb5,"Failed to open GPIO 233 for reset");
      }
      else {
        std::operator<<((ostream *)aoStack_248,"0");
        std::ofstream::close();
        _mmi_vlog(6,PTR_s_CpUart_0027f3e0,0xa2,"Sent reset signal (0) to GPIO 233");
        local_1c = 1;
        std::chrono::duration<long,std::ratio<1l,1l>>::duration<int,void>(adStack_28,&local_1c);
        std::this_thread::sleep_for<long,std::ratio<1l,1l>>((duration *)adStack_28);
        uVar3 = std::operator|(0x10,0x20);
        std::ofstream::open(aoStack_248,"/sys/class/gpio/gpio233/value",uVar3);
        cVar1 = std::ofstream::is_open();
        if (cVar1 == '\0') {
          _mmi_vlog(3,PTR_s_CpUart_0027f3e0,0xb2,"Failed to open GPIO 233 for enabling");
        }
        else {
          std::operator<<((ostream *)aoStack_248,"1");
          std::ofstream::close();
          _mmi_vlog(6,PTR_s_CpUart_0027f3e0,0xad,"Sent enable signal (1) to GPIO 233");
          local_c = 500;
          std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_18,&local_c);
          std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_18);
        }
      }
      std::ofstream::~ofstream(aoStack_248);
    }
  }
  return;
}

