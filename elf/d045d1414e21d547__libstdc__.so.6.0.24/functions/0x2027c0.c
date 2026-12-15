// 功能：功能未能确认；可见对 __cxx11::string::string、__cxx11::string::reserve 的调用。
// rea decompile_all
// name: std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract<false>
// address: 0x2027c0
// body: available
// range: 0x2027c0-0x20312f inclusive
// range: 0x203154-0x20315f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::__cxx11::money_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract<false>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, std::__cxx11::string&) const */

undefined1  [16]
std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract<false>(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,string *param_8)

{
  bool bVar1;
  undefined1 auVar2 [16];
  ctype *pcVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  int local_f4;
  undefined4 local_f0;
  string asStack_e8 [32];
  string asStack_c8 [32];
  undefined1 auStack_a8 [8];
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_89;
  ulong local_88;
  long local_80;
  ulong local_78;
  long local_70;
  uint local_64;
  long local_60;
  char local_51;
  long local_50;
  long local_48;
  ctype *local_40;
  locale *local_38;
  ulong local_30;
  ulong local_28;
  int local_20;
  char local_1a;
  char local_19;
  int local_18;
  int local_14;
  ulong local_10;
  char local_1;
  
  local_128 = param_4;
  uStack_120 = param_5;
  local_118 = param_2;
  uStack_110 = param_3;
  local_108 = param_1;
  local_38 = (locale *)FUN_001f87c0(param_6);
  local_40 = use_facet<std::ctype<wchar_t>>(local_38);
  local_48 = FUN_002080ac(auStack_a8,local_38);
  local_50 = local_48 + 0x6c;
  local_1 = '\0';
  local_10 = 0;
  if ((*(long *)(local_48 + 0x48) == 0) || (*(long *)(local_48 + 0x58) == 0)) {
    local_51 = '\0';
  }
  else {
    local_51 = '\x01';
  }
  __cxx11::string::string(asStack_c8);
  if (*(char *)(local_48 + 0x20) != '\0') {
                    /* try { // try from 00202870 to 00202873 has its CatchHandler @ 00203140 */
    __cxx11::string::reserve(asStack_c8,0x20);
  }
  local_14 = 0;
  local_18 = 0;
  local_19 = '\x01';
  local_1a = '\0';
  __cxx11::string::string(asStack_e8);
                    /* try { // try from 00202898 to 002030f7 has its CatchHandler @ 00203130 */
  __cxx11::string::reserve(asStack_e8,0x20);
  local_60 = local_50 + 4;
  local_f0 = *(undefined4 *)(local_48 + 0x68);
  local_20 = 0;
  do {
    if ((3 < local_20) || (local_19 != '\x01')) {
      if ((1 < local_10) && (local_19 != '\0')) {
        if (local_1 == '\0') {
          local_80 = *(long *)(local_48 + 0x40);
        }
        else {
          local_80 = *(long *)(local_48 + 0x50);
        }
        local_30 = 1;
        while( true ) {
          cVar4 = FUN_0020802c(&local_118,&local_128);
          if (((cVar4 == '\0') || (local_10 <= local_30)) ||
             (iVar5 = FUN_0020805c(&local_118), iVar5 != *(int *)(local_80 + local_30 * 4))) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (!bVar1) break;
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_118);
          local_30 = local_30 + 1;
        }
        if (local_30 != local_10) {
          local_19 = '\0';
        }
      }
      if (local_19 != '\0') {
        uVar8 = __cxx11::string::size(asStack_e8);
        if (1 < uVar8) {
          uVar8 = __cxx11::string::find_first_not_of(asStack_e8,'0',0);
          local_89 = uVar8 == 0xffffffffffffffff;
          local_88 = uVar8;
          if (uVar8 != 0) {
            if ((bool)local_89) {
              lVar9 = __cxx11::string::size(asStack_e8);
              uVar8 = lVar9 - 1;
            }
            __cxx11::string::erase(asStack_e8,0,uVar8);
          }
        }
        if ((local_1 == '\0') ||
           (pcVar10 = (char *)__cxx11::string::operator[](asStack_e8,0), *pcVar10 == '0')) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          local_98 = __cxx11::string::begin(asStack_e8);
          FUN_001ba7bc(&local_a0,&local_98);
          __cxx11::string::insert(asStack_e8,local_a0,0x2d);
        }
        lVar9 = __cxx11::string::size(asStack_c8);
        if (lVar9 != 0) {
          if (local_1a == '\0') {
            cVar4 = (char)local_18;
          }
          else {
            cVar4 = (char)local_14;
          }
          __cxx11::string::operator+=(asStack_c8,cVar4);
          cVar4 = __verify_grouping(*(char **)(local_48 + 0x10),*(ulong *)(local_48 + 0x18),
                                    asStack_c8);
          if (cVar4 != '\x01') {
            FUN_0019c280(param_7,4);
          }
        }
        if ((local_1a != '\0') && (local_18 != *(int *)(local_48 + 0x60))) {
          local_19 = '\0';
        }
      }
      if (local_19 == '\x01') {
        __cxx11::string::swap(param_8,asStack_e8);
      }
      else {
        FUN_0019c280(param_7,4);
      }
      cVar4 = FUN_00208084(&local_118,&local_128);
      if (cVar4 != '\0') {
        FUN_0019c280(param_7,2);
      }
      auVar2._8_8_ = uStack_110;
      auVar2._0_8_ = local_118;
      __cxx11::string::~string(asStack_e8);
      __cxx11::string::~string(asStack_c8);
      return auVar2;
    }
    local_64 = (uint)(byte)asStack_e8[(long)local_20 + -8];
    if (local_64 == 2) {
      uVar7 = FUN_001b19bc(param_6);
      iVar5 = FUN_001b8cac(uVar7,0x200);
      if (((((iVar5 == 0) && (local_10 < 2)) && (local_20 != 0)) &&
          ((local_20 != 1 ||
           (((local_51 == '\0' && ((char)local_f0 != '\x03')) && (local_f0._2_1_ != '\x01')))))) &&
         ((local_20 != 2 ||
          ((local_f0._3_1_ != '\x04' && ((local_51 == '\0' || (local_f0._3_1_ != '\x03')))))))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        local_78 = *(ulong *)(local_48 + 0x38);
        local_28 = 0;
        while( true ) {
          cVar4 = FUN_0020802c(&local_118,&local_128);
          if (((cVar4 == '\0') || (local_78 <= local_28)) ||
             (iVar5 = FUN_0020805c(&local_118),
             iVar5 != *(int *)(*(long *)(local_48 + 0x30) + local_28 * 4))) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (!bVar1) break;
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_118);
          local_28 = local_28 + 1;
        }
        if (local_28 == local_78) {
LAB_00202a94:
          bVar1 = false;
        }
        else {
          if (local_28 == 0) {
            uVar7 = FUN_001b19bc(param_6);
            iVar5 = FUN_001b8cac(uVar7,0x200);
            if (iVar5 == 0) goto LAB_00202a94;
          }
          bVar1 = true;
        }
        if (bVar1) {
          local_19 = '\0';
        }
      }
    }
    else if (local_64 < 3) {
      if (local_64 != 0) {
        if (local_64 != 1) goto LAB_00202e34;
        cVar4 = FUN_0020802c(&local_118,&local_128);
        pcVar3 = local_40;
        if (cVar4 == '\0') {
LAB_00202d90:
          bVar1 = false;
        }
        else {
          uVar6 = FUN_0020805c(&local_118);
          cVar4 = FUN_001f86b4(pcVar3,0x2000,uVar6);
          if (cVar4 == '\0') goto LAB_00202d90;
          bVar1 = true;
        }
        if (bVar1) {
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_118);
        }
        else {
          local_19 = '\0';
        }
      }
      if (local_20 != 3) {
        do {
          cVar4 = FUN_0020802c(&local_118,&local_128);
          pcVar3 = local_40;
          if (cVar4 == '\0') {
LAB_00202e00:
            bVar1 = false;
          }
          else {
            uVar6 = FUN_0020805c(&local_118);
            cVar4 = FUN_001f86b4(pcVar3,0x2000,uVar6);
            if (cVar4 == '\0') goto LAB_00202e00;
            bVar1 = true;
          }
          if (!bVar1) break;
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_118);
        } while( true );
      }
    }
    else if (local_64 == 3) {
      if (((*(long *)(local_48 + 0x48) == 0) ||
          (cVar4 = FUN_0020802c(&local_118,&local_128), cVar4 == '\0')) ||
         (iVar5 = FUN_0020805c(&local_118), iVar5 != **(int **)(local_48 + 0x40))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        local_10 = *(ulong *)(local_48 + 0x48);
        istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                  ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_118);
      }
      else {
        if (((*(long *)(local_48 + 0x58) == 0) ||
            (cVar4 = FUN_0020802c(&local_118,&local_128), cVar4 == '\0')) ||
           (iVar5 = FUN_0020805c(&local_118), iVar5 != **(int **)(local_48 + 0x50))) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          local_1 = '\x01';
          local_10 = *(ulong *)(local_48 + 0x58);
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_118);
        }
        else if ((*(long *)(local_48 + 0x48) == 0) || (*(long *)(local_48 + 0x58) != 0)) {
          if (local_51 != '\0') {
            local_19 = '\0';
          }
        }
        else {
          local_1 = '\x01';
        }
      }
    }
    else if (local_64 == 4) {
      while (cVar4 = FUN_0020802c(&local_118,&local_128), cVar4 != '\0') {
        local_f4 = FUN_0020805c(&local_118);
        local_70 = FUN_001be84c(local_60,10,&local_f4);
        if (local_70 == 0) {
          if ((*(int *)(local_48 + 0x24) == local_f4) && (local_1a != '\x01')) {
            if (*(int *)(local_48 + 0x60) < 1) break;
            local_14 = local_18;
            local_18 = 0;
            local_1a = '\x01';
          }
          else {
            if (((*(char *)(local_48 + 0x20) == '\0') || (*(int *)(local_48 + 0x28) != local_f4)) ||
               (local_1a == '\x01')) break;
            if (local_18 == 0) {
              local_19 = '\0';
              break;
            }
            __cxx11::string::operator+=(asStack_c8,(char)local_18);
            local_18 = 0;
          }
        }
        else {
          __cxx11::string::operator+=(asStack_e8,money_base::_S_atoms[local_70 - local_50 >> 2]);
          local_18 = local_18 + 1;
        }
        istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                  ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_118);
      }
      cVar4 = __cxx11::string::empty(asStack_e8);
      if (cVar4 != '\0') {
        local_19 = '\0';
      }
    }
LAB_00202e34:
    local_20 = local_20 + 1;
  } while( true );
}

