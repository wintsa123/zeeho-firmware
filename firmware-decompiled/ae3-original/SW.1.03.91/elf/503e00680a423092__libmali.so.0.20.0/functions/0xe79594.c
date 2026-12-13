// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: std::_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>::equal_range
// address: 0xe79594
// body: available
// range: 0xe79594-0xe7974b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<std::string, std::pair<std::string const, std::string >,
   std::_Select1st<std::pair<std::string const, std::string > >, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::string > > >::equal_range(std::string const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
::equal_range(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *this,string *param_1)

{
  size_t sVar1;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  void *__s1;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var10;
  void *__s2;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var11;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  *p_Var12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  p_Var12 = this + 8;
  if (*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        **)(this + 0x10) !=
      (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
       *)0x0) {
    __s2 = *(void **)param_1;
    uVar7 = *(ulong *)((long)__s2 + -0x18);
    p_Var2 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               **)(this + 0x10);
    do {
      while( true ) {
        p_Var6 = p_Var2;
        __s1 = *(void **)(p_Var6 + 0x20);
        uVar8 = *(ulong *)((long)__s1 + -0x18);
        sVar1 = uVar8;
        if (uVar7 < uVar8) {
          sVar1 = uVar7;
        }
        uVar3 = memcmp(__s1,__s2,sVar1);
        uVar5 = (ulong)uVar3;
        if (uVar3 != 0) break;
        uVar5 = uVar8 - uVar7;
        if ((long)uVar5 < 0x80000000) {
          if (-0x80000001 < (long)uVar5) break;
          goto LAB_00e79654;
        }
LAB_00e79600:
        uVar3 = memcmp(__s2,__s1,sVar1);
        uVar5 = (ulong)uVar3;
        if (uVar3 == 0) {
          uVar5 = uVar7 - uVar8;
          if (0x7fffffff < (long)uVar5) goto LAB_00e79664;
          if (-0x80000001 < (long)uVar5) goto LAB_00e79660;
        }
        else {
LAB_00e79660:
          if (-1 < (int)uVar5) {
LAB_00e79664:
            p_Var11 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        **)(p_Var6 + 0x18);
            p_Var2 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                       **)(p_Var6 + 0x10);
            goto joined_r0x00e7966c;
          }
        }
        p_Var2 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                   **)(p_Var6 + 0x10);
        p_Var12 = p_Var6;
        if (*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              **)(p_Var6 + 0x10) ==
            (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             *)0x0) goto LAB_00e79634;
      }
      if (-1 < (int)uVar5) goto LAB_00e79600;
LAB_00e79654:
      p_Var2 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 **)(p_Var6 + 0x18);
    } while (*(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
               **)(p_Var6 + 0x18) !=
             (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              *)0x0);
  }
LAB_00e79634:
  auVar13._8_8_ = p_Var12;
  auVar13._0_8_ = p_Var12;
  return auVar13;
joined_r0x00e7966c:
  p_Var10 = p_Var2;
  if (p_Var10 !=
      (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
       *)0x0) {
    do {
      uVar8 = *(ulong *)((long)*(void **)(p_Var10 + 0x20) + -0x18);
      sVar1 = uVar8;
      if (uVar7 < uVar8) {
        sVar1 = uVar7;
      }
      lVar9 = uVar8 - uVar7;
      iVar4 = memcmp(*(void **)(p_Var10 + 0x20),__s2,sVar1);
      if (iVar4 == 0) {
        if (0x7fffffff < lVar9) goto LAB_00e796b4;
        iVar4 = (int)lVar9;
        if (-0x80000001 < lVar9) goto LAB_00e796b0;
      }
      else {
LAB_00e796b0:
        if (-1 < iVar4) goto LAB_00e796b4;
      }
      p_Var10 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                  **)(p_Var10 + 0x18);
      if (p_Var10 ==
          (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *)0x0) break;
    } while( true );
  }
  goto joined_r0x00e796c0;
LAB_00e796b4:
  p_Var2 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
             **)(p_Var10 + 0x10);
  p_Var6 = p_Var10;
  goto joined_r0x00e7966c;
joined_r0x00e796c0:
  p_Var2 = p_Var11;
  if (p_Var2 == (_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                 *)0x0) {
    auVar14._8_8_ = p_Var12;
    auVar14._0_8_ = p_Var6;
    return auVar14;
  }
  uVar8 = *(ulong *)((long)*(void **)(p_Var2 + 0x20) + -0x18);
  sVar1 = uVar8;
  if (uVar7 < uVar8) {
    sVar1 = uVar7;
  }
  lVar9 = uVar7 - uVar8;
  iVar4 = memcmp(__s2,*(void **)(p_Var2 + 0x20),sVar1);
  if (iVar4 == 0) {
    if (0x7fffffff < lVar9) goto LAB_00e79740;
    iVar4 = (int)lVar9;
    if (-0x80000001 < lVar9) goto LAB_00e7973c;
LAB_00e79704:
    p_Var11 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                **)(p_Var2 + 0x10);
    p_Var12 = p_Var2;
    goto joined_r0x00e796c0;
  }
LAB_00e7973c:
  if (iVar4 < 0) goto LAB_00e79704;
LAB_00e79740:
  p_Var11 = *(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
              **)(p_Var2 + 0x18);
  goto joined_r0x00e796c0;
}

