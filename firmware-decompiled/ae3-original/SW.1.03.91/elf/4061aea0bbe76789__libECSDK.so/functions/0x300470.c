// 功能：功能未能确认；可见对 _M_erase、_M_get_insert_unique_pos 的调用。
// rea decompile_all
// name: CarbitECSDK::Base64::base64_decode_http
// address: 0x300470
// body: available
// range: 0x300470-0x30090b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Base64::base64_decode_http(std::__cxx11::string const&) */

void CarbitECSDK::Base64::base64_decode_http(string *param_1)

{
  string *psVar1;
  ulong uVar2;
  uint uVar3;
  _Rb_tree_node *p_Var4;
  _Rb_tree_node *p_Var5;
  long lVar6;
  _Rb_tree_node *p_Var7;
  ulong uVar8;
  string *psVar9;
  long *in_x1;
  _Rb_tree_node *p_Var10;
  _Rb_tree_node *p_Var11;
  ulong uVar12;
  _Rb_tree_node *p_Var13;
  long lVar14;
  string *in_x8;
  uint uVar15;
  ulong uVar16;
  _Rb_tree_node _Var17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  uint local_54;
  long local_50;
  _Rb_tree_node *local_48;
  _Rb_tree_node *local_40;
  _Rb_tree_node *local_38;
  _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *puStack_18;
  undefined4 *local_10;
  undefined8 uStack_8;
  
  psVar1 = in_x8 + 0x10;
  *(string **)in_x8 = psVar1;
  *(undefined8 *)(in_x8 + 8) = 0;
  in_x8[0x10] = (string)0x0;
  local_28[0] = 0;
  local_20 = (_Rb_tree_node *)0x0;
  _Var17 = (_Rb_tree_node)0x34;
  uStack_8 = 0;
  puStack_18 = local_28;
  local_10 = local_28;
  std::
  _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
  ::_M_erase(a_Stack_30,(_Rb_tree_node *)0x0);
  local_20 = (_Rb_tree_node *)0x0;
  uStack_8 = 0;
  lVar14 = 0;
  puStack_18 = local_28;
  local_10 = local_28;
  while( true ) {
                    /* try { // try from 0030050c to 00300903 has its CatchHandler @ 0030090c */
    p_Var4 = operator_new(0x28);
    p_Var4[0x20] = _Var17;
    *(int *)(p_Var4 + 0x24) = (int)lVar14;
    auVar20 = std::
              _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
              ::_M_get_insert_unique_pos(a_Stack_30,(char *)(p_Var4 + 0x20));
    if (auVar20._8_8_ == (_Rb_tree_node_base *)0x0) {
      operator_delete(p_Var4);
    }
    else {
      std::
      _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
      ::_M_insert_node(a_Stack_30,auVar20._0_8_,auVar20._8_8_,p_Var4);
    }
    if (lVar14 == 0x40) break;
    _Var17 = *(_Rb_tree_node *)
              (
              "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
              + lVar14 + 0x41);
    lVar14 = lVar14 + 1;
  }
  if (in_x1[1] != 0) {
    uVar16 = 0;
    do {
      lVar14 = *in_x1;
      p_Var4 = (_Rb_tree_node *)local_28;
      p_Var13 = (_Rb_tree_node *)local_28;
      p_Var11 = (_Rb_tree_node *)local_28;
      p_Var10 = (_Rb_tree_node *)local_28;
      if (local_20 == (_Rb_tree_node *)0x0) {
LAB_003005bc:
        local_50 = lVar14 + uVar16;
        lVar6 = FUN_003003e0(a_Stack_30,p_Var10,&local_50);
        lVar14 = *in_x1;
        uVar15 = *(uint *)(lVar6 + 0x24);
        p_Var10 = (_Rb_tree_node *)(lVar14 + uVar16 + 1);
        if (local_20 != (_Rb_tree_node *)0x0) goto LAB_003005e4;
LAB_0030061c:
        local_48 = p_Var10;
        lVar6 = FUN_003003e0(a_Stack_30,p_Var11,&local_48);
        lVar14 = *in_x1;
        uVar18 = (ulong)*(uint *)(lVar6 + 0x24);
        p_Var11 = (_Rb_tree_node *)(lVar14 + uVar16 + 2);
        if (local_20 != (_Rb_tree_node *)0x0) goto LAB_00300644;
LAB_0030067c:
        local_40 = p_Var11;
        lVar14 = FUN_003003e0(a_Stack_30,p_Var13,&local_40);
        uVar19 = (ulong)*(uint *)(lVar14 + 0x24);
        local_54 = *(uint *)(lVar14 + 0x24) & 0xff;
        p_Var11 = (_Rb_tree_node *)(*in_x1 + uVar16 + 3);
        if (local_20 != (_Rb_tree_node *)0x0) goto LAB_003006ac;
LAB_003006e4:
        local_38 = p_Var11;
        p_Var4 = (_Rb_tree_node *)FUN_003003e0(a_Stack_30,p_Var4,&local_38);
      }
      else {
        p_Var7 = local_20;
        do {
          while (p_Var5 = p_Var7, (byte)p_Var5[0x20] < (byte)*(_Rb_tree_node *)(lVar14 + uVar16)) {
            p_Var7 = *(_Rb_tree_node **)(p_Var5 + 0x18);
            if (*(_Rb_tree_node **)(p_Var5 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_003005a8;
          }
          p_Var7 = *(_Rb_tree_node **)(p_Var5 + 0x10);
          p_Var10 = p_Var5;
        } while (*(_Rb_tree_node **)(p_Var5 + 0x10) != (_Rb_tree_node *)0x0);
LAB_003005a8:
        if ((p_Var10 == (_Rb_tree_node *)local_28) ||
           ((byte)*(_Rb_tree_node *)(lVar14 + uVar16) < (byte)p_Var10[0x20])) goto LAB_003005bc;
        uVar15 = *(uint *)(p_Var10 + 0x24);
        p_Var10 = (_Rb_tree_node *)(lVar14 + uVar16 + 1);
LAB_003005e4:
        p_Var7 = local_20;
        do {
          while (p_Var5 = p_Var7, (byte)p_Var5[0x20] < (byte)*p_Var10) {
            p_Var7 = *(_Rb_tree_node **)(p_Var5 + 0x18);
            if (*(_Rb_tree_node **)(p_Var5 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00300608;
          }
          p_Var7 = *(_Rb_tree_node **)(p_Var5 + 0x10);
          p_Var11 = p_Var5;
        } while (*(_Rb_tree_node **)(p_Var5 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00300608:
        if ((p_Var11 == (_Rb_tree_node *)local_28) || ((byte)*p_Var10 < (byte)p_Var11[0x20]))
        goto LAB_0030061c;
        uVar18 = (ulong)*(uint *)(p_Var11 + 0x24);
        p_Var11 = (_Rb_tree_node *)(lVar14 + uVar16 + 2);
LAB_00300644:
        p_Var10 = local_20;
        do {
          while (p_Var7 = p_Var10, (byte)p_Var7[0x20] < (byte)*p_Var11) {
            p_Var10 = *(_Rb_tree_node **)(p_Var7 + 0x18);
            if (*(_Rb_tree_node **)(p_Var7 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00300668;
          }
          p_Var10 = *(_Rb_tree_node **)(p_Var7 + 0x10);
          p_Var13 = p_Var7;
        } while (*(_Rb_tree_node **)(p_Var7 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00300668:
        if ((p_Var13 == (_Rb_tree_node *)local_28) || ((byte)*p_Var11 < (byte)p_Var13[0x20]))
        goto LAB_0030067c;
        uVar19 = (ulong)*(uint *)(p_Var13 + 0x24);
        p_Var11 = (_Rb_tree_node *)(lVar14 + uVar16 + 3);
        local_54 = *(uint *)(p_Var13 + 0x24) & 0xff;
LAB_003006ac:
        p_Var13 = local_20;
        do {
          while ((byte)p_Var13[0x20] < (byte)*p_Var11) {
            p_Var13 = *(_Rb_tree_node **)(p_Var13 + 0x18);
            if (p_Var13 == (_Rb_tree_node *)0x0) goto LAB_003006d0;
          }
          p_Var10 = p_Var13 + 0x10;
          p_Var4 = p_Var13;
          p_Var13 = *(_Rb_tree_node **)p_Var10;
        } while (*(_Rb_tree_node **)p_Var10 != (_Rb_tree_node *)0x0);
LAB_003006d0:
        if ((p_Var4 == (_Rb_tree_node *)local_28) || ((byte)*p_Var11 < (byte)p_Var4[0x20]))
        goto LAB_003006e4;
      }
      uVar3 = *(uint *)(p_Var4 + 0x24);
      psVar9 = *(string **)in_x8;
      uVar12 = *(ulong *)(in_x8 + 8);
      uVar2 = uVar12 + 1;
      uVar8 = 0xf;
      if (psVar1 != psVar9) {
        uVar8 = *(ulong *)(in_x8 + 0x10);
      }
      if (uVar8 < uVar2) {
        std::__cxx11::string::_M_mutate(in_x8,uVar12,0,(char *)0x0,1);
        psVar9 = *(string **)in_x8;
      }
      psVar9[uVar12] = (string)(((byte)((uVar15 & 0xff) << 2) | (byte)(uVar18 >> 4) & 0xf) ^ 0x66);
      *(ulong *)(in_x8 + 8) = uVar2;
      *(undefined1 *)(*(long *)in_x8 + uVar2) = 0;
      if (local_54 != 0x40) {
        psVar9 = *(string **)in_x8;
        uVar12 = *(ulong *)(in_x8 + 8);
        uVar2 = uVar12 + 1;
        uVar8 = 0xf;
        if (psVar1 != psVar9) {
          uVar8 = *(ulong *)(in_x8 + 0x10);
        }
        if (uVar8 < uVar2) {
          std::__cxx11::string::_M_mutate(in_x8,uVar12,0,(char *)0x0,1);
          psVar9 = *(string **)in_x8;
        }
        psVar9[uVar12] = (string)((byte)(((uint)uVar18 & 0xf) << 4) | (byte)(uVar19 >> 2) & 0x3f);
        *(ulong *)(in_x8 + 8) = uVar2;
        *(undefined1 *)(*(long *)in_x8 + uVar2) = 0;
        if ((uVar3 & 0xff) != 0x40) {
          psVar9 = *(string **)in_x8;
          uVar2 = *(ulong *)(in_x8 + 8);
          uVar12 = 0xf;
          uVar18 = uVar2 + 1;
          if (psVar1 != psVar9) {
            uVar12 = *(ulong *)(in_x8 + 0x10);
          }
          if (uVar12 < uVar18) {
            std::__cxx11::string::_M_mutate(in_x8,uVar2,0,(char *)0x0,1);
            psVar9 = *(string **)in_x8;
          }
          psVar9[uVar2] = (string)((byte)(((uint)uVar19 & 0xff) << 6) | (byte)uVar3);
          *(ulong *)(in_x8 + 8) = uVar18;
          *(undefined1 *)(*(long *)in_x8 + uVar18) = 0;
        }
      }
      uVar16 = uVar16 + 4;
    } while (uVar16 < (ulong)in_x1[1]);
  }
  std::
  _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
  ::_M_erase(a_Stack_30,local_20);
  return;
}

