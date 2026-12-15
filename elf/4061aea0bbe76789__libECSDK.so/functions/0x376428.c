// 功能：功能未能确认；可见对 SUB84、strlen 的调用。
// rea decompile_all
// name: std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_via_format
// address: 0x376428
// body: available
// range: 0x376428-0x377207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_via_format(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*,
   char const*) const */

undefined1  [16]
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
_M_extract_via_format
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4,undefined8 param_5
          ,long param_6,uint *param_7,int *param_8,char *param_9)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  ctype cVar5;
  int iVar8;
  uint uVar10;
  uint uVar9;
  __timepunct *p_Var11;
  ctype *this;
  size_t sVar12;
  char cVar6;
  ctype cVar7;
  ulong uVar13;
  undefined8 *puVar14;
  int iVar15;
  long lVar16;
  size_t sVar17;
  size_t sVar18;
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
  local_90 = param_4;
  local_88 = param_5;
  local_80._0_8_ = param_2;
  p_Var11 = use_facet<std::__timepunct<char>>((locale *)(param_6 + 0xd0));
  this = use_facet<std::ctype<char>>((locale *)(param_6 + 0xd0));
  sVar12 = strlen(param_9);
  auVar19._8_4_ = local_80._8_4_;
  auVar19._0_8_ = local_80._0_8_;
  sVar17 = 0;
  local_68 = 0;
