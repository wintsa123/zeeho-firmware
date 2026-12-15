// 功能：功能未能确认；可见对 SUB84、strlen 的调用。
// rea decompile_all
// name: std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_via_format
// address: 0x104296c
// body: available
// range: 0x104296c-0x1043a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_via_format(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*,
   char const*) const */

undefined1  [16]
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_via_format
          (undefined8 param_1,streambuf *param_2,undefined8 param_3,long *param_4,undefined8 param_5
          ,long param_6,uint *param_7,long param_8,char *param_9)

{
  undefined1 auVar1 [16];
  byte bVar2;
  ctype cVar5;
  uint uVar6;
  int iVar7;
  ctype cVar3;
  char cVar4;
  __timepunct *p_Var8;
  ctype *this;
  size_t sVar9;
  long *plVar10;
  streambuf *psVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  long *local_90;
  undefined8 local_88;
  undefined1 local_80 [12];
  undefined4 uStack_74;
  uint local_68;
  int local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_80._8_4_ = SUB84(param_3,0);
  uStack_74 = (undefined4)((ulong)param_3 >> 0x20);
  uVar17 = 0;
  local_90 = param_4;
  local_88 = param_5;
  local_80._0_8_ = param_2;
  p_Var8 = use_facet<std::__timepunct<char>>((locale *)(param_6 + 0xd0));
  this = use_facet<std::ctype<char>>((locale *)(param_6 + 0xd0));
  sVar9 = strlen(param_9);
  auVar20._8_4_ = local_80._8_4_;
  auVar20._0_8_ = local_80._0_8_;
  local_68 = 0;
LAB_01042a14:
  do {
    local_80._8_4_ = auVar20._8_4_;
    plVar10 = auVar20._0_8_;
    if (plVar10 == (long *)0x0) {
LAB_01042afc:
      if (local_90 == (long *)0x0) {
LAB_01042b40:
        if ((local_68 != 0) || (uVar17 != sVar9)) {
          *param_7 = *param_7 | 4;
        }
        auVar1._8_4_ = local_80._8_4_;
        auVar1._0_8_ = local_80._0_8_;
        auVar1._12_4_ = uStack_74;
        return auVar1;
      }
      iVar12 = 1;
      iVar7 = 1;
joined_r0x01042b14:
      iVar15 = 0;
      if ((int)local_88 == -1) {
        if ((byte *)local_90[2] < (byte *)local_90[3]) {
          uVar6 = (uint)*(byte *)local_90[2];
        }
        else {
          uVar6 = (**(code **)(*local_90 + 0x48))();
          if (uVar6 == 0xffffffff) {
            local_90 = (long *)0x0;
            iVar15 = 1;
            iVar7 = iVar12;
            goto LAB_01042a40;
          }
        }
        local_88 = CONCAT44(local_88._4_4_,uVar6);
        if (iVar12 == 0) goto LAB_01042b40;
      }
      else {
LAB_01042a40:
        if (iVar7 == iVar15) goto LAB_01042b40;
      }
    }
    else {
      if (local_80._8_4_ == 0xffffffff) {
        if ((byte *)plVar10[2] < (byte *)plVar10[3]) {
          uVar6 = (uint)*(byte *)plVar10[2];
        }
        else {
          uVar6 = (**(code **)(*plVar10 + 0x48))();
          if (uVar6 == 0xffffffff) {
            local_80._0_8_ = (streambuf *)0x0;
            goto LAB_01042afc;
          }
        }
        local_80._8_4_ = uVar6;
      }
      iVar12 = 0;
      iVar7 = 0;
      if (local_90 != (long *)0x0) {
        goto joined_r0x01042b14;
      }
    }
    if ((sVar9 <= uVar17) || (local_68 != 0)) goto LAB_01042b40;
    uVar16 = (ulong)(byte)param_9[uVar17];
    uVar6 = (uint)(byte)this[uVar16 + 0x139];
    if (this[uVar16 + 0x139] == (ctype)0x0) {
      uVar13 = uVar16;
      if (*(code **)(*(long *)this + 0x40) != ctype<char>::do_narrow) {
        bVar2 = (**(code **)(*(long *)this + 0x40))(this,uVar16,0);
        uVar13 = (ulong)bVar2;
      }
      uVar6 = (uint)uVar13;
      if (uVar6 != 0) {
        this[uVar16 + 0x139] = SUB81(uVar13,0);
        goto LAB_01042a70;
      }
LAB_01042b98:
      bVar2 = param_9[uVar17];
      if ((streambuf *)local_80._0_8_ == (streambuf *)0x0) {
LAB_01042d28:
        auVar19._4_8_ = 0;
        auVar19._0_4_ = local_80._8_4_;
        auVar20 = auVar19 << 0x40;
        psVar11 = (streambuf *)0x0;
        if (bVar2 == 0xff) {
          uVar17 = uVar17 + 1;
        }
        else {
LAB_01042bbc:
          auVar20._8_4_ = local_80._8_4_;
          auVar20._0_8_ = psVar11;
          uVar17 = uVar17 + 1;
          local_68 = local_68 | 4;
        }
        goto LAB_01042a14;
      }
      psVar11 = (streambuf *)local_80._0_8_;
      if (local_80._8_4_ == 0xffffffff) {
        if (*(byte **)(local_80._0_8_ + 0x10) < *(byte **)(local_80._0_8_ + 0x18)) {
          local_80._8_4_ = ZEXT14(**(byte **)(local_80._0_8_ + 0x10));
          if ((uint)bVar2 != local_80._8_4_) goto LAB_01042bbc;
        }
        else {
          uVar6 = (**(code **)(*(long *)local_80._0_8_ + 0x48))(local_80._0_8_);
          auVar20._8_4_ = uVar6;
          auVar20._0_8_ = local_80._0_8_;
          if (uVar6 == 0xffffffff) {
            local_80._0_8_ = (streambuf *)0x0;
            goto LAB_01042d28;
          }
          psVar11 = (streambuf *)local_80._0_8_;
          local_80._8_4_ = uVar6;
          if ((uint)bVar2 != (uVar6 & 0xff)) goto LAB_01042bbc;
          if ((streambuf *)local_80._0_8_ == (streambuf *)0x0) {
            uVar17 = uVar17 + 1;
            goto LAB_01042a14;
          }
        }
      }
      else if ((uint)bVar2 != (uint)(byte)local_80[8]) goto LAB_01042bbc;
      if (*(ulong *)(local_80._0_8_ + 0x10) < *(ulong *)(local_80._0_8_ + 0x18)) {
        *(ulong *)(local_80._0_8_ + 0x10) = *(ulong *)(local_80._0_8_ + 0x10) + 1;
      }
      else {
        (**(code **)(*(long *)local_80._0_8_ + 0x50))(local_80._0_8_);
      }
      auVar20._8_4_ = 0xffffffff;
      auVar20._0_8_ = local_80._0_8_;
      uVar17 = uVar17 + 1;
      goto LAB_01042a14;
    }
LAB_01042a70:
    if (uVar6 != 0x25) goto LAB_01042b98;
    lVar18 = uVar17 + 1;
    cVar3 = *(ctype *)(param_9 + lVar18);
    cVar5 = this[(long)(int)(uint)(byte)cVar3 + 0x139];
    if (cVar5 != (ctype)0x0) {
LAB_01042a90:
      local_64 = 0;
      if ((cVar5 == (ctype)0x4f) || (cVar5 == (ctype)0x45)) {
        lVar18 = uVar17 + 2;
        cVar3 = *(ctype *)(param_9 + lVar18);
        cVar5 = this[(long)(int)(uint)(byte)cVar3 + 0x139];
        if (cVar5 != (ctype)0x0) goto LAB_01042aa8;
        cVar5 = cVar3;
        if (*(code **)(*(long *)this + 0x40) != ctype<char>::do_narrow) {
          cVar5 = (ctype)(**(code **)(*(long *)this + 0x40))(this,cVar3,0);
        }
        if (cVar5 != (ctype)0x0) {
          this[(long)(int)(uint)(byte)cVar3 + 0x139] = cVar5;
          goto LAB_01042aa8;
        }
switchD_01042ae0_caseD_45:
        local_68 = local_68 | 4;
LAB_01042acc:
        auVar20._8_4_ = local_80._8_4_;
        auVar20._0_8_ = local_80._0_8_;
        uVar17 = lVar18 + 1;
        goto LAB_01042a14;
      }
LAB_01042aa8:
      switch(cVar5) {
      case (ctype)0x41:
        lVar14 = *(long *)(p_Var8 + 0x10);
        uVar17 = lVar18 + 1;
        local_60 = *(undefined8 *)(lVar14 + 0x58);
        local_58 = *(undefined8 *)(lVar14 + 0x60);
        local_50 = *(undefined8 *)(lVar14 + 0x68);
        local_48 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x70);
        local_40 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x78);
        local_38 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x80);
        local_30 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x88);
        auVar20 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90
                                  ,local_88,param_8 + 0x18,&local_60,7,param_6,&local_68);
        local_80._0_8_ = auVar20._0_8_;
        goto LAB_01042a14;
      case (ctype)0x42:
        lVar14 = *(long *)(p_Var8 + 0x10);
        uVar17 = lVar18 + 1;
        local_60 = *(undefined8 *)(lVar14 + 200);
        local_58 = *(undefined8 *)(lVar14 + 0xd0);
        local_50 = *(undefined8 *)(lVar14 + 0xd8);
        local_48 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0xe0);
        local_40 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0xe8);
        local_38 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0xf0);
        local_30 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0xf8);
        local_28 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x100);
        local_20 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x108);
        local_18 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x110);
        local_10 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x118);
        local_8 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x120);
        auVar20 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90
                                  ,local_88,param_8 + 0x10,&local_60,0xc,param_6,&local_68);
        local_80._0_8_ = auVar20._0_8_;
        goto LAB_01042a14;
      case (ctype)0x43:
      case (ctype)0x59:
      case (ctype)0x79:
        auVar20 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,&local_64,0,9999,4,param_6,&local_68);
        local_80._0_8_ = auVar20._0_8_;
        if (local_68 == 0) {
          if (local_64 < 0) {
            iVar7 = local_64 + 100;
          }
          else {
            iVar7 = local_64 + -0x76c;
          }
          uVar17 = lVar18 + 1;
          *(int *)(param_8 + 0x14) = iVar7;
          goto LAB_01042a14;
        }
        break;
      case (ctype)0x44:
        uVar17 = lVar18 + 1;
        ctype<char>::widen((ctype<char> *)this,"%m/%d/%y","",(char *)&local_60);
        auVar20 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,&local_60);
        local_80._0_8_ = auVar20._0_8_;
        goto LAB_01042a14;
      default:
        goto switchD_01042ae0_caseD_45;
      case (ctype)0x48:
        uVar17 = lVar18 + 1;
        auVar20 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,param_8 + 8,0,0x17,2,param_6,&local_68);
        local_80._0_8_ = auVar20._0_8_;
        goto LAB_01042a14;
      case (ctype)0x49:
        uVar17 = lVar18 + 1;
        auVar20 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,param_8 + 8,1,0xc,2,param_6,&local_68);
        local_80._0_8_ = auVar20._0_8_;
        goto LAB_01042a14;
      case (ctype)0x4d:
        uVar17 = lVar18 + 1;
        auVar20 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,param_8 + 4,0,0x3b,2,param_6,&local_68);
        local_80._0_8_ = auVar20._0_8_;
        goto LAB_01042a14;
      case (ctype)0x52:
        uVar17 = lVar18 + 1;
        ctype<char>::widen((ctype<char> *)this,"%H:%M","",(char *)&local_60);
        auVar20 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,&local_60);
        local_80._0_8_ = auVar20._0_8_;
        goto LAB_01042a14;
      case (ctype)0x53:
        uVar17 = lVar18 + 1;
        auVar20 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,param_8,0,0x3c,2,param_6,&local_68);
        local_80._0_8_ = auVar20._0_8_;
        goto LAB_01042a14;
      case (ctype)0x54:
        uVar17 = lVar18 + 1;
        ctype<char>::widen((ctype<char> *)this,"%H:%M:%S","",(char *)&local_60);
        auVar20 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,&local_60);
        local_80._0_8_ = auVar20._0_8_;
        goto LAB_01042a14;
      case (ctype)0x58:
        uVar17 = lVar18 + 1;
        auVar20 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,
                             *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x20));
        local_80._0_8_ = auVar20._0_8_;
        goto LAB_01042a14;
      case (ctype)0x5a:
        bVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
        if ((*(ushort *)(*(long *)(this + 0x30) + (ulong)bVar2 * 2) >> 8 & 1) == 0)
        goto LAB_01043108;
        local_80 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),
                                   local_90,local_88,&local_60,
                                   &__timepunct_cache<char>::_S_timezones,0xe,param_6,&local_68);
        cVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                          ((istreambuf_iterator<char,std::char_traits<char>> *)local_80,
                           (istreambuf_iterator *)&local_90);
        auVar20 = local_80;
        if (((cVar4 == '\0') && (local_68 == 0)) && ((int)local_60 == 0)) {
          cVar5 = (ctype)istreambuf_iterator<char,std::char_traits<char>>::_M_get
                                   ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
          if (this[0x38] == (ctype)0x0) {
            cVar3 = (ctype)FUN_0103a648(this,0x2d);
          }
          else {
            cVar3 = this[0x66];
          }
          auVar20 = local_80;
          if (cVar5 != cVar3) {
            cVar5 = (ctype)istreambuf_iterator<char,std::char_traits<char>>::_M_get
                                     ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
            if (this[0x38] == (ctype)0x0) {
              cVar3 = (ctype)FUN_0103a648(this,0x2b);
              auVar20 = local_80;
            }
            else {
              cVar3 = this[100];
              auVar20 = local_80;
            }
            if (cVar5 != cVar3) break;
          }
          local_80._8_4_ = auVar20._8_4_;
          local_80._0_8_ = auVar20._0_8_;
          auVar19 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),
                                   local_90,local_88,&local_60,0,0x17,2,param_6,&local_68);
          local_80 = auVar20;
          local_80 = auVar19;
          auVar20 = _M_extract_num(param_1,auVar19._0_8_,CONCAT44(uStack_74,auVar19._8_4_),local_90,
                                   local_88,&local_60,0,0x3b,2,param_6,&local_68);
        }
        break;
      case (ctype)0x61:
        lVar14 = *(long *)(p_Var8 + 0x10);
        uVar17 = lVar18 + 1;
        local_60 = *(undefined8 *)(lVar14 + 0x90);
        local_58 = *(undefined8 *)(lVar14 + 0x98);
        local_50 = *(undefined8 *)(lVar14 + 0xa0);
        local_48 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0xa8);
        local_40 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0xb0);
        local_38 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0xb8);
        local_30 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0xc0);
        auVar20 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90
                                  ,local_88,param_8 + 0x18,&local_60,7,param_6,&local_68);
        local_80._0_8_ = auVar20._0_8_;
        goto LAB_01042a14;
      case (ctype)0x62:
      case (ctype)0x68:
        lVar14 = *(long *)(p_Var8 + 0x10);
        uVar17 = lVar18 + 1;
        local_60 = *(undefined8 *)(lVar14 + 0x128);
        local_58 = *(undefined8 *)(lVar14 + 0x130);
        local_50 = *(undefined8 *)(lVar14 + 0x138);
        local_48 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x140);
        local_40 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x148);
        local_38 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x150);
        local_30 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x158);
        local_28 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x160);
        local_20 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x168);
        local_18 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x170);
        local_10 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x178);
        local_8 = *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x180);
        auVar20 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90
                                  ,local_88,param_8 + 0x10,&local_60,0xc,param_6,&local_68);
        local_80._0_8_ = auVar20._0_8_;
        goto LAB_01042a14;
      case (ctype)0x63:
        uVar17 = lVar18 + 1;
        auVar20 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,
                             *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x30));
        local_80._0_8_ = auVar20._0_8_;
        goto LAB_01042a14;
      case (ctype)0x64:
        uVar17 = lVar18 + 1;
        auVar20 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,param_8 + 0xc,1,0x1f,2,param_6,&local_68);
        local_80._0_8_ = auVar20._0_8_;
        goto LAB_01042a14;
      case (ctype)0x65:
        bVar2 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
        if ((*(ushort *)(*(long *)(this + 0x30) + (ulong)bVar2 * 2) >> 0xd & 1) == 0) {
          uVar17 = lVar18 + 1;
          auVar20 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),
                                   local_90,local_88,param_8 + 0xc,10,0x1f,2,param_6,&local_68);
          local_80._0_8_ = auVar20._0_8_;
        }
        else {
          if ((streambuf *)local_80._0_8_ != (streambuf *)0x0) {
            streambuf::sbumpc((streambuf *)local_80._0_8_);
            local_80._8_4_ = 0xffffffff;
          }
          uVar17 = lVar18 + 1;
          auVar20 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),
                                   local_90,local_88,param_8 + 0xc,1,9,1,param_6,&local_68);
          local_80._0_8_ = auVar20._0_8_;
        }
        goto LAB_01042a14;
      case (ctype)0x6d:
        auVar20 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,&local_64,1,0xc,2,param_6,&local_68);
        local_80._0_8_ = auVar20._0_8_;
        if (local_68 == 0) {
          uVar17 = lVar18 + 1;
          *(int *)(param_8 + 0x10) = local_64 + -1;
          goto LAB_01042a14;
        }
        break;
      case (ctype)0x6e:
        cVar3 = (ctype)istreambuf_iterator<char,std::char_traits<char>>::_M_get
                                 ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
        cVar5 = this[(ulong)(byte)cVar3 + 0x139];
        if (cVar5 == (ctype)0x0) {
          cVar5 = cVar3;
          if (*(code **)(*(long *)this + 0x40) != ctype<char>::do_narrow) {
            cVar5 = (ctype)(**(code **)(*(long *)this + 0x40))(this,cVar3,0);
          }
          if (cVar5 == (ctype)0x0) goto LAB_01043108;
          this[(ulong)(byte)cVar3 + 0x139] = cVar5;
        }
        if (cVar5 != (ctype)0xa) goto LAB_01043108;
