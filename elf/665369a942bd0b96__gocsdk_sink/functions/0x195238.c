// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: FUN_00195238
// address: 0x195238
// body: available
// range: 0x195238-0x19576f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001956c8) */
/* WARNING: Removing unreachable block (ram,0x00195520) */
/* WARNING: Removing unreachable block (ram,0x0019549c) */
/* WARNING: Removing unreachable block (ram,0x001955bc) */
/* WARNING: Removing unreachable block (ram,0x00195724) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00195238(long param_1,undefined8 param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  ostream *poVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  code *local_1c0 [2];
  code *local_1b0;
  code *local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  char *local_190;
  char *local_188;
  char *local_180;
  undefined8 local_178;
  locale alStack_170 [8];
  undefined4 local_168;
  undefined *local_160;
  code *local_158 [27];
  undefined8 local_80;
  undefined1 local_78;
  undefined1 local_77;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined *local_50 [5];
  allocator aaStack_28 [8];
  long local_20;
  allocator aaStack_18 [8];
  long local_10 [2];
  
  for (puVar6 = *(undefined8 **)(param_1 + 0xb0); puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)*puVar6) {
    uVar8 = puVar6[0xe];
    uVar10 = puVar6[1];
    uVar9 = *(undefined8 *)(param_1 + 0xe0);
    std::ios_base::ios_base((ios_base *)local_158);
    local_158[0] = register_app_setting_callback;
    local_80 = 0;
    local_78 = 0;
    local_77 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_1c0[0] = _a2dp_get_stream_support;
    *(undefined8 *)((long)local_1c0 + *(long *)(_a2dp_get_stream_support + -0x18)) =
         _backtrace_symbols;
    local_1c0[1] = (code *)0x0;
    std::ios::init((streambuf *)((long)local_1c0 + *(long *)(local_1c0[0] + -0x18)));
    local_1b0 = (code *)_str;
    *(undefined8 *)((long)local_1c0 + *(long *)(_str + -0x18) + 0x10) = _strcmp;
    std::ios::init((streambuf *)((long)local_1c0 + *(long *)((long)local_1b0 + -0x18) + 0x10));
    *(undefined8 *)((long)local_1c0 + *(long *)(_spp_get_connection_by_addr_ex + -0x18)) =
         _gap_set_link_policy;
    local_1c0[0] = snd_pcm_open;
    local_158[0] = avrcp_requst_play_status;
    local_1b0 = register_av_play_status_ex;
    local_1a8 = pbap_set_filter;
    local_1a0 = 0;
    local_198 = 0;
    local_190 = (char *)0x0;
    local_188 = (char *)0x0;
    local_180 = (char *)0x0;
    local_178 = 0;
    std::locale::locale(alStack_170);
    local_1a8 = std::__basic_file<char>::is_open;
    local_168 = 0x18;
    local_160 = &DAT_0029bf90;
    std::ios::init((streambuf *)local_158);
    if ((ulong)puVar6[5] < (ulong)puVar6[10]) {
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)&local_1b0,"change initial container size from ",0x23);
      poVar7 = std::ostream::_M_insert<unsigned_long>((ulong)&local_1b0);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7," to ",4);
      std::ostream::_M_insert<unsigned_long>((ulong)poVar7);
    }
    local_50[0] = &DAT_0029bf90;
    if (local_180 == (char *)0x0) {
      std::string::assign((string *)local_50,(string *)&local_160);
    }
    else if (local_190 < local_180) {
      std::string::string<char*>((string *)local_10,local_188,local_180,aaStack_18);
      std::string::swap((string *)local_50,(string *)local_10);
      if ((allocator *)(local_10[0] + -0x18) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar1 = (int *)(local_10[0] + -8);
        do {
          iVar3 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_10[0] + -0x18));
        }
      }
    }
    else {
      std::string::string<char*>((string *)&local_20,local_188,local_190,aaStack_28);
      std::string::swap((string *)local_50,(string *)&local_20);
      if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar1 = (int *)(local_20 + -8);
        do {
          iVar3 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
        }
      }
    }
    local_1c0[0] = snd_pcm_open;
    local_158[0] = avrcp_requst_play_status;
    local_1b0 = register_av_play_status_ex;
    local_1a8 = std::__basic_file<char>::is_open;
    if ((allocator *)(local_160 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar1 = (int *)(local_160 + -8);
      do {
        iVar3 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_160 + -0x18));
      }
    }
    local_1a8 = pbap_set_filter;
    std::locale::~locale(alStack_170);
    *(undefined8 *)((long)local_1c0 + *(long *)(_spp_get_connection_by_addr_ex + -0x18)) =
         _gap_set_link_policy;
    local_1b0 = (code *)_str;
    *(undefined8 *)((long)local_1c0 + *(long *)(_str + -0x18) + 0x10) = _strcmp;
    local_1c0[0] = _a2dp_get_stream_support;
    *(undefined8 *)((long)local_1c0 + *(long *)(_a2dp_get_stream_support + -0x18)) =
         _backtrace_symbols;
    local_1c0[1] = (code *)0x0;
    local_158[0] = register_app_setting_callback;
    std::ios_base::~ios_base((ios_base *)local_158);
    local_1c0[0] = (code *)CONCAT44(local_1c0[0]._4_4_,(float)uVar8);
    local_1c0[1] = (code *)uVar10;
    local_1b0 = (code *)uVar9;
    std::string::string((string *)&local_1a8,(string *)local_50);
    FUN_00193c80(param_2,local_1c0);
    if ((allocator *)(local_1a8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      pcVar2 = local_1a8 + -8;
      do {
        iVar3 = *(int *)pcVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pcVar2,0x10);
        if (bVar5) {
          *(int *)pcVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1a8 + -0x18));
      }
    }
    if ((allocator *)(local_50[0] + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
    {
      piVar1 = (int *)(local_50[0] + -8);
      do {
        iVar3 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_50[0] + -0x18));
      }
    }
  }
  return;
}