LAB_003764b4:
  local_80._8_4_ = auVar19._8_4_;
  local_80._0_8_ = auVar19._0_8_;
  if ((long *)local_80._0_8_ == (long *)0x0) goto LAB_0037678c;
  if (local_80._8_4_ == -1) {
    if (*(byte **)(local_80._0_8_ + 0x10) < *(byte **)(local_80._0_8_ + 0x18)) {
      uVar10 = (uint)**(byte **)(local_80._0_8_ + 0x10);
    }
    else {
      lVar16 = *(long *)local_80._0_8_;
      local_80 = auVar19;
      uVar10 = (**(code **)(lVar16 + 0x48))();
      if (uVar10 == 0xffffffff) {
        auVar20._4_8_ = 0;
        auVar20._0_4_ = local_80._8_4_;
        auVar19 = auVar20 << 0x40;
        goto LAB_0037678c;
      }
    }
    auVar19._8_4_ = uVar10;
    auVar19._0_8_ = local_80._0_8_;
  }
  sVar18 = sVar17;
  if (local_90 == (long *)0x0) goto LAB_00376540;
  if ((int)local_88 == -1) {
    iVar15 = 0;
LAB_00376520:
    local_80 = auVar19;
    if ((byte *)local_90[2] < (byte *)local_90[3]) {
      uVar10 = (uint)*(byte *)local_90[2];
LAB_00376530:
      local_88 = CONCAT44(local_88._4_4_,uVar10);
      iVar8 = 0;
      auVar19 = local_80;
    }
    else {
      uVar10 = (**(code **)(*local_90 + 0x48))();
      if (uVar10 != 0xffffffff) goto LAB_00376530;
      iVar8 = 1;
      local_90 = (long *)0x0;
      auVar19 = local_80;
    }
    sVar18 = sVar17;
    if (iVar8 != iVar15) {
LAB_00376540:
      sVar17 = sVar18;
      if (sVar12 <= sVar18) goto LAB_003764dc;
      if (local_68 != 0) goto LAB_003764e8;
      cVar7 = *(ctype *)(param_9 + sVar18);
      sVar17 = sVar18 + 1;
      cVar5 = this[(long)(int)(uint)(byte)cVar7 + 0x139];
      if (cVar5 == (ctype)0x0) {
        cVar5 = cVar7;
        if (*(code **)(*(long *)this + 0x40) != ctype<char>::do_narrow) {
          local_80 = auVar19;
          cVar5 = (ctype)(**(code **)(*(long *)this + 0x40))(this,cVar7,0);
          auVar19 = local_80;
        }
        if (cVar5 != (ctype)0x0) {
          this[(long)(int)(uint)(byte)cVar7 + 0x139] = cVar5;
          goto LAB_0037656c;
        }
LAB_003765f4:
        local_80._8_4_ = auVar19._8_4_;
        local_80._0_8_ = auVar19._0_8_;
        uVar10 = (uint)(byte)param_9[sVar18];
        if ((long *)local_80._0_8_ == (long *)0x0) {
          auVar20 = auVar19;
          if (uVar10 != 0xff) {
LAB_00377180:
            auVar19 = auVar20;
            local_68 = local_68 | 4;
          }
LAB_0037678c:
          if (local_90 != (long *)0x0) goto code_r0x00376794;
          goto LAB_003764dc;
        }
        local_80 = auVar19;
        if (local_80._8_4_ == 0xffffffff) {
          if (*(byte **)(local_80._0_8_ + 0x18) <= *(byte **)(local_80._0_8_ + 0x10)) {
            lVar16 = *(long *)local_80._0_8_;
            uVar9 = (**(code **)(lVar16 + 0x48))();
            auVar19._8_4_ = uVar9;
            auVar19._0_8_ = local_80._0_8_;
            if (uVar9 == 0xffffffff) {
              auVar4._4_8_ = 0;
              auVar4._0_4_ = local_80._8_4_;
              auVar3._4_8_ = 0;
              auVar3._0_4_ = local_80._8_4_;
              auVar19 = auVar3 << 0x40;
              auVar20 = auVar4 << 0x40;
              if (uVar10 != 0xff) goto LAB_00377180;
            }
            else {
              if (uVar10 != (uVar9 & 0xff)) goto LAB_00376618;
              local_80 = auVar19;
              if (local_80._0_8_ != 0) goto LAB_003766a0;
            }
            goto LAB_0037678c;
          }
          bVar1 = **(byte **)(local_80._0_8_ + 0x10);
          local_80[8] = bVar1;
          local_80._9_3_ = 0;
          auVar19[8] = bVar1;
          auVar19._0_8_ = local_80._0_8_;
          auVar19._9_3_ = 0;
          if (uVar10 == bVar1) goto LAB_003766a0;
        }
        else if ((uint)(byte)param_9[sVar18] == (uint)(byte)auVar19[8]) {
LAB_003766a0:
          if (*(ulong *)(local_80._0_8_ + 0x10) < *(ulong *)(local_80._0_8_ + 0x18)) {
            *(ulong *)(local_80._0_8_ + 0x10) = *(ulong *)(local_80._0_8_ + 0x10) + 1;
          }
          else {
            (**(code **)(*(long *)local_80._0_8_ + 0x50))(local_80._0_8_);
          }
          auVar19._8_4_ = 0xffffffff;
          auVar19._0_8_ = local_80._0_8_;
          goto LAB_003764b4;
        }
LAB_00376618:
        local_68 = local_68 | 4;
        goto LAB_003764b4;
      }
LAB_0037656c:
      if (cVar5 != (ctype)0x25) goto LAB_003765f4;
      cVar7 = *(ctype *)(param_9 + sVar17);
      cVar5 = this[(long)(int)(uint)(byte)cVar7 + 0x139];
      if (cVar5 == (ctype)0x0) {
        cVar5 = cVar7;
        if (*(code **)(*(long *)this + 0x40) != ctype<char>::do_narrow) {
          local_80 = auVar19;
          cVar5 = (ctype)(**(code **)(*(long *)this + 0x40))(this,cVar7,0);
          auVar19 = local_80;
        }
        if (cVar5 != (ctype)0x0) {
          this[(long)(int)(uint)(byte)cVar7 + 0x139] = cVar5;
          goto LAB_00376588;
        }
        goto switchD_003766d4_caseD_45;
      }
LAB_00376588:
      local_64 = 0;
      if (cVar5 == (ctype)0x45 || cVar5 == (ctype)0x4f) {
        sVar17 = sVar18 + 2;
        cVar7 = *(ctype *)(param_9 + sVar17);
        cVar5 = this[(long)(int)(uint)(byte)cVar7 + 0x139];
        if (cVar5 != (ctype)0x0) goto LAB_003765b4;
        if (*(code **)(*(long *)this + 0x40) == ctype<char>::do_narrow) {
          cVar5 = cVar7;
          if ((byte)cVar7 != 0) goto LAB_003766f4;
        }
        else {
          local_80 = auVar19;
          cVar5 = (ctype)(**(code **)(*(long *)this + 0x40))(this,cVar7,0);
          auVar19 = local_80;
          if (cVar5 != (ctype)0x0) {
LAB_003766f4:
            this[(long)(int)(uint)(byte)cVar7 + 0x139] = cVar5;
            goto LAB_003765b4;
          }
        }
        goto switchD_003766d4_caseD_45;
      }
LAB_003765b4:
      local_80._8_4_ = auVar19._8_4_;
      local_80._0_8_ = auVar19._0_8_;
      local_80 = auVar19;
      switch(cVar5) {
      case (ctype)0x41:
        lVar16 = *(long *)(p_Var11 + 0x10);
        local_60 = *(undefined8 *)(lVar16 + 0x58);
        local_58 = *(undefined8 *)(lVar16 + 0x60);
        local_50 = *(undefined8 *)(lVar16 + 0x68);
        local_48 = *(undefined8 *)(lVar16 + 0x70);
        local_40 = *(undefined8 *)(lVar16 + 0x78);
        local_38 = *(undefined8 *)(lVar16 + 0x80);
        local_30 = *(undefined8 *)(lVar16 + 0x88);
        auVar20 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90
                                  ,local_88,&local_64,&local_60,7,param_6,&local_68);
        local_80 = auVar19;
        goto joined_r0x00376b08;
      case (ctype)0x42:
        lVar16 = *(long *)(p_Var11 + 0x10);
        local_60 = *(undefined8 *)(lVar16 + 200);
        local_58 = *(undefined8 *)(lVar16 + 0xd0);
        local_50 = *(undefined8 *)(lVar16 + 0xd8);
        local_48 = *(undefined8 *)(lVar16 + 0xe0);
        local_40 = *(undefined8 *)(lVar16 + 0xe8);
        local_38 = *(undefined8 *)(lVar16 + 0xf0);
        local_30 = *(undefined8 *)(lVar16 + 0xf8);
        local_28 = *(undefined8 *)(lVar16 + 0x100);
        local_20 = *(undefined8 *)(lVar16 + 0x108);
        local_18 = *(undefined8 *)(lVar16 + 0x110);
        local_10 = *(undefined8 *)(lVar16 + 0x118);
        local_8 = *(undefined8 *)(lVar16 + 0x120);
        auVar20 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90
                                  ,local_88,&local_64,&local_60,0xc,param_6,&local_68);
        local_80 = auVar19;
        goto joined_r0x00376bc0;
      case (ctype)0x43:
      case (ctype)0x59:
      case (ctype)0x79:
        auVar20 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,&local_64,0,9999,4,param_6,&local_68);
        local_80 = auVar19;
        auVar19 = auVar20;
        if (local_68 == 0) {
          iVar15 = local_64 + -0x76c;
          if (local_64 < 0) {
            iVar15 = local_64 + 100;
          }
          param_8[5] = iVar15;
        }
        break;
      case (ctype)0x44:
        ctype<char>::widen((ctype<char> *)this,"%m/%d/%y","",(char *)&local_60);
        auVar19 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,&local_60);
        break;
      default:
        goto switchD_003766d4_caseD_45;
      case (ctype)0x48:
        auVar20 = auVar19;
        auVar19 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,&local_64,0,0x17,2,param_6,&local_68);
        local_80 = auVar20;
        goto joined_r0x00377048;
      case (ctype)0x49:
        auVar20 = auVar19;
        auVar19 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,&local_64,1,0xc,2,param_6,&local_68);
        local_80 = auVar20;
