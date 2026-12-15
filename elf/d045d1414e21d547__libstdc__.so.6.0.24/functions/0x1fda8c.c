// 功能：功能未能确认；可见对 _M_days、_M_extract_name 的调用。
// rea decompile_all
// name: std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_via_format
// address: 0x1fda8c
// body: available
// range: 0x1fda8c-0x1fe85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_via_format(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*,
   char const*) const */

undefined1  [16]
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_via_format
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,int *param_8,long param_9)

{
  bool bVar1;
  undefined8 uVar2;
  char cVar3;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined1 uVar4;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined4 local_260;
  undefined4 uStack_25c;
  undefined8 local_258;
  char *apcStack_248 [12];
  int local_1e4;
  char *local_1e0 [2];
  char *local_1d0 [2];
  char *local_1c0 [2];
  undefined1 auStack_1b0 [16];
  int local_1a0;
  int local_19c;
  undefined1 local_198 [16];
  undefined1 local_188 [16];
  undefined1 local_178 [16];
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  char *local_38;
  ulong local_30;
  ctype *local_28;
  __timepunct *local_20;
  locale *local_18;
  char local_9;
  ulong local_8;
  
  local_260 = (undefined4)param_3;
  uStack_25c = (undefined4)((ulong)param_3 >> 0x20);
  local_278 = param_4;
  uStack_270 = param_5;
  local_268 = param_2;
  local_258 = param_1;
  local_18 = (locale *)FUN_001f87c0(param_6);
  local_20 = use_facet<std::__timepunct<char>>(local_18);
  local_28 = use_facet<std::ctype<char>>(local_18);
  local_30 = FUN_001cd9e4(param_9);
  auVar8._8_8_ = local_188._8_8_;
  auVar8._0_8_ = local_188._0_8_;
  local_19c = 0;
  local_8 = 0;
  do {
    local_188 = auVar8;
    cVar3 = FUN_00200104(&local_268,&local_278);
    if (((cVar3 == '\0') || (local_30 <= local_8)) || (local_19c != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) {
      if ((local_19c != 0) || (local_8 != local_30)) {
        FUN_0019c280(param_7,4);
      }
      auVar9._8_4_ = local_260;
      auVar9._0_8_ = local_268;
      auVar9._12_4_ = uStack_25c;
      return auVar9;
    }
    cVar3 = FUN_001f8954(local_28,*(undefined1 *)(param_9 + local_8),0);
    if (cVar3 == '%') {
      local_8 = local_8 + 1;
      local_9 = FUN_001f8954(local_28,*(undefined1 *)(param_9 + local_8),0);
      local_1a0 = 0;
      if ((local_9 == 'E') || (local_9 == 'O')) {
        local_8 = local_8 + 1;
        local_9 = FUN_001f8954(local_28,*(undefined1 *)(param_9 + local_8),0);
      }
      switch(local_9) {
      case 'A':
        __timepunct<char>::_M_days((__timepunct<char> *)local_20,apcStack_248);
        auVar8 = _M_extract_name(local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,
                                 uStack_270,&local_1a0,apcStack_248,7,param_6,&local_19c);
        local_268 = auVar8._0_8_;
        local_188._8_4_ = auVar8._8_4_;
        local_260 = local_188._8_4_;
        if (local_19c == 0) {
          param_8[6] = local_1a0;
        }
        break;
      case 'B':
        __timepunct<char>::_M_months((__timepunct<char> *)local_20,apcStack_248);
        auVar9 = _M_extract_name(local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,
                                 uStack_270,&local_1a0,apcStack_248,0xc,param_6,&local_19c);
        local_268 = auVar9._0_8_;
        local_168._8_4_ = auVar9._8_4_;
        local_260 = local_168._8_4_;
        auVar8 = local_188;
        local_168 = auVar9;
        if (local_19c == 0) {
          param_8[4] = local_1a0;
        }
        break;
      case 'C':
      case 'Y':
      case 'y':
        auVar9 = _M_extract_num(local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,
                                uStack_270,&local_1a0,0,9999,4,param_6,&local_19c);
        local_268 = auVar9._0_8_;
        local_78._8_4_ = auVar9._8_4_;
        local_260 = local_78._8_4_;
        auVar8 = local_188;
        local_78 = auVar9;
        if (local_19c == 0) {
          if (local_1a0 < 0) {
            iVar6 = local_1a0 + 100;
          }
          else {
            iVar6 = local_1a0 + -0x76c;
          }
          param_8[5] = iVar6;
        }
        break;
      case 'D':
        local_38 = "%m/%d/%y";
        FUN_001f88b0(local_28,"%m/%d/%y",&DAT_0025fe79,auStack_1b0);
        auVar9 = _M_extract_via_format
                           (local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,uStack_270,
                            param_6,&local_19c,param_8,auStack_1b0);
        local_268 = auVar9._0_8_;
        local_118._8_4_ = auVar9._8_4_;
        local_260 = local_118._8_4_;
        auVar8 = local_188;
        local_118 = auVar9;
        break;
      default:
        FUN_0019c280(&local_19c,4);
        auVar8 = local_188;
        break;
      case 'H':
        auVar9 = _M_extract_num(local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,
                                uStack_270,&local_1a0,0,0x17,2,param_6,&local_19c);
        local_268 = auVar9._0_8_;
        local_108._8_4_ = auVar9._8_4_;
        local_260 = local_108._8_4_;
        auVar8 = local_188;
        local_108 = auVar9;
        if (local_19c == 0) {
          param_8[2] = local_1a0;
        }
        break;
      case 'I':
        auVar9 = _M_extract_num(local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,
                                uStack_270,&local_1a0,1,0xc,2,param_6,&local_19c);
        local_268 = auVar9._0_8_;
        local_f8._8_4_ = auVar9._8_4_;
        local_260 = local_f8._8_4_;
        auVar8 = local_188;
        local_f8 = auVar9;
        if (local_19c == 0) {
          param_8[2] = local_1a0;
        }
        break;
      case 'M':
        auVar9 = _M_extract_num(local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,
                                uStack_270,&local_1a0,0,0x3b,2,param_6,&local_19c);
        local_268 = auVar9._0_8_;
        local_d8._8_4_ = auVar9._8_4_;
        local_260 = local_d8._8_4_;
        auVar8 = local_188;
        local_d8 = auVar9;
        if (local_19c == 0) {
          param_8[1] = local_1a0;
        }
        break;
      case 'R':
        local_38 = "%H:%M";
        FUN_001f88b0(local_28,"%H:%M",&DAT_0025fe86,auStack_1b0);
        auVar9 = _M_extract_via_format
                           (local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,uStack_270,
                            param_6,&local_19c,param_8,auStack_1b0);
        local_268 = auVar9._0_8_;
        local_c8._8_4_ = auVar9._8_4_;
        local_260 = local_c8._8_4_;
        auVar8 = local_188;
        local_c8 = auVar9;
        break;
      case 'S':
        auVar9 = _M_extract_num(local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,
                                uStack_270,&local_1a0,0,0x3c,2,param_6,&local_19c);
        local_268 = auVar9._0_8_;
        local_b8._8_4_ = auVar9._8_4_;
        local_260 = local_b8._8_4_;
        auVar8 = local_188;
        local_b8 = auVar9;
        if (local_19c == 0) {
          *param_8 = local_1a0;
        }
        break;
      case 'T':
        local_38 = "%H:%M:%S";
        FUN_001f88b0(local_28,"%H:%M:%S",&moneypunct_byname<char,false>::intl,auStack_1b0);
        auVar9 = _M_extract_via_format
                           (local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,uStack_270,
                            param_6,&local_19c,param_8,auStack_1b0);
        local_268 = auVar9._0_8_;
        local_a8._8_4_ = auVar9._8_4_;
        local_260 = local_a8._8_4_;
        auVar8 = local_188;
        local_a8 = auVar9;
        break;
      case 'X':
        __timepunct<char>::_M_time_formats((__timepunct<char> *)local_20,local_1e0);
        auVar9 = _M_extract_via_format
                           (local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,uStack_270,
                            param_6,&local_19c,param_8,local_1e0[0]);
        local_268 = auVar9._0_8_;
        local_88._8_4_ = auVar9._8_4_;
        local_260 = local_88._8_4_;
        auVar8 = local_188;
        local_88 = auVar9;
        break;
      case 'Z':
        uVar4 = FUN_00200134(&local_268);
        cVar3 = FUN_001be90c(local_28,0x100,uVar4);
        if (cVar3 == '\0') {
          FUN_0019c280(&local_19c,4);
          auVar8 = local_188;
        }
        else {
          auVar8 = _M_extract_name(local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,
                                   uStack_270,&local_1e4,&__timepunct_cache<char>::_S_timezones,0xe,
                                   param_6,&local_19c);
          local_268 = auVar8._0_8_;
          local_68._8_4_ = auVar8._8_4_;
          local_260 = local_68._8_4_;
          local_68 = auVar8;
          cVar3 = FUN_00200104(&local_268,&local_278);
          if (((cVar3 == '\0') || (local_19c != 0)) || (local_1e4 != 0)) {
LAB_001fe684:
            bVar1 = false;
          }
          else {
            cVar3 = FUN_00200134(&local_268);
            cVar5 = FUN_001f8848(local_28,0x2d);
            if (cVar3 != cVar5) {
              cVar3 = FUN_00200134(&local_268);
              cVar5 = FUN_001f8848(local_28,0x2b);
              if (cVar3 != cVar5) goto LAB_001fe684;
            }
            bVar1 = true;
          }
          auVar8 = local_188;
          if (bVar1) {
            auVar8 = _M_extract_num(local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,
                                    uStack_270,&local_1e4,0,0x17,2,param_6,&local_19c);
            local_268 = auVar8._0_8_;
            local_58._8_4_ = auVar8._8_4_;
            local_260 = local_58._8_4_;
            uVar2 = CONCAT44(uStack_25c,local_58._8_4_);
            local_58 = auVar8;
            auVar9 = _M_extract_num(local_258,local_268,uVar2,local_278,uStack_270,&local_1e4,0,0x3b
                                    ,2,param_6,&local_19c);
            local_268 = auVar9._0_8_;
            local_48._8_4_ = auVar9._8_4_;
            local_260 = local_48._8_4_;
            auVar8 = local_188;
            local_48 = auVar9;
          }
        }
        break;
      case 'a':
        __timepunct<char>::_M_days_abbreviated((__timepunct<char> *)local_20,apcStack_248);
        auVar8 = _M_extract_name(local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,
                                 uStack_270,&local_1a0,apcStack_248,7,param_6,&local_19c);
        local_268 = auVar8._0_8_;
        local_198._8_4_ = auVar8._8_4_;
        local_260 = local_198._8_4_;
        local_198 = auVar8;
        auVar8 = local_188;
        if (local_19c == 0) {
          param_8[6] = local_1a0;
        }
        break;
      case 'b':
      case 'h':
        __timepunct<char>::_M_months_abbreviated((__timepunct<char> *)local_20,apcStack_248);
        auVar9 = _M_extract_name(local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,
                                 uStack_270,&local_1a0,apcStack_248,0xc,param_6,&local_19c);
        local_268 = auVar9._0_8_;
        local_178._8_4_ = auVar9._8_4_;
        local_260 = local_178._8_4_;
        auVar8 = local_188;
        local_178 = auVar9;
        if (local_19c == 0) {
          param_8[4] = local_1a0;
        }
        break;
      case 'c':
        __timepunct<char>::_M_date_time_formats((__timepunct<char> *)local_20,local_1c0);
        auVar9 = _M_extract_via_format
                           (local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,uStack_270,
                            param_6,&local_19c,param_8,local_1c0[0]);
        local_268 = auVar9._0_8_;
        local_158._8_4_ = auVar9._8_4_;
        local_260 = local_158._8_4_;
        auVar8 = local_188;
        local_158 = auVar9;
        break;
      case 'd':
        auVar9 = _M_extract_num(local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,
                                uStack_270,&local_1a0,1,0x1f,2,param_6,&local_19c);
        local_268 = auVar9._0_8_;
        local_148._8_4_ = auVar9._8_4_;
        local_260 = local_148._8_4_;
        auVar8 = local_188;
        local_148 = auVar9;
        if (local_19c == 0) {
          param_8[3] = local_1a0;
        }
        break;
      case 'e':
        uVar4 = FUN_00200134(&local_268);
        cVar3 = FUN_001be90c(local_28,0x2000,uVar4);
        if (cVar3 == '\0') {
          auVar9 = _M_extract_num(local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,
                                  uStack_270,&local_1a0,10,0x1f,2,param_6,&local_19c);
          local_268 = auVar9._0_8_;
          local_128._8_4_ = auVar9._8_4_;
          local_260 = local_128._8_4_;
        }
        else {
          puVar7 = (undefined8 *)
                   istreambuf_iterator<char,std::char_traits<char>>::operator++
                             ((istreambuf_iterator<char,std::char_traits<char>> *)&local_268);
          auVar8 = _M_extract_num(local_258,*puVar7,puVar7[1],local_278,uStack_270,&local_1a0,1,9,1,
                                  param_6,&local_19c);
          local_268 = auVar8._0_8_;
          local_138._8_4_ = auVar8._8_4_;
          local_260 = local_138._8_4_;
          local_138 = auVar8;
          auVar9 = local_128;
        }
        auVar8 = local_188;
        local_128 = auVar9;
        if (local_19c == 0) {
          param_8[3] = local_1a0;
        }
        break;
      case 'm':
        auVar9 = _M_extract_num(local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,
                                uStack_270,&local_1a0,1,0xc,2,param_6,&local_19c);
        local_268 = auVar9._0_8_;
        local_e8._8_4_ = auVar9._8_4_;
        local_260 = local_e8._8_4_;
        auVar8 = local_188;
        local_e8 = auVar9;
        if (local_19c == 0) {
          param_8[4] = local_1a0 + -1;
        }
        break;
      case 'n':
        uVar4 = FUN_00200134(&local_268);
        cVar3 = FUN_001f8954(local_28,uVar4,0);
        if (cVar3 == '\n') {
          istreambuf_iterator<char,std::char_traits<char>>::operator++
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_268);
          auVar8 = local_188;
        }
        else {
          FUN_0019c280(&local_19c,4);
          auVar8 = local_188;
        }
        break;
      case 't':
        uVar4 = FUN_00200134(&local_268);
        cVar3 = FUN_001f8954(local_28,uVar4,0);
        if (cVar3 == '\t') {
          istreambuf_iterator<char,std::char_traits<char>>::operator++
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_268);
          auVar8 = local_188;
        }
        else {
          FUN_0019c280(&local_19c,4);
          auVar8 = local_188;
        }
        break;
      case 'x':
        __timepunct<char>::_M_date_formats((__timepunct<char> *)local_20,local_1d0);
        auVar9 = _M_extract_via_format
                           (local_258,local_268,CONCAT44(uStack_25c,local_260),local_278,uStack_270,
                            param_6,&local_19c,param_8,local_1d0[0]);
        local_268 = auVar9._0_8_;
        local_98._8_4_ = auVar9._8_4_;
        local_260 = local_98._8_4_;
        auVar8 = local_188;
        local_98 = auVar9;
      }
    }
    else {
      cVar3 = *(char *)(param_9 + local_8);
      cVar5 = FUN_00200134(&local_268);
      if (cVar3 == cVar5) {
        istreambuf_iterator<char,std::char_traits<char>>::operator++
                  ((istreambuf_iterator<char,std::char_traits<char>> *)&local_268);
        auVar8 = local_188;
      }
      else {
        FUN_0019c280(&local_19c,4);
        auVar8 = local_188;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}

