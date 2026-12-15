// 功能：功能未能确认；记录 log_fourG_monitor 日志“exit monitor loop, serial port closed success”。
// rea decompile_all
// name: mmi::log::FourGMonitor::monitorLoop
// address: 0x188888
// body: available
// range: 0x188888-0x188f53 inclusive
// range: 0x188fac-0x188fbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::FourGMonitor::monitorLoop() */

void __thiscall mmi::log::FourGMonitor::monitorLoop(FourGMonitor *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  char *pcVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  string asStack_1148 [32];
  string asStack_1128 [32];
  string asStack_1108 [32];
  fd_set *local_10e8;
  char acStack_10e0 [4096];
  timeval local_e0;
  fd_set local_d0;
  uint local_4c;
  duration<long,std::ratio<1l,1000l>> adStack_48 [12];
  int local_3c;
  allocator aaStack_38 [8];
  allocator aaStack_30 [8];
  duration<long,std::ratio<1l,1000l>> adStack_28 [12];
  int local_1c;
  long local_18;
  ulong local_10;
  int local_8;
  uint local_4;
  
  local_4c = 0xffffffff;
  memset(acStack_10e0,0,0x1000);
  _mmi_vlog(6,"log_fourG_monitor",0x72,&DAT_0019ae18,"/dev/ttyGSM4");
LAB_001888ec:
  do {
    cVar5 = std::atomic<bool>::load((atomic<bool> *)this,2);
    if (cVar5 == '\0') {
      if (-1 < (int)local_4c) {
        close(local_4c);
      }
      printRemainLog();
      std::atomic<bool>::store((atomic<bool> *)this,0,3);
      _mmi_vlog(6,"log_fourG_monitor",0xd0,"exit monitor loop, serial port closed success");
      return;
    }
    if ((int)local_4c < 0) {
      cVar5 = openSerialPort(this,(int *)&local_4c);
      if (cVar5 != '\x01') {
        local_3c = 3000;
        std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_48,&local_3c);
        std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration_conflict *)adStack_48);
        goto LAB_001888ec;
      }
      local_10e8 = &local_d0;
      for (local_4 = 0; local_4 < 0x10; local_4 = local_4 + 1) {
        local_10e8->fds_bits[local_4] = 0;
      }
      uVar2 = local_4c + 0x3f;
      if (-1 < (int)local_4c) {
        uVar2 = local_4c;
      }
      uVar1 = local_4c & 0x3f;
      if (-1 < (int)-local_4c) {
        uVar1 = -(-local_4c & 0x3f);
      }
      local_d0.fds_bits[(int)uVar2 >> 6] =
           local_d0.fds_bits[(int)uVar2 >> 6] | 1L << ((ulong)uVar1 & 0x3f);
    }
    local_e0.tv_sec = 0;
    local_e0.tv_usec = 50000;
    local_8 = select(local_4c + 1,&local_d0,(fd_set *)0x0,(fd_set *)0x0,&local_e0);
    if (local_8 < 0) {
      piVar6 = __errno_location();
      if (*piVar6 == 4) {
        uVar2 = local_4c + 0x3f;
        if (-1 < (int)local_4c) {
          uVar2 = local_4c;
        }
        uVar1 = local_4c & 0x3f;
        if (-1 < (int)-local_4c) {
          uVar1 = -(-local_4c & 0x3f);
        }
        local_d0.fds_bits[(int)uVar2 >> 6] =
             local_d0.fds_bits[(int)uVar2 >> 6] | 1L << ((ulong)uVar1 & 0x3f);
      }
      else {
        piVar6 = __errno_location();
        iVar3 = *piVar6;
        piVar6 = __errno_location();
        pcVar7 = strerror(*piVar6);
        _mmi_vlog(3,"log_fourG_monitor",0x8a,"select serial port failed! errno=%d, msg=%s",iVar3,
                  pcVar7);
LAB_00188e84:
        _mmi_vlog(4,"log_fourG_monitor",0xc2,"serial port abnormal, prepare reconnect...");
        if (-1 < (int)local_4c) {
          close(local_4c);
          local_4c = 0xffffffff;
        }
        printRemainLog();
        local_1c = 3000;
        std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_28,&local_1c);
        std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration_conflict *)adStack_28);
      }
    }
    else if (local_8 == 0) {
      uVar2 = local_4c + 0x3f;
      if (-1 < (int)local_4c) {
        uVar2 = local_4c;
      }
      uVar1 = local_4c & 0x3f;
      if (-1 < (int)-local_4c) {
        uVar1 = -(-local_4c & 0x3f);
      }
      local_d0.fds_bits[(int)uVar2 >> 6] =
           local_d0.fds_bits[(int)uVar2 >> 6] | 1L << ((ulong)uVar1 & 0x3f);
    }
    else {
      uVar2 = local_4c + 0x3f;
      if (-1 < (int)local_4c) {
        uVar2 = local_4c;
      }
      uVar1 = local_4c & 0x3f;
      if (-1 < (int)-local_4c) {
        uVar1 = -(-local_4c & 0x3f);
      }
      if ((local_d0.fds_bits[(int)uVar2 >> 6] & 1L << ((ulong)uVar1 & 0x3f)) != 0) {
        local_10 = 0;
        do {
          memset(acStack_10e0,0,0x1000);
          uVar8 = read(local_4c,acStack_10e0,0xfff);
          local_10 = uVar8;
          if ((long)uVar8 < 1) {
            if (uVar8 == 0) {
              _mmi_vlog(3,"log_fourG_monitor",0xb3,"serial port %s read EOF, device disconnected!",
                        "/dev/ttyGSM4");
              goto LAB_00188e84;
            }
            piVar6 = __errno_location();
            if (((*piVar6 != 4) && (piVar6 = __errno_location(), *piVar6 != 0xb)) &&
               (piVar6 = __errno_location(), *piVar6 != 0xb)) {
              piVar6 = __errno_location();
              iVar3 = *piVar6;
              piVar6 = __errno_location();
              pcVar7 = strerror(*piVar6);
              _mmi_vlog(3,"log_fourG_monitor",0xb9,"read serial port failed! errno=%d, msg=%s",iVar3
                        ,pcVar7);
              goto LAB_00188e84;
            }
          }
          else {
            acStack_10e0[uVar8] = '\0';
            std::allocator<char>::allocator();
                    /* try { // try from 00188c24 to 00188c27 has its CatchHandler @ 00188f54 */
            std::__cxx11::string::string(asStack_1148,acStack_10e0,uVar8,aaStack_38);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
            local_18 = 0;
            std::allocator<char>::allocator();
                    /* try { // try from 00188c58 to 00188c5b has its CatchHandler @ 00188f6c */
            std::__cxx11::string::string(asStack_1128,"\n",aaStack_30);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
            while (local_18 = std::__cxx11::string::find(asStack_1148,asStack_1128,0),
                  local_18 != -1) {
                    /* try { // try from 00188ca8 to 00188cab has its CatchHandler @ 00188f90 */
              std::__cxx11::string::substr((ulong)asStack_1148,0);
              cVar5 = std::__cxx11::string::empty(asStack_1108);
              if (cVar5 != '\x01') {
                uVar9 = std::__cxx11::string::c_str(asStack_1108);
                    /* try { // try from 00188cf8 to 00188d1f has its CatchHandler @ 00188f80 */
                _mmi_vlog(6,"log_fourG_monitor",0xa7,"[log_4g] %s",uVar9);
              }
              lVar10 = std::__cxx11::string::length(asStack_1128);
              std::__cxx11::string::erase(asStack_1148,0,lVar10 + local_18);
              std::__cxx11::string::~string(asStack_1108);
            }
            cVar5 = std::__cxx11::string::empty(asStack_1148);
            if (cVar5 != '\x01') {
              uVar9 = std::__cxx11::string::c_str(asStack_1148);
                    /* try { // try from 00188d78 to 00188d7b has its CatchHandler @ 00188f90 */
              _mmi_vlog(6,"log_fourG_monitor",0xae,"[log_4g] %s",uVar9);
            }
            std::__cxx11::string::~string(asStack_1128);
            std::__cxx11::string::~string(asStack_1148);
          }
          if (((long)local_10 < 1) ||
             (cVar5 = std::atomic<bool>::load((atomic<bool> *)this,2), cVar5 == '\0')) {
            bVar4 = false;
          }
          else {
            bVar4 = true;
          }
        } while (bVar4);
      }
    }
  } while( true );
}