joined_r0x00377048:
        if (local_68 == 0) {
          param_8[2] = local_64;
        }
        break;
      case (ctype)0x4d:
        auVar20 = auVar19;
        auVar19 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,&local_64,0,0x3b,2,param_6,&local_68);
        local_80 = auVar20;
        if (local_68 == 0) {
          param_8[1] = local_64;
        }
        break;
      case (ctype)0x52:
        ctype<char>::widen((ctype<char> *)this,"%H:%M","",(char *)&local_60);
        auVar19 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,&local_60);
        break;
      case (ctype)0x53:
        auVar20 = auVar19;
        auVar19 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,&local_64,0,0x3c,2,param_6,&local_68);
        local_80 = auVar20;
        if (local_68 == 0) {
          *param_8 = local_64;
        }
        break;
      case (ctype)0x54:
        ctype<char>::widen((ctype<char> *)this,"%H:%M:%S","",(char *)&local_60);
        auVar19 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,&local_60);
        break;
      case (ctype)0x58:
        auVar20 = auVar19;
        auVar19 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,
                             *(undefined8 *)(*(long *)(p_Var11 + 0x10) + 0x20));
        local_80 = auVar20;
        break;
      case (ctype)0x5a:
        uVar13 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                           ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
        auVar19 = local_80;
        if ((*(ushort *)(*(long *)(this + 0x30) + (uVar13 & 0xff) * 2) >> 8 & 1) == 0)
        goto switchD_003766d4_caseD_45;
        auVar19 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90
                                  ,local_88,&local_60,&__timepunct_cache<char>::_S_timezones,0xe,
                                  param_6,&local_68);
        local_80 = auVar19;
        cVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                          ((istreambuf_iterator<char,std::char_traits<char>> *)local_80,
                           (istreambuf_iterator *)&local_90);
        auVar19 = local_80;
        if (((cVar6 == '\0') && (local_68 == 0)) && ((int)local_60 == 0)) {
          cVar5 = (ctype)istreambuf_iterator<char,std::char_traits<char>>::_M_get
                                   ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
          if (this[0x38] == (ctype)0x0) {
            ctype<char>::_M_widen_init((ctype<char> *)this);
            cVar7 = (ctype)(**(code **)(*(long *)this + 0x30))(this,0x2d);
          }
          else {
            cVar7 = this[0x66];
          }
          auVar19 = local_80;
          if (cVar5 != cVar7) {
            cVar5 = (ctype)istreambuf_iterator<char,std::char_traits<char>>::_M_get
                                     ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
            if (this[0x38] == (ctype)0x0) {
              ctype<char>::_M_widen_init((ctype<char> *)this);
              cVar7 = (ctype)(**(code **)(*(long *)this + 0x30))(this,0x2b);
              auVar19 = local_80;
            }
            else {
              cVar7 = this[100];
              auVar19 = local_80;
            }
            if (cVar5 != cVar7) break;
          }
          local_80._8_4_ = auVar19._8_4_;
          local_80._0_8_ = auVar19._0_8_;
          auVar20 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),
                                   local_90,local_88,&local_60,0,0x17,2,param_6,&local_68);
          local_80 = auVar19;
          local_80 = auVar20;
          auVar19 = _M_extract_num(param_1,auVar20._0_8_,CONCAT44(uStack_74,auVar20._8_4_),local_90,
                                   local_88,&local_60,0,0x3b,2,param_6,&local_68);
        }
        break;
      case (ctype)0x61:
        lVar16 = *(long *)(p_Var11 + 0x10);
        local_60 = *(undefined8 *)(lVar16 + 0x90);
        local_58 = *(undefined8 *)(lVar16 + 0x98);
        local_50 = *(undefined8 *)(lVar16 + 0xa0);
        local_48 = *(undefined8 *)(lVar16 + 0xa8);
        local_40 = *(undefined8 *)(lVar16 + 0xb0);
        local_38 = *(undefined8 *)(lVar16 + 0xb8);
        local_30 = *(undefined8 *)(lVar16 + 0xc0);
        auVar20 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90
                                  ,local_88,&local_64,&local_60,7,param_6,&local_68);
        local_80 = auVar19;
