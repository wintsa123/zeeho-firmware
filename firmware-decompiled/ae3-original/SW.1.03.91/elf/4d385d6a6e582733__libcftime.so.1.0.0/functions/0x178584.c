// 功能：TimeManagerService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::time::TimeManagerService::onCPProperty
// address: 0x178584
// body: available
// range: 0x178584-0x178707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::TimeManagerService::onCPProperty(cfcp_adv_channel_t, unsigned int, cfcp_adv_cmd_aid_t,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::time::TimeManagerService::onCPProperty
          (TimeManagerService *this,undefined8 param_2,int param_3,undefined8 param_4,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5)

{
  bool bVar1;
  undefined *puVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 local_18;
  undefined4 local_10;
  undefined8 *local_8;
  
  puVar2 = PTR_LAB_001b0cc0;
  pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_5);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
  _mmi_vlog(6,puVar2,0x103,"onCPProperty: pid=0x%x, data.size=%zu, needsize=%zu",param_3,uVar4,9);
  if (param_3 == -0x1fffffef) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    if (8 < uVar5) {
      bVar1 = true;
      goto LAB_0017861c;
    }
  }
  bVar1 = false;
LAB_0017861c:
  if (bVar1) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    local_8 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    local_18 = *local_8;
    if (*(char *)(local_8 + 1) == '\0') {
      local_10 = 0;
    }
    else if (*(char *)(local_8 + 1) == '\x01') {
      local_10 = 1;
    }
    else {
      _mmi_vlog(4,PTR_LAB_001b0cc0,0x10c,"onCPProperty: Unknown flags: %d",
                *(undefined1 *)(local_8 + 1));
      local_10 = 0;
    }
    _mmi_vlog(6,PTR_LAB_001b0cc0,0x112,"data={0x%llx, %hhu}",local_18,local_10);
    processTimeInfo(this,(TimeInfo *)&local_18,true);
  }
  return;
}

