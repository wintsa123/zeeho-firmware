// 功能：vector：在末尾就地构造元素。
// rea decompile_all
// name: std::vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>::emplace_back<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
// address: 0x2d88b0
// body: available
// range: 0x2d88b0-0x2d8b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long,
   unsigned long, double, std::allocator, nlohmann::adl_serializer>,
   std::allocator<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long,
   unsigned long, double, std::allocator, nlohmann::adl_serializer> >
   >::emplace_back<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long,
   unsigned long, double, std::allocator, nlohmann::adl_serializer> >(nlohmann::basic_json<std::map,
   std::vector, std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer>&&) */

void __thiscall
std::
vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
::
emplace_back<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
          (vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
           *this,basic_json *param_1)

{
  basic_json bVar1;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  bVar2;
  ulong uVar3;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar4;
  undefined8 uVar5;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar6;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar7;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar8;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar9;
  long lVar10;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *this_00;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar11;
  ulong local_8;
  
  pbVar6 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             **)(this + 8);
  if (pbVar6 != *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                  **)(this + 0x10)) {
    if (pbVar6 != (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   *)0x0) {
      uVar5 = *(undefined8 *)(param_1 + 8);
      *pbVar6 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                  *)param_1;
      bVar1 = *param_1;
      *(undefined8 *)(pbVar6 + 8) = uVar5;
      FUN_002d2db0(bVar1);
      *param_1 = (basic_json)0x0;
      bVar2 = *pbVar6;
      *(undefined8 *)(param_1 + 8) = 0;
      FUN_002d2db0(bVar2,pbVar6 + 8);
    }
    *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      **)(this + 8) = pbVar6 + 0x10;
    return;
  }
  lVar10 = *(long *)this;
  uVar3 = (long)pbVar6 - lVar10 >> 4;
  if (uVar3 == 0) {
    local_8 = 0x10;
LAB_002d8964:
    pbVar4 = operator_new(local_8);
  }
  else {
    local_8 = uVar3 * 2;
    if ((local_8 < uVar3) || (0xfffffffffffffff < local_8)) {
      local_8 = 0xfffffffffffffff0;
      goto LAB_002d8964;
    }
    pbVar4 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              *)0x0;
    if (local_8 != 0) {
      local_8 = uVar3 << 5;
      goto LAB_002d8964;
    }
  }
  if (pbVar4 + ((long)pbVar6 - lVar10) !=
      (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
       *)0x0) {
    nlohmann::
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::basic_json(pbVar4 + ((long)pbVar6 - lVar10),param_1);
  }
  this_00 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              **)this;
  pbVar11 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              **)(this + 8);
  if (pbVar6 == this_00) {
    pbVar8 = pbVar4 + 0x10;
    if (pbVar6 == pbVar11) goto LAB_002d8aac;
  }
  else {
    pbVar7 = this_00 + 0x10;
    pbVar8 = this_00 + 8;
    pbVar9 = pbVar4;
    do {
      if (pbVar9 != (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                     *)0x0) {
        uVar5 = *(undefined8 *)pbVar8;
        *pbVar9 = pbVar8[-8];
        *(undefined8 *)(pbVar9 + 8) = uVar5;
        FUN_002d2db0(pbVar8[-8],pbVar8);
        pbVar8[-8] = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                      )0x0;
        bVar2 = *pbVar9;
        *(undefined8 *)pbVar8 = 0;
        FUN_002d2db0(bVar2,pbVar9 + 8);
      }
      pbVar8 = pbVar8 + 0x10;
      pbVar9 = pbVar9 + 0x10;
    } while (pbVar8 != this_00 + (long)(pbVar6 + (0x18 - (long)pbVar7)));
    pbVar8 = pbVar4 + (long)(pbVar6 + (0x20 - (long)pbVar7));
    if (pbVar6 == pbVar11) goto LAB_002d8a94;
  }
  pbVar7 = pbVar6 + 8;
  pbVar9 = pbVar8;
  do {
    if (pbVar9 != (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   *)0x0) {
      uVar5 = *(undefined8 *)pbVar7;
      *pbVar9 = pbVar7[-8];
      *(undefined8 *)(pbVar9 + 8) = uVar5;
      FUN_002d2db0(pbVar7[-8],pbVar7);
      pbVar7[-8] = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                    )0x0;
      bVar2 = *pbVar9;
      *(undefined8 *)pbVar7 = 0;
      FUN_002d2db0(bVar2,pbVar9 + 8);
    }
    pbVar7 = pbVar7 + 0x10;
    pbVar9 = pbVar9 + 0x10;
  } while (pbVar7 != pbVar6 + ((long)pbVar11 - (long)(pbVar6 + 0x10)) + 0x18);
  pbVar8 = pbVar8 + (((ulong)((long)pbVar11 - (long)(pbVar6 + 0x10)) >> 4) + 1) * 0x10;
  if (this_00 != pbVar11) {
    nlohmann::
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::~basic_json(this_00);
    this_00 = this_00 + 0x10;
    while (this_00 != pbVar11) {
      pbVar7 = this_00 + 0x10;
LAB_002d8a94:
      nlohmann::
      basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      ::~basic_json(this_00);
      this_00 = pbVar7;
    }
  }
  pbVar11 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              **)this;
LAB_002d8aac:
  if (pbVar11 !=
      (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
       *)0x0) {
    operator_delete(pbVar11);
  }
  *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    **)this = pbVar4;
  *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    **)(this + 8) = pbVar8;
  *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    **)(this + 0x10) = pbVar4 + local_8;
  return;
}

