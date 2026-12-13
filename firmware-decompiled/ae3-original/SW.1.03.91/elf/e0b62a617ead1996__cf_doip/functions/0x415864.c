// 功能：功能未能确认；可见对 mmi::utils::BaseService::start、mmi::utils::BaseService::registerProperty 的调用。
// rea decompile_all
// name: FUN_00415864
// address: 0x415864
// body: available
// range: 0x415864-0x415b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00415864(vector *param_1,undefined2 param_2)

{
  bool bVar1;
  uint16_t uVar2;
  int iVar3;
  uint32_t uVar4;
  undefined8 uVar5;
  epoll_event local_48;
  sockaddr local_38;
  undefined4 local_24;
  thread atStack_20 [8];
  code *local_18;
  undefined8 local_10;
  vector *local_8;
  
  mmi::utils::BaseService::start();
  mmi::utils::BaseService::registerProperty(param_1);
  bVar1 = std::atomic::operator_cast_to_bool((atomic *)(param_1 + 0xba));
  if (bVar1) {
    _mmi_vlog(6,&LAB_00426c58,0x61,"DoIP Server already running");
    uVar5 = 1;
  }
  else {
    FUN_004186d0(param_1);
    *(undefined2 *)(param_1 + 0xb8) = param_2;
    iVar3 = epoll_create1(0);
    *(int *)(param_1 + 0xb0) = iVar3;
    if (*(int *)(param_1 + 0xb0) < 0) {
      _mmi_vlog(3,&LAB_00426c58,0x6d,"epoll_create1 fail");
      uVar5 = 0;
    }
    else {
      iVar3 = socket(2,0x801,0);
      *(int *)(param_1 + 0xb4) = iVar3;
      if (*(int *)(param_1 + 0xb4) < 0) {
        _mmi_vlog(3,&LAB_00426c58,0x75,"socket create fail");
        close(*(int *)(param_1 + 0xb0));
        uVar5 = 0;
      }
      else {
        local_24 = 1;
        setsockopt(*(int *)(param_1 + 0xb4),1,2,&local_24,4);
        setsockopt(*(int *)(param_1 + 0xb4),1,0xf,&local_24,4);
        local_38.sa_data[6] = '\0';
        local_38.sa_data[7] = '\0';
        local_38.sa_data[8] = '\0';
        local_38.sa_data[9] = '\0';
        local_38.sa_data[10] = '\0';
        local_38.sa_data[0xb] = '\0';
        local_38.sa_data[0xc] = '\0';
        local_38.sa_data[0xd] = '\0';
        local_38.sa_family = 2;
        local_38.sa_data[0] = '\0';
        local_38.sa_data[1] = '\0';
        local_38.sa_data[2] = '\0';
        local_38.sa_data[3] = '\0';
        local_38.sa_data[4] = '\0';
        local_38.sa_data[5] = '\0';
        uVar4 = htonl(0);
        local_38.sa_data[2] = (char)uVar4;
        local_38.sa_data[3] = (char)(uVar4 >> 8);
        local_38.sa_data[4] = (char)(uVar4 >> 0x10);
        local_38.sa_data[5] = (char)(uVar4 >> 0x18);
        uVar2 = htons(*(uint16_t *)(param_1 + 0xb8));
        local_38.sa_data[0] = (char)uVar2;
        local_38.sa_data[1] = (char)(uVar2 >> 8);
        iVar3 = bind(*(int *)(param_1 + 0xb4),&local_38,0x10);
        if (iVar3 < 0) {
          _mmi_vlog(3,&LAB_00426c58,0x85,"bind fail");
          close(*(int *)(param_1 + 0xb4));
          close(*(int *)(param_1 + 0xb0));
          uVar5 = 0;
        }
        else {
          listen(*(int *)(param_1 + 0xb4),5);
          local_48.events = 0x80000001;
          local_48._4_4_ = 0;
          local_48.data.u64._4_4_ = 0;
          local_48.data.fd = *(uint *)(param_1 + 0xb4);
          epoll_ctl(*(int *)(param_1 + 0xb0),1,*(int *)(param_1 + 0xb4),&local_48);
          std::atomic<bool>::operator=((atomic<bool> *)(param_1 + 0xba),true);
          _mmi_vlog(6,&LAB_00426c58,0x94,"DoIP Server start success, listen port:%d",
                    *(undefined2 *)(param_1 + 0xb8));
          local_18 = FUN_00416cb0;
          local_10 = 0;
          local_8 = param_1;
          FUN_00419c90(atStack_20,&local_18,&local_8);
          std::thread::operator=((thread *)(param_1 + 0x1b8),atStack_20);
          std::thread::~thread(atStack_20);
          uVar5 = 1;
        }
      }
    }
  }
  return uVar5;
}