joined_r0x00376b08:
        auVar19 = auVar20;
        if (local_68 == 0) {
          param_8[6] = local_64;
        }
        break;
      case (ctype)0x62:
      case (ctype)0x68:
        lVar16 = *(long *)(p_Var11 + 0x10);
        local_60 = *(undefined8 *)(lVar16 + 0x128);
        local_58 = *(undefined8 *)(lVar16 + 0x130);
        local_50 = *(undefined8 *)(lVar16 + 0x138);
        local_48 = *(undefined8 *)(lVar16 + 0x140);
        local_40 = *(undefined8 *)(lVar16 + 0x148);
        local_38 = *(undefined8 *)(lVar16 + 0x150);
        local_30 = *(undefined8 *)(lVar16 + 0x158);
        local_28 = *(undefined8 *)(lVar16 + 0x160);
        local_20 = *(undefined8 *)(lVar16 + 0x168);
        local_18 = *(undefined8 *)(lVar16 + 0x170);
        local_10 = *(undefined8 *)(lVar16 + 0x178);
        local_8 = *(undefined8 *)(lVar16 + 0x180);
        auVar20 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90
                                  ,local_88,&local_64,&local_60,0xc,param_6,&local_68);
        local_80 = auVar19;
joined_r0x00376bc0:
        auVar19 = auVar20;
        if (local_68 == 0) {
          param_8[4] = local_64;
        }
        break;
      case (ctype)0x63:
        auVar20 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,
                             *(undefined8 *)(*(long *)(p_Var11 + 0x10) + 0x30));
        local_80 = auVar19;
        auVar19 = auVar20;
        break;
      case (ctype)0x64:
        auVar20 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,&local_64,1,0x1f,2,param_6,&local_68);
        local_80 = auVar19;
        goto joined_r0x00376cc8;
      case (ctype)0x65:
        uVar13 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                           ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
        if ((*(ushort *)(*(long *)(this + 0x30) + (uVar13 & 0xff) * 2) >> 0xd & 1) == 0) {
          auVar20 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),
                                   local_90,local_88,&local_64,10,0x1f,2,param_6,&local_68);
        }
        else {
          puVar14 = (undefined8 *)
                    istreambuf_iterator<char,std::char_traits<char>>::operator++
                              ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
          auVar20 = _M_extract_num(param_1,*puVar14,puVar14[1],local_90,local_88,&local_64,1,9,1,
                                   param_6,&local_68);
        }
