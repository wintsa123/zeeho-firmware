// 功能：uniform_int_distribution：执行函数调用运算。
// rea decompile_all
// name: std::uniform_int_distribution<int>::operator()
// address: 0x125cd4
// body: available
// range: 0x125cd4-0x125e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 826cbf7f8e7e2643656ab60684ba37a0298c53d8e1e50b67d87cc8a1f7b9fb35
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* int 
   std::uniform_int_distribution<int>::TEMPNAMEPLACEHOLDERVALUE(std::mersenne_twister_engine<unsigned
   long, 32ul, 624ul, 397ul, 31ul, 2567483615ul, 11ul, 4294967295ul, 7ul, 2636928640ul, 15ul,
   4022730752ul, 18ul, 1812433253ul>&, std::uniform_int_distribution<int>::param_type const&) */

int __thiscall
std::uniform_int_distribution<int>::operator()
          (uniform_int_distribution<int> *this,mersenne_twister_engine *param_1,param_type *param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  param_type apStack_58 [8];
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  undefined8 local_30;
  ulong local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  local_10 = 0;
  local_18 = 0xffffffff;
  local_20 = 0xffffffff;
  iVar1 = param_type::b(param_2);
  iVar2 = param_type::a(param_2);
  local_28 = (long)iVar1 - (long)iVar2;
  if (local_28 < 0xffffffff) {
    local_40 = local_28 + 1;
    local_48 = 0;
    if (local_40 != 0) {
      local_48 = 0xffffffff / local_40;
    }
    local_50 = local_40 * local_48;
    do {
      uVar3 = mersenne_twister_engine<unsigned_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>
              ::operator()((mersenne_twister_engine<unsigned_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>
                            *)param_1);
      local_8 = uVar3;
    } while (local_50 <= uVar3);
    local_8 = 0;
    if (local_48 != 0) {
      local_8 = uVar3 / local_48;
    }
  }
  else if (local_28 < 0x100000000) {
    local_8 = mersenne_twister_engine<unsigned_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>
              ::operator()((mersenne_twister_engine<unsigned_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>
                            *)param_1);
  }
  else {
    do {
      do {
        local_30 = 0x100000000;
        param_type::param_type(apStack_58,0,(int)(local_28 >> 0x20));
        iVar1 = operator()(this,param_1,apStack_58);
        local_38 = (long)iVar1 << 0x20;
        lVar4 = mersenne_twister_engine<unsigned_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>
                ::operator()((mersenne_twister_engine<unsigned_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>
                              *)param_1);
        local_8 = local_38 + lVar4;
      } while (local_28 < local_8);
    } while (local_8 < local_38);
  }
  iVar1 = param_type::a(param_2);
  return iVar1 + (int)local_8;
}

