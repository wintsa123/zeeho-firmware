// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_009b06a8
// address: 0x9b06a8
// body: available
// range: 0x9b06a8-0x9b0a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b06a8(uint param_1,long param_2,long *param_3)

{
  short sVar1;
  ushort uVar2;
  long lVar3;
  code *pcVar4;
  uint *puVar5;
  ushort *puVar6;
  long lVar7;
  uint *puVar8;
  uint *puVar9;
  short *psVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  uint local_14 [4];
  uint local_4;
  
  local_14[0] = param_1;
  if ((int)param_1 < 1) {
    if (param_3[9] == 0) {
      uVar11 = *(uint *)(param_3 + 1);
      uVar15 = (ulong)uVar11;
      puVar8 = (uint *)*param_3;
      puVar9 = puVar8 + uVar15;
      if (puVar8 == puVar9) {
LAB_009b092c:
        if (uVar11 < 4) {
          if (*(uint *)((long)param_3 + 0xc) <= uVar11) {
            FUN_00ffe354(param_3,param_3 + 2,0,4);
            puVar9 = (uint *)(*param_3 + (ulong)*(uint *)(param_3 + 1) * 4);
          }
          *puVar9 = local_14[0];
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        }
        else {
          while( true ) {
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_insert_unique<unsigned_int_const&>
                      ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)(param_3 + 4),puVar8 + ((uVar15 & 0xffffffff) - 1));
            uVar15 = (ulong)*(uint *)(param_3 + 1) - 1;
            *(int *)(param_3 + 1) = (int)uVar15;
            if ((int)uVar15 == 0) break;
            puVar8 = (uint *)*param_3;
          }
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>
                    ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)(param_3 + 4),local_14);
        }
      }
      else if (param_1 != *puVar8) {
        puVar5 = puVar8;
        do {
          puVar5 = puVar5 + 1;
          if (puVar9 == puVar5) goto LAB_009b092c;
        } while (param_1 != *puVar5);
      }
    }
    else {
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_insert_unique<unsigned_int_const&>
                ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)(param_3 + 4),local_14);
    }
  }
  else {
    if (param_2 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x9b08c0);
      (*pcVar4)();
    }
    uVar14 = 0;
    uVar13 = 0;
    lVar12 = *(long *)(param_2 + 8);
    lVar7 = *(long *)(param_2 + 0x38);
    uVar11 = *(uint *)(lVar12 + (ulong)param_1 * 0x18 + 0x10);
    lVar3 = (ulong)(uVar11 >> 4) * 2;
    uVar15 = (ulong)(ushort)(*(short *)(lVar7 + lVar3) + ((ushort)uVar11 & 0xf) * (short)param_1);
    psVar10 = (short *)(lVar7 + lVar3 + 2);
    while (psVar10 != (short *)0x0) {
      uVar2 = *(ushort *)(*(long *)(param_2 + 0x30) + uVar15 * 4);
      uVar13 = (uint)*(ushort *)(*(long *)(param_2 + 0x30) + uVar15 * 4 + 2);
      if (uVar2 != 0) {
        puVar6 = (ushort *)(lVar7 + (ulong)*(uint *)(lVar12 + (ulong)(uint)uVar2 * 0x18 + 8) * 2);
        uVar14 = (uint)uVar2;
        if (puVar6 != (ushort *)0x0) goto LAB_009b0754;
        if (uVar13 != 0) {
          puVar6 = (ushort *)(lVar7 + (ulong)*(uint *)(lVar12 + (ulong)uVar13 * 0x18 + 8) * 2);
          uVar14 = uVar13;
          if (puVar6 != (ushort *)0x0) {
            uVar13 = 0;
            goto LAB_009b0754;
          }
        }
        uVar13 = 0;
      }
      sVar1 = *psVar10;
      uVar15 = (ulong)(ushort)(sVar1 + (short)uVar15);
      psVar10 = psVar10 + 1;
      if (sVar1 == 0) {
        psVar10 = (short *)0x0;
      }
    }
    puVar6 = (ushort *)0x0;
LAB_009b0754:
    while (psVar10 != (short *)0x0) {
      local_4 = uVar14;
      if (param_3[9] == 0) {
        uVar11 = *(uint *)(param_3 + 1);
        puVar8 = (uint *)*param_3;
        puVar9 = puVar8 + uVar11;
        if (puVar8 == puVar9) {
LAB_009b07bc:
          if (3 < uVar11) {
            while( true ) {
              std::
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              ::_M_insert_unique<unsigned_int_const&>
                        ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          *)(param_3 + 4),puVar8 + ((ulong)uVar11 - 1));
              uVar11 = (int)param_3[1] - 1;
              *(uint *)(param_3 + 1) = uVar11;
              if (uVar11 == 0) break;
              puVar8 = (uint *)*param_3;
            }
            goto LAB_009b07f4;
          }
          if (*(uint *)((long)param_3 + 0xc) <= uVar11) {
            FUN_00ffe354(param_3,param_3 + 2,0,4);
            puVar9 = (uint *)(*param_3 + (ulong)*(uint *)(param_3 + 1) * 4);
          }
          *puVar9 = local_4;
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        }
        else if (uVar14 != *puVar8) {
          puVar5 = puVar8;
          do {
            puVar5 = puVar5 + 1;
            if (puVar9 == puVar5) goto LAB_009b07bc;
          } while (uVar14 != *puVar5);
        }
      }
      else {
LAB_009b07f4:
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::_M_insert_unique<unsigned_int_const&>
                  ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)(param_3 + 4),&local_4);
      }
      uVar2 = *puVar6;
      puVar6 = puVar6 + 1;
      if ((uVar2 == 0) || (puVar6 == (ushort *)0x0)) {
        if (uVar13 == 0) {
          uVar15 = (ulong)(ushort)(*psVar10 + (short)uVar15);
          if (*psVar10 == 0) {
            return;
          }
          psVar10 = psVar10 + 1;
          puVar6 = (ushort *)0x0;
          if (psVar10 == (short *)0x0) goto LAB_009b0848;
          uVar14 = (uint)*(ushort *)(*(long *)(param_2 + 0x30) + uVar15 * 4);
          puVar6 = (ushort *)
                   (*(long *)(param_2 + 0x38) +
                   (ulong)*(uint *)(*(long *)(param_2 + 8) + (ulong)uVar14 * 0x18 + 8) * 2);
          uVar13 = (uint)*(ushort *)(*(long *)(param_2 + 0x30) + uVar15 * 4 + 2);
        }
        else {
          puVar6 = (ushort *)
                   (*(long *)(param_2 + 0x38) +
                   (ulong)*(uint *)(*(long *)(param_2 + 8) + (ulong)uVar13 * 0x18 + 8) * 2);
          uVar14 = uVar13;
          uVar13 = 0;
        }
      }
      else {
LAB_009b0848:
        uVar14 = uVar2 + uVar14 & 0xffff;
      }
    }
  }
  return;
}

