// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: FUN_001e736c
// address: 0x1e736c
// body: available
// range: 0x1e736c-0x1e7747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001e7628) */
/* WARNING: Removing unreachable block (ram,0x001e75a4) */
/* WARNING: Removing unreachable block (ram,0x001e76bc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

string * FUN_001e736c(undefined8 *param_1,undefined8 *param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  size_t sVar5;
  ostream *poVar6;
  string *this;
  code *local_198 [4];
  char *local_178;
  char *local_170;
  char *local_168;
  undefined8 local_160;
  locale alStack_158 [8];
  undefined4 local_150;
  undefined *local_148;
  code *local_140 [27];
  undefined8 local_68;
  undefined1 local_60;
  undefined1 local_5f;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  allocator aaStack_28 [8];
  long local_20;
  allocator aaStack_18 [8];
  long local_10 [2];
  
  std::ios_base::ios_base((ios_base *)local_140);
  local_140[0] = register_app_setting_callback;
  local_68 = 0;
  local_60 = 0;
  local_5f = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_198[0] = _pthread_rwlock_wrlock;
  *(undefined8 *)((long)local_198 + *(long *)(_pthread_rwlock_wrlock + -0x18)) = _avrcp_next;
  std::ios::init((streambuf *)((long)local_198 + *(long *)(local_198[0] + -0x18)));
  local_198[0] = CsrSchedTimerSet;
  local_140[0] = perror;
  local_198[1] = pbap_set_filter;
  local_198[2] = (code *)0x0;
  local_198[3] = (code *)0x0;
  local_178 = (char *)0x0;
  local_170 = (char *)0x0;
  local_168 = (char *)0x0;
  local_160 = 0;
  std::locale::locale(alStack_158);
  local_198[1] = std::__basic_file<char>::is_open;
  local_150 = 0x10;
  local_148 = &DAT_002762d8;
  std::ios::init((streambuf *)local_140);
  if (param_3 == (char *)0x0) {
    std::ios::clear((long)local_198 + *(long *)(local_198[0] + -0x18),
                    *(uint *)((long)local_198 + *(long *)(local_198[0] + -0x18) + 0x20) | 1);
  }
  else {
    sVar5 = strlen(param_3);
    std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_198,param_3,sVar5);
  }
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_198," (",2);
  poVar6 = std::__ostream_insert<char,std::char_traits<char>>
                     ((ostream *)local_198,(char *)*param_1,*(long *)((char *)*param_1 + -0x18));
  std::__ostream_insert<char,std::char_traits<char>>(poVar6," vs. ",5);
  poVar6 = std::__ostream_insert<char,std::char_traits<char>>
                     (poVar6,(char *)*param_2,*(long *)((char *)*param_2 + -0x18));
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,")",1);
  this = operator_new(8);
  *(undefined **)this = &DAT_002762d8;
  if (local_168 == (char *)0x0) {
    std::string::assign(this,(string *)&local_148);
  }
  else if (local_178 < local_168) {
    std::string::string<char*>((string *)local_10,local_170,local_168,aaStack_18);
    std::string::swap(this,(string *)local_10);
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
    std::string::string<char*>((string *)&local_20,local_170,local_178,aaStack_28);
    std::string::swap(this,(string *)&local_20);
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
  local_198[0] = CsrSchedTimerSet;
  local_140[0] = perror;
  local_198[1] = std::__basic_file<char>::is_open;
  if ((allocator *)(local_148 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar1 = (int *)(local_148 + -8);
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
      std::string::_Rep::_M_destroy((allocator *)(local_148 + -0x18));
    }
  }
  local_198[1] = pbap_set_filter;
  std::locale::~locale(alStack_158);
  local_198[0] = _pthread_rwlock_wrlock;
  *(undefined8 *)((long)local_198 + *(long *)(_pthread_rwlock_wrlock + -0x18)) = _avrcp_next;
  local_140[0] = register_app_setting_callback;
  std::ios_base::~ios_base((ios_base *)local_140);
  return this;
}