LAB_0104328c:
        if ((streambuf *)local_80._0_8_ == (streambuf *)0x0) goto LAB_01042acc;
        streambuf::sbumpc((streambuf *)local_80._0_8_);
        uVar17 = lVar18 + 1;
        auVar20._8_4_ = 0xffffffff;
        auVar20._0_8_ = local_80._0_8_;
        goto LAB_01042a14;
      case (ctype)0x74:
        cVar3 = (ctype)istreambuf_iterator<char,std::char_traits<char>>::_M_get
                                 ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
        cVar5 = this[(ulong)(byte)cVar3 + 0x139];
        if (cVar5 == (ctype)0x0) {
          cVar5 = cVar3;
          if (*(code **)(*(long *)this + 0x40) != ctype<char>::do_narrow) {
            cVar5 = (ctype)(**(code **)(*(long *)this + 0x40))(this,cVar3,0);
          }
          if (cVar5 == (ctype)0x0) goto LAB_01043108;
          this[(ulong)(byte)cVar3 + 0x139] = cVar5;
        }
        if (cVar5 == (ctype)0x9) goto LAB_0104328c;
LAB_01043108:
        auVar20._8_4_ = local_80._8_4_;
        auVar20._0_8_ = local_80._0_8_;
        local_68 = local_68 | 4;
        uVar17 = lVar18 + 1;
        goto LAB_01042a14;
      case (ctype)0x78:
        uVar17 = lVar18 + 1;
        auVar20 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,
                             *(undefined8 *)(*(long *)(p_Var8 + 0x10) + 0x10));
        local_80._0_8_ = auVar20._0_8_;
        goto LAB_01042a14;
      }
      local_80._0_8_ = auVar20._0_8_;
      uVar17 = lVar18 + 1;
      goto LAB_01042a14;
    }
    cVar5 = cVar3;
    if (*(code **)(*(long *)this + 0x40) != ctype<char>::do_narrow) {
      cVar5 = (ctype)(**(code **)(*(long *)this + 0x40))(this,cVar3,0);
    }
    auVar20._8_4_ = local_80._8_4_;
    auVar20._0_8_ = local_80._0_8_;
    if (cVar5 != (ctype)0x0) {
      this[(long)(int)(uint)(byte)cVar3 + 0x139] = cVar5;
      goto LAB_01042a90;
    }
    uVar17 = uVar17 + 2;
    local_68 = local_68 | 4;
  } while( true );
}

