// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_name
// address: 0x1041d70
// body: available
// range: 0x1041d70-0x1042073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_name(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, char const**, unsigned long,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_name
          (undefined8 param_1,streambuf *param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,int *param_6,long param_7,long param_8,long param_9,uint *param_10)

{
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  char cVar4;
  char cVar5;
  uint uVar6;
  ctype *pcVar7;
  ulong uVar8;
  size_t sVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  char *__s;
  ulong uVar14;
  int aiStack_2a0 [128];
  undefined8 local_20;
  undefined8 uStack_18;
  streambuf *local_10;
  uint local_8;
  undefined4 uStack_4;
  
  local_8 = (uint)param_3;
  uStack_4 = (undefined4)((ulong)param_3 >> 0x20);
  local_20 = param_4;
  uStack_18 = param_5;
  local_10 = param_2;
  pcVar7 = use_facet<std::ctype<char>>((locale *)(param_9 + 0xd0));
  lVar2 = -(param_8 * 4 + 0x1eU & 0xfffffffffffffff0);
  cVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10,
                     (istreambuf_iterator *)&local_20);
  if ((cVar4 == '\0') &&
     (cVar4 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10),
     param_8 != 0)) {
    lVar11 = 0;
    uVar10 = 0;
    do {
      while ((cVar5 = **(char **)(param_7 + lVar11 * 8), cVar5 != cVar4 &&
             (cVar5 = (**(code **)(*(long *)pcVar7 + 0x10))(pcVar7,cVar5), cVar4 != cVar5))) {
        lVar11 = lVar11 + 1;
        if (lVar11 == param_8) goto LAB_01041e88;
      }
      *(int *)((long)aiStack_2a0 + uVar10 * 4 + lVar2 + 0x200) = (int)lVar11;
      lVar11 = lVar11 + 1;
      uVar10 = uVar10 + 1;
    } while (lVar11 != param_8);
LAB_01041e88:
    uVar14 = 0;
joined_r0x01041e94:
    if (1 < uVar10) {
      uVar12 = 1;
      uVar8 = strlen(*(char **)(param_7 + (long)*(int *)((long)aiStack_2a0 + lVar2 + 0x200) * 8));
      do {
        lVar11 = uVar12 * 4;
        uVar12 = uVar12 + 1;
        sVar9 = strlen(*(char **)(param_7 +
                                 (long)*(int *)((long)aiStack_2a0 + lVar11 + lVar2 + 0x200) * 8));
        if (sVar9 < uVar8) {
          uVar8 = sVar9;
        }
      } while (uVar12 < uVar10);
      if (local_10 != (streambuf *)0x0) {
        if (*(ulong *)(local_10 + 0x10) < *(ulong *)(local_10 + 0x18)) {
          *(ulong *)(local_10 + 0x10) = *(ulong *)(local_10 + 0x10) + 1;
        }
        else {
          (**(code **)(*(long *)local_10 + 0x50))();
        }
        local_8 = 0xffffffff;
      }
      uVar14 = uVar14 + 1;
      if ((uVar8 <= uVar14) ||
         (cVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10,
                             (istreambuf_iterator *)&local_20), cVar4 != '\0')) goto LAB_01041dec;
      uVar12 = 0;
      do {
        while( true ) {
          uVar13 = (uint)*(byte *)(*(long *)(param_7 +
                                            (long)*(int *)((long)aiStack_2a0 +
                                                          uVar12 * 4 + lVar2 + 0x200) * 8) + uVar14)
          ;
          if (local_10 == (streambuf *)0x0) break;
          if (local_8 != 0xffffffff) {
            uVar6 = local_8 & 0xff;
            goto LAB_01041f1c;
          }
          if (*(byte **)(local_10 + 0x10) < *(byte **)(local_10 + 0x18)) {
            uVar6 = (uint)**(byte **)(local_10 + 0x10);
          }
          else {
            uVar6 = (**(code **)(*(long *)local_10 + 0x48))();
            if (uVar6 == 0xffffffff) {
              local_10 = (streambuf *)0x0;
              uVar6 = 0xff;
              goto LAB_01041f1c;
            }
          }
          local_8 = uVar6;
          if (uVar13 != (uVar6 & 0xff)) goto LAB_01041f24;
LAB_01041f80:
          uVar12 = uVar12 + 1;
          if (uVar10 <= uVar12) goto joined_r0x01041e94;
        }
        uVar6 = 0xff;
LAB_01041f1c:
        if (uVar13 == uVar6) goto LAB_01041f80;
LAB_01041f24:
        uVar10 = uVar10 - 1;
        *(undefined4 *)((long)aiStack_2a0 + uVar12 * 4 + lVar2 + 0x200) =
             *(undefined4 *)((long)aiStack_2a0 + uVar10 * 4 + lVar2 + 0x200);
      } while (uVar12 < uVar10);
      goto joined_r0x01041e94;
    }
    if (uVar10 == 1) {
      if (local_10 != (streambuf *)0x0) {
        streambuf::sbumpc(local_10);
        local_8 = 0xffffffff;
      }
      iVar1 = *(int *)((long)aiStack_2a0 + lVar2 + 0x200);
      __s = *(char **)(param_7 + (long)iVar1 * 8);
      sVar9 = strlen(__s);
      while (((uVar14 = uVar14 + 1, uVar14 < sVar9 &&
              (cVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                                 ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10,
                                  (istreambuf_iterator *)&local_20), cVar4 == '\0')) &&
             (cVar4 = __s[uVar14],
             cVar5 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                               ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10),
             cVar4 == cVar5))) {
        if (local_10 != (streambuf *)0x0) {
          streambuf::sbumpc(local_10);
          local_8 = 0xffffffff;
        }
      }
      if (uVar14 == sVar9) {
        *param_6 = iVar1;
        goto LAB_01041df8;
      }
    }
  }
LAB_01041dec:
  *param_10 = *param_10 | 4;
LAB_01041df8:
  auVar3._8_4_ = local_8;
  auVar3._0_8_ = local_10;
  auVar3._12_4_ = uStack_4;
  return auVar3;
}

