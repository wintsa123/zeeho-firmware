// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_007006e0
// address: 0x7006e0
// body: available
// range: 0x7006e0-0x700abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007006e0(long *param_1,long param_2)

{
  short *psVar1;
  char *pcVar2;
  long lVar3;
  uint uVar4;
  ushort uVar5;
  _Rb_tree_node *p_Var6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  ulong uVar10;
  _Rb_tree_node *p_Var11;
  uint *puVar12;
  uint uVar13;
  _Rb_tree_node *p_Var14;
  uint *puVar15;
  uint *puVar16;
  char *pcVar17;
  long lVar18;
  uint local_64;
  uint *local_60;
  uint local_58;
  uint local_54;
  uint local_50 [8];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  local_58 = 0;
  local_18 = local_28;
  pcVar17 = *(char **)(param_2 + 0x28);
  local_54 = 8;
  pcVar2 = pcVar17 + (ulong)*(uint *)(param_2 + 0x30) * 0x20;
  local_28[0] = 0;
  local_20 = (_Rb_tree_node *)0x0;
  local_8 = 0;
  local_60 = local_50;
  local_10 = local_18;
  if (pcVar17 != pcVar2) {
    do {
      if ((*pcVar17 == '\0') && ((pcVar17[3] & 1U) == 0)) {
        local_64 = *(uint *)(pcVar17 + 4);
        if (local_8 == 0) {
          puVar16 = local_60 + local_58;
          if (local_60 == puVar16) {
LAB_007007b0:
            if (7 < local_58) {
              do {
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,local_60 + ((ulong)local_58 - 1))
                ;
                local_58 = local_58 - 1;
              } while (local_58 != 0);
              goto LAB_007007e4;
            }
            if (local_54 <= local_58) {
              FUN_00ffe354(&local_60,local_50,0,4);
              puVar16 = local_60 + local_58;
            }
            *puVar16 = local_64;
            local_58 = local_58 + 1;
          }
          else if (local_64 != *local_60) {
            puVar15 = local_60;
            do {
              puVar15 = puVar15 + 1;
              if (puVar16 == puVar15) goto LAB_007007b0;
            } while (local_64 != *puVar15);
          }
        }
        else {
LAB_007007e4:
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,&local_64);
        }
      }
      puVar16 = local_60;
      pcVar17 = pcVar17 + 0x20;
    } while (pcVar2 != pcVar17);
    pcVar17 = *(char **)(param_2 + 0x28);
    pcVar2 = pcVar17 + (ulong)*(uint *)(param_2 + 0x30) * 0x20;
    for (; pcVar17 != pcVar2; pcVar17 = pcVar17 + 0x20) {
      if (((*pcVar17 == '\0') && ((pcVar17[3] & 1U) != 0)) &&
         (uVar13 = *(uint *)(pcVar17 + 4), uVar13 != 0)) {
        lVar18 = *param_1;
        if (lVar18 == 0) goto LAB_00700a10;
        uVar4 = *(uint *)(*(long *)(lVar18 + 8) + (ulong)uVar13 * 0x18 + 0x10);
        lVar3 = (ulong)(uVar4 >> 4) * 2;
        psVar1 = (short *)(*(long *)(lVar18 + 0x38) + lVar3 + 2);
        uVar10 = (ulong)(ushort)(*(short *)(*(long *)(lVar18 + 0x38) + lVar3) +
                                (short)uVar13 * ((ushort)uVar4 & 0xf));
        if (psVar1 != (short *)0x0) {
          uVar4 = *(uint *)(param_1[4] + uVar10 * 0xc + 8);
          while (uVar4 == 0xffffffff) {
            uVar10 = (ulong)(ushort)((short)uVar10 + *psVar1);
            if ((*psVar1 == 0) || (psVar1 = psVar1 + 1, psVar1 == (short *)0x0)) goto LAB_0070083c;
            uVar4 = *(uint *)(param_1[4] + uVar10 * 0xc + 8);
          }
          cVar9 = FUN_006ffba4(param_1,uVar13);
          if (cVar9 == '\0') {
            if (local_8 == 0) {
              puVar15 = puVar16 + local_58;
              if (puVar16 != puVar15) {
                puVar12 = puVar16;
                if (uVar13 != *puVar16) {
                  do {
                    puVar12 = puVar12 + 1;
                    if (puVar15 == puVar12) goto LAB_00700968;
                  } while (uVar13 != *puVar12);
                }
                bVar8 = puVar15 != puVar12;
LAB_00700964:
                if (bVar8) goto LAB_0070083c;
              }
            }
            else if (local_20 != (_Rb_tree_node *)0x0) {
              p_Var6 = local_20;
              p_Var14 = (_Rb_tree_node *)local_28;
              do {
                while (p_Var11 = p_Var6, uVar13 <= *(uint *)(p_Var11 + 0x20)) {
                  p_Var6 = *(_Rb_tree_node **)(p_Var11 + 0x10);
                  p_Var14 = p_Var11;
                  if (*(_Rb_tree_node **)(p_Var11 + 0x10) == (_Rb_tree_node *)0x0)
                  goto LAB_0070094c;
                }
                p_Var6 = *(_Rb_tree_node **)(p_Var11 + 0x18);
              } while (*(_Rb_tree_node **)(p_Var11 + 0x18) != (_Rb_tree_node *)0x0);
LAB_0070094c:
              if (p_Var14 != (_Rb_tree_node *)local_28) {
                bVar8 = *(uint *)(p_Var14 + 0x20) <= uVar13;
                goto LAB_00700964;
              }
            }
LAB_00700968:
            lVar3 = param_1[1] + (ulong)uVar4 * 0x70;
            puVar15 = *(uint **)(lVar3 + 0x50);
            puVar12 = puVar15 + *(uint *)(lVar3 + 0x58);
            if (puVar15 != puVar12) {
              uVar13 = *puVar15;
              if (lVar18 != 0) {
                do {
                  uVar4 = *(uint *)(*(long *)(lVar18 + 8) + (ulong)uVar13 * 0x18 + 0x10);
                  lVar3 = (ulong)(uVar4 >> 4) * 2;
                  psVar1 = (short *)(*(long *)(lVar18 + 0x38) + lVar3);
                  uVar5 = *(short *)(*(long *)(lVar18 + 0x38) + lVar3) +
                          (short)uVar13 * ((ushort)uVar4 & 0xf);
                  do {
                    psVar1 = psVar1 + 1;
                    if (psVar1 == (short *)0x0) break;
                    *(undefined4 *)(param_1[4] + (ulong)uVar5 * 0xc + 8) = 0xffffffff;
                    uVar5 = *psVar1 + uVar5;
                  } while (*psVar1 != 0);
                  puVar15 = puVar15 + 1;
                  if (puVar12 == puVar15) goto LAB_0070083c;
                  lVar18 = *param_1;
                  uVar13 = *puVar15;
                  if (lVar18 == 0) break;
                } while( true );
              }
LAB_00700a10:
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1000,0x700a18);
              (*pcVar7)();
            }
          }
        }
      }
LAB_0070083c:
    }
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_30,local_20);
  if (local_60 != local_50) {
    free(local_60);
  }
  return;
}

