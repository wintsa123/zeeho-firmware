// 功能：功能未能确认；可见对 std::string::assign、std::string::swap 的调用。
// rea decompile_all
// name: FUN_001e3670
// address: 0x1e3670
// body: available
// range: 0x1e3670-0x1e3913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001e3818) */
/* WARNING: Removing unreachable block (ram,0x001e3708) */
/* WARNING: Removing unreachable block (ram,0x001e378c) */
/* WARNING: Removing unreachable block (ram,0x001e38a0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001e3670(long *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  allocator *paVar7;
  char *pcVar8;
  undefined *local_48 [4];
  allocator aaStack_28 [8];
  long local_20;
  allocator aaStack_18 [8];
  long local_10 [2];
  
  local_48[0] = &DAT_002762d8;
  pcVar8 = (char *)param_1[6];
  if (pcVar8 == (char *)0x0) {
    std::string::assign((string *)local_48,(string *)(param_1 + 10));
  }
  else if ((char *)param_1[4] < pcVar8) {
    std::string::string<char*>((string *)local_10,(char *)param_1[5],pcVar8,aaStack_18);
    std::string::swap((string *)local_48,(string *)local_10);
    if ((allocator *)(local_10[0] + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
    {
      piVar1 = (int *)(local_10[0] + -8);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_10[0] + -0x18));
      }
    }
  }
  else {
    std::string::string<char*>((string *)&local_20,(char *)param_1[5],(char *)param_1[4],aaStack_28)
    ;
    std::string::swap((string *)local_48,(string *)&local_20);
    if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar1 = (int *)(local_20 + -8);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
      }
    }
  }
  uVar6 = FUN_001e33ec((int)param_1[0x2c]);
  FUN_001e4c44(uVar6,0,0,"%s",local_48[0]);
  if ((allocator *)(local_48[0] + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar1 = (int *)(local_48[0] + -8);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_48[0] + -0x18));
    }
  }
  *param_1 = (long)CsrSchedTimerSet;
  param_1[0xb] = (long)perror;
  param_1[1] = (long)std::__basic_file<char>::is_open;
  paVar7 = (allocator *)(param_1[10] + -0x18);
  if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar1 = (int *)(param_1[10] + -8);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy(paVar7);
    }
  }
  param_1[1] = (long)pbap_set_filter;
  std::locale::~locale((locale *)(param_1 + 8));
  lVar5 = _pthread_rwlock_wrlock;
  *param_1 = _pthread_rwlock_wrlock;
  *(undefined8 *)((long)param_1 + *(long *)(lVar5 + -0x18)) = _avrcp_next;
  param_1[0xb] = (long)register_app_setting_callback;
  std::ios_base::~ios_base((ios_base *)(param_1 + 0xb));
  return;
}