joined_r0x00376cc8:
        auVar19 = auVar20;
        if (local_68 == 0) {
          param_8[3] = local_64;
        }
        break;
      case (ctype)0x6d:
        auVar20 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,&local_64,1,0xc,2,param_6,&local_68);
        local_80 = auVar19;
        auVar19 = auVar20;
        if (local_68 == 0) {
          param_8[4] = local_64 + -1;
        }
        break;
      case (ctype)0x6e:
        cVar7 = (ctype)istreambuf_iterator<char,std::char_traits<char>>::_M_get
                                 ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
        cVar5 = this[(ulong)(byte)cVar7 + 0x139];
        if (cVar5 == (ctype)0x0) {
          cVar5 = cVar7;
          if (*(code **)(*(long *)this + 0x40) != ctype<char>::do_narrow) {
            cVar5 = (ctype)(**(code **)(*(long *)this + 0x40))(this,cVar7,0);
          }
          auVar19 = local_80;
          if (cVar5 == (ctype)0x0) goto switchD_003766d4_caseD_45;
          this[(ulong)(byte)cVar7 + 0x139] = cVar5;
        }
        auVar19 = local_80;
        if (cVar5 != (ctype)0xa) goto switchD_003766d4_caseD_45;
LAB_00376d4c:
        istreambuf_iterator<char,std::char_traits<char>>::operator++
                  ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
        auVar19 = local_80;
        break;
      case (ctype)0x74:
        cVar7 = (ctype)istreambuf_iterator<char,std::char_traits<char>>::_M_get
                                 ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
        cVar5 = this[(ulong)(byte)cVar7 + 0x139];
        if (cVar5 == (ctype)0x0) {
          cVar5 = cVar7;
          if (*(code **)(*(long *)this + 0x40) != ctype<char>::do_narrow) {
            cVar5 = (ctype)(**(code **)(*(long *)this + 0x40))(this,cVar7,0);
          }
          auVar19 = local_80;
          if (cVar5 == (ctype)0x0) goto switchD_003766d4_caseD_45;
          this[(ulong)(byte)cVar7 + 0x139] = cVar5;
        }
        auVar19 = local_80;
        if (cVar5 == (ctype)0x9) goto LAB_00376d4c;
        goto switchD_003766d4_caseD_45;
      case (ctype)0x78:
        auVar20 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,
                             *(undefined8 *)(*(long *)(p_Var11 + 0x10) + 0x10));
        local_80 = auVar19;
        auVar19 = auVar20;
      }
      goto LAB_003765d0;
    }
  }
LAB_003764dc:
  if (local_68 != 0 || sVar17 != sVar12) {
LAB_003764e8:
    *param_7 = *param_7 | 4;
  }
  auVar2._12_4_ = uStack_74;
  auVar2._0_12_ = auVar19;
  return auVar2;
code_r0x00376794:
  iVar15 = 1;
  sVar18 = sVar17;
  if ((int)local_88 == -1) goto LAB_00376520;
  goto LAB_00376540;
switchD_003766d4_caseD_45:
  local_68 = local_68 | 4;
LAB_003765d0:
  sVar17 = sVar17 + 1;
  goto LAB_003764b4;
}

