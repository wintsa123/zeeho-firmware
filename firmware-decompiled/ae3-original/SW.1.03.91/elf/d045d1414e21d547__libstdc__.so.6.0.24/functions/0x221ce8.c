// 功能：功能未能确认；可见对 std::string::string、std::string::reserve 的调用。
// rea decompile_all
// name: std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract<false>
// address: 0x221ce8
// body: available
// range: 0x221ce8-0x22263f inclusive
// range: 0x222664-0x22266f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istreambuf_iterator<char, std::char_traits<char> > std::money_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract<false>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   std::string&) const */

undefined1  [16]
std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract<false>
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,string *param_8)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  char *pcVar9;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  char local_a9;
  undefined4 local_a8;
  string asStack_a0 [8];
  string asStack_98 [8];
  undefined1 auStack_90 [7];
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
  
  local_d8 = param_4;
  uStack_d0 = param_5;
  local_c8 = param_2;
  uStack_c0 = param_3;
  local_b8 = param_1;
  local_38 = (locale *)FUN_001f87c0(param_6);
  local_40 = use_facet<std::ctype<char>>(local_38);
  local_48 = FUN_00200188(auStack_90,local_38);
  local_50 = local_48 + 100;
  local_1 = '\0';
  local_10 = 0;
  if ((*(long *)(local_48 + 0x40) == 0) || (*(long *)(local_48 + 0x50) == 0)) {
    local_51 = '\0';
  }
  else {
    local_51 = '\x01';
  }
  std::string::string(asStack_98);
  if (*(char *)(local_48 + 0x20) != '\0') {
                    /* try { // try from 00221d98 to 00221db7 has its CatchHandler @ 00222650 */
    std::string::reserve(asStack_98,0x20);
  }
  local_14 = 0;
  local_18 = 0;
  local_19 = '\x01';
  local_1a = '\0';
  std::string::string(asStack_a0);
                    /* try { // try from 00221dc0 to 00222607 has its CatchHandler @ 00222640 */
  std::string::reserve(asStack_a0,0x20);
  local_60 = local_50 + 1;
  local_a8 = *(undefined4 *)(local_48 + 0x60);
  local_20 = 0;
  do {
    if ((3 < local_20) || (local_19 != '\x01')) {
      if ((1 < local_10) && (local_19 != '\0')) {
        if (local_1 == '\0') {
          local_80 = *(long *)(local_48 + 0x38);
        }
        else {
          local_80 = *(long *)(local_48 + 0x48);
        }
        local_30 = 1;
        while( true ) {
          cVar3 = FUN_00200104(&local_c8,&local_d8);
          if (((cVar3 == '\0') || (local_10 <= local_30)) ||
             (cVar3 = FUN_00200134(&local_c8), cVar3 != *(char *)(local_80 + local_30))) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (!bVar1) break;
          istreambuf_iterator<char,std::char_traits<char>>::operator++
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_c8);
          local_30 = local_30 + 1;
        }
        if (local_30 != local_10) {
          local_19 = '\0';
        }
      }
      if (local_19 != '\0') {
        uVar7 = std::string::size(asStack_a0);
        if (1 < uVar7) {
          uVar7 = std::string::find_first_not_of(asStack_a0,'0',0);
          local_89 = uVar7 == 0xffffffffffffffff;
          local_88 = uVar7;
          if (uVar7 != 0) {
            if ((bool)local_89) {
              lVar8 = std::string::size(asStack_a0);
              uVar7 = lVar8 - 1;
            }
            std::string::erase(asStack_a0,0,uVar7);
          }
        }
        if ((local_1 == '\0') ||
           (pcVar9 = (char *)std::string::operator[](asStack_a0,0), *pcVar9 == '0')) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          uVar6 = std::string::begin(asStack_a0);
          std::string::insert(asStack_a0,uVar6,0x2d);
        }
        lVar8 = std::string::size(asStack_98);
        if (lVar8 != 0) {
          if (local_1a == '\0') {
            cVar3 = (char)local_18;
          }
          else {
            cVar3 = (char)local_14;
          }
          std::string::operator+=(asStack_98,cVar3);
          cVar3 = __verify_grouping(*(char **)(local_48 + 0x10),*(ulong *)(local_48 + 0x18),
                                    asStack_98);
          if (cVar3 != '\x01') {
            FUN_0019c280(param_7,4);
          }
        }
        if ((local_1a != '\0') && (local_18 != *(int *)(local_48 + 0x58))) {
          local_19 = '\0';
        }
      }
      if (local_19 == '\x01') {
        std::string::swap(param_8,asStack_a0);
      }
      else {
        FUN_0019c280(param_7,4);
      }
      cVar3 = FUN_00200160(&local_c8,&local_d8);
      if (cVar3 != '\0') {
        FUN_0019c280(param_7,2);
      }
      auVar2._8_8_ = uStack_c0;
      auVar2._0_8_ = local_c8;
      std::string::~string(asStack_a0);
      std::string::~string(asStack_98);
      return auVar2;
    }
    local_64 = (uint)(byte)asStack_a0[(long)local_20 + -8];
    if (local_64 == 2) {
      uVar6 = FUN_001b19bc(param_6);
      iVar5 = FUN_001b8cac(uVar6,0x200);
      if (((((iVar5 == 0) && (local_10 < 2)) && (local_20 != 0)) &&
          ((local_20 != 1 ||
           (((local_51 == '\0' && ((char)local_a8 != '\x03')) && (local_a8._2_1_ != '\x01')))))) &&
         ((local_20 != 2 ||
          ((local_a8._3_1_ != '\x04' && ((local_51 == '\0' || (local_a8._3_1_ != '\x03')))))))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        local_78 = *(ulong *)(local_48 + 0x30);
        local_28 = 0;
        while( true ) {
          cVar3 = FUN_00200104(&local_c8,&local_d8);
          if (((cVar3 == '\0') || (local_78 <= local_28)) ||
             (cVar3 = FUN_00200134(&local_c8),
             cVar3 != *(char *)(*(long *)(local_48 + 0x28) + local_28))) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (!bVar1) break;
          istreambuf_iterator<char,std::char_traits<char>>::operator++
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_c8);
          local_28 = local_28 + 1;
        }
        if (local_28 == local_78) {
LAB_00221fb8:
          bVar1 = false;
        }
        else {
          if (local_28 == 0) {
            uVar6 = FUN_001b19bc(param_6);
            iVar5 = FUN_001b8cac(uVar6,0x200);
            if (iVar5 == 0) goto LAB_00221fb8;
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
        if (local_64 != 1) goto LAB_00222358;
        cVar3 = FUN_00200104(&local_c8,&local_d8);
        if (cVar3 == '\0') {
LAB_002222b4:
          bVar1 = false;
        }
        else {
          uVar4 = FUN_00200134(&local_c8);
          cVar3 = FUN_001be90c(local_40,0x2000,uVar4);
          if (cVar3 == '\0') goto LAB_002222b4;
          bVar1 = true;
        }
        if (bVar1) {
          istreambuf_iterator<char,std::char_traits<char>>::operator++
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_c8);
        }
        else {
          local_19 = '\0';
        }
      }
      if (local_20 != 3) {
        do {
          cVar3 = FUN_00200104(&local_c8,&local_d8);
          if (cVar3 == '\0') {
LAB_00222324:
            bVar1 = false;
          }
          else {
            uVar4 = FUN_00200134(&local_c8);
            cVar3 = FUN_001be90c(local_40,0x2000,uVar4);
            if (cVar3 == '\0') goto LAB_00222324;
            bVar1 = true;
          }
          if (!bVar1) break;
          istreambuf_iterator<char,std::char_traits<char>>::operator++
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_c8);
        } while( true );
      }
    }
    else if (local_64 == 3) {
      if (((*(long *)(local_48 + 0x40) == 0) ||
          (cVar3 = FUN_00200104(&local_c8,&local_d8), cVar3 == '\0')) ||
         (cVar3 = FUN_00200134(&local_c8), cVar3 != **(char **)(local_48 + 0x38))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        local_10 = *(ulong *)(local_48 + 0x40);
        istreambuf_iterator<char,std::char_traits<char>>::operator++
                  ((istreambuf_iterator<char,std::char_traits<char>> *)&local_c8);
      }
      else {
        if (((*(long *)(local_48 + 0x50) == 0) ||
            (cVar3 = FUN_00200104(&local_c8,&local_d8), cVar3 == '\0')) ||
           (cVar3 = FUN_00200134(&local_c8), cVar3 != **(char **)(local_48 + 0x48))) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          local_1 = '\x01';
          local_10 = *(ulong *)(local_48 + 0x50);
          istreambuf_iterator<char,std::char_traits<char>>::operator++
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_c8);
        }
        else if ((*(long *)(local_48 + 0x40) == 0) || (*(long *)(local_48 + 0x50) != 0)) {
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
      while (cVar3 = FUN_00200104(&local_c8,&local_d8), cVar3 != '\0') {
        local_a9 = FUN_00200134(&local_c8);
        local_70 = FUN_001be7e8(local_60,10,&local_a9);
        if (local_70 == 0) {
          if ((*(char *)(local_48 + 0x21) == local_a9) && (local_1a != '\x01')) {
            if (*(int *)(local_48 + 0x58) < 1) break;
            local_14 = local_18;
            local_18 = 0;
            local_1a = '\x01';
          }
          else {
            if (((*(char *)(local_48 + 0x20) == '\0') || (*(char *)(local_48 + 0x22) != local_a9))
               || (local_1a == '\x01')) break;
            if (local_18 == 0) {
              local_19 = '\0';
              break;
            }
            std::string::operator+=(asStack_98,(char)local_18);
            local_18 = 0;
          }
        }
        else {
          std::string::operator+=(asStack_a0,money_base::_S_atoms[local_70 - local_50]);
          local_18 = local_18 + 1;
        }
        istreambuf_iterator<char,std::char_traits<char>>::operator++
                  ((istreambuf_iterator<char,std::char_traits<char>> *)&local_c8);
      }
      cVar3 = std::string::empty(asStack_a0);
      if (cVar3 != '\0') {
        local_19 = '\0';
      }
    }
LAB_00222358:
    local_20 = local_20 + 1;
  } while( true );
}

