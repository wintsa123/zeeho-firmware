// 功能：功能未能确认；可见对 std::string::string、__gnu_profile::__get__S_trace_file_name 的调用。
// rea decompile_all
// name: FUN_00191104
// address: 0x191104
// body: available
// range: 0x191104-0x191667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00191538) */
/* WARNING: Removing unreachable block (ram,0x001914dc) */
/* WARNING: Removing unreachable block (ram,0x00191638) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00191104(void)

{
  int *piVar1;
  bool bVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  istream *piVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  string *this;
  ulong uVar11;
  long *plVar12;
  long local_288;
  undefined *local_280;
  long local_278;
  long local_270;
  code *local_268 [2];
  code *local_258 [2];
  uint auStack_248 [10];
  locale alStack_220 [56];
  __basic_file<char> a_Stack_1e8 [112];
  undefined8 auStack_178 [3];
  code *local_160 [27];
  undefined8 local_88;
  undefined1 local_80;
  undefined1 local_7f;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  allocator aaStack_58 [7];
  undefined1 local_51;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  std::string::string((string *)&local_288,
                      __gnu_profile::__get__S_trace_file_name()::_S_trace_file_name,aaStack_58);
  std::string::append((string *)&local_288,".conf",5);
  lVar6 = local_288;
  std::ios_base::ios_base((ios_base *)local_160);
  local_160[0] = register_app_setting_callback;
  local_88 = 0;
  local_80 = 0;
  local_7f = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_268[0] = _powf;
  *(undefined8 *)((long)local_268 + *(long *)(_powf + -0x18)) = _hidd_disconnect;
  local_268[1] = (code *)0x0;
  std::ios::init((streambuf *)((long)local_268 + *(long *)(local_268[0] + -0x18)));
  local_268[0] = gap_reg_uuid_callback;
  local_160[0] = hfp_dtmf;
  std::filebuf::filebuf((filebuf *)local_258);
  std::ios::init((streambuf *)local_160);
  lVar6 = std::filebuf::open((filebuf *)local_258,lVar6,8);
  if (lVar6 == 0) {
    std::ios::clear((long)local_268 + *(long *)(local_268[0] + -0x18),
                    *(uint *)((long)auStack_248 + *(long *)(local_268[0] + -0x18)) | 4);
  }
  else {
    std::ios::clear((long)local_268 + *(long *)(local_268[0] + -0x18),0);
  }
  cVar4 = std::__basic_file<char>::is_open();
  if (cVar4 != '\0') {
    local_280 = &DAT_002762d8;
    while( true ) {
      plVar12 = *(long **)((long)auStack_178 + *(long *)(local_268[0] + -0x18));
      if (plVar12 == (long *)0x0) {
        std::__throw_bad_cast();
      }
      if ((char)plVar12[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        cVar4 = (**(code **)(*plVar12 + 0x30))(plVar12,10);
      }
      else {
        cVar4 = *(char *)((long)plVar12 + 0x43);
      }
      piVar7 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                         ((istream *)local_268,(string *)&local_280,cVar4);
      piVar7 = piVar7 + *(long *)(*(long *)piVar7 + -0x18);
      if ((*(uint *)(piVar7 + 0x20) & 5) != 0) {
        piVar7 = (istream *)0x0;
      }
      if (piVar7 == (istream *)0x0) break;
      std::string::find_first_not_of((string *)&local_280," \t\n\v",0,4);
      if ((*(long *)(local_280 + -0x18) != 0) && (-1 < *(int *)(local_280 + -8))) {
        std::string::_M_leak_hard((string *)&local_280);
      }
    }
    if (-1 < *(int *)(local_280 + -8)) {
      std::string::_M_leak_hard((string *)&local_280);
    }
    puVar3 = local_280;
    if (-1 < *(int *)(local_280 + -8)) {
      std::string::_M_leak_hard((string *)&local_280);
    }
    local_51 = 0x20;
    uVar8 = FUN_0018d2f0(puVar3,local_280 + *(long *)(local_280 + -0x18));
    if (-1 < *(int *)(local_280 + -8)) {
      std::string::_M_leak_hard((string *)&local_280);
    }
    std::string::erase((string *)&local_280,uVar8,local_280 + *(long *)(local_280 + -0x18));
    uVar9 = std::string::find((string *)&local_280,"=",0,1);
    std::string::string((string *)&local_278,(string *)&local_280,0,uVar9);
    lVar6 = std::string::find_first_of((string *)&local_280,";\n",0,2);
    uVar11 = uVar9 + 1;
    uVar10 = *(ulong *)(local_280 + -0x18);
    uVar9 = lVar6 - uVar9;
    if (uVar10 < uVar11) {
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr");
      uVar9 = uVar10;
    }
    std::string::string((string *)&local_270,(string *)&local_280,uVar11,uVar9);
    if (((__gnu_profile::__get___env()::__env & 1) == 0) &&
       (iVar5 = __cxa_guard_acquire(&__gnu_profile::__get___env()::__env), iVar5 != 0)) {
      FUN_00190c9c(__gnu_profile::__get___env()::__env,10,auStack_8,auStack_20,auStack_28,auStack_10
                   ,auStack_30,auStack_18);
      __cxa_guard_release(&__gnu_profile::__get___env()::__env);
      __cxa_atexit(std::__cxx1998::
                   unordered_map<std::string,std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   ::~unordered_map,__gnu_profile::__get___env()::__env,&PTR_LOOP_002563e8);
    }
    this = (string *)FUN_00191050(__gnu_profile::__get___env()::__env,&local_278);
    std::string::assign(this,(string *)&local_270);
    if ((allocator *)(local_270 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar1 = (int *)(local_270 + -8);
      do {
        iVar5 = *piVar1;
        cVar4 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_270 + -0x18));
      }
    }
    if ((allocator *)(local_278 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar1 = (int *)(local_278 + -8);
      do {
        iVar5 = *piVar1;
        cVar4 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_278 + -0x18));
      }
    }
    std::string::_Rep::_M_dispose((allocator *)(local_280 + -0x18));
  }
  local_268[0] = gap_reg_uuid_callback;
  local_160[0] = hfp_dtmf;
  local_258[0] = register_app_callback;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_1e8);
  local_258[0] = pbap_set_filter;
  std::locale::~locale(alStack_220);
  local_268[0] = _powf;
  *(undefined8 *)((long)local_268 + *(long *)(_powf + -0x18)) = _hidd_disconnect;
  local_268[1] = (code *)0x0;
  local_160[0] = register_app_setting_callback;
  std::ios_base::~ios_base((ios_base *)local_160);
  if ((allocator *)(local_288 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar1 = (int *)(local_288 + -8);
    do {
      iVar5 = *piVar1;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar2) {
        *piVar1 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_288 + -0x18));
    }
  }
  return;
}

