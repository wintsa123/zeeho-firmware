// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007b3874
// address: 0x7b3874
// body: available
// range: 0x7b3874-0x7b3bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_007b3874(long param_1,uint param_2,long param_3,long *param_4,long *param_5,long param_6)

{
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *this;
  short sVar1;
  ushort uVar2;
  ulong uVar3;
  code *pcVar4;
  long lVar5;
  uint *puVar6;
  uint extraout_w1;
  uint *puVar7;
  short *psVar8;
  uint uVar9;
  long lVar10;
  uint *puVar11;
  short *psVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  uint local_4;
  
  if (param_6 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x7b3b20);
    (*pcVar4)();
  }
  uVar9 = 0;
  uVar15 = 0;
  lVar13 = *(long *)(param_6 + 8);
  lVar10 = *(long *)(param_6 + 0x38);
  uVar16 = *(uint *)(lVar13 + (ulong)param_2 * 0x18 + 0x10);
  lVar5 = (ulong)(uVar16 >> 4) * 2;
  uVar14 = (ulong)(ushort)(*(short *)(lVar10 + lVar5) + (short)param_2 * ((ushort)uVar16 & 0xf));
  psVar12 = (short *)(lVar10 + lVar5 + 2);
  while (psVar12 != (short *)0x0) {
    uVar2 = *(ushort *)(*(long *)(param_6 + 0x30) + uVar14 * 4);
    uVar17 = (ulong)uVar2;
    uVar15 = (uint)*(ushort *)(*(long *)(param_6 + 0x30) + uVar14 * 4 + 2);
    if (uVar2 != 0) {
      psVar8 = (short *)(lVar10 + (ulong)*(uint *)(lVar13 + (ulong)(uint)uVar2 * 0x18 + 8) * 2);
      if (psVar8 != (short *)0x0) goto LAB_007b3908;
      uVar17 = (ulong)uVar15;
      uVar9 = (uint)uVar2;
      if (uVar15 != 0) {
        psVar8 = (short *)(lVar10 + (ulong)*(uint *)(lVar13 + (ulong)uVar15 * 0x18 + 8) * 2);
        if (psVar8 != (short *)0x0) {
          uVar15 = 0;
          goto LAB_007b3908;
        }
        uVar9 = uVar15;
      }
      uVar15 = 0;
    }
    sVar1 = *psVar12;
    uVar14 = (ulong)(ushort)(sVar1 + (short)uVar14);
    psVar12 = psVar12 + 1;
    if (sVar1 == 0) {
      psVar12 = (short *)0x0;
    }
  }
  uVar17 = (ulong)uVar9;
  psVar8 = (short *)0x0;
LAB_007b3908:
  this = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          *)(param_4 + 4);
  do {
    if (psVar12 == (short *)0x0) {
      return;
    }
    lVar5 = *(long *)(param_3 + uVar17 * 8);
    uVar16 = (uint)uVar17;
    if ((lVar5 != 0) && (lVar5 != param_1)) {
      local_4 = uVar16;
      if (param_4[9] == 0) {
        uVar9 = *(uint *)(param_4 + 1);
        puVar7 = (uint *)*param_4;
        puVar11 = puVar7 + uVar9;
        if (puVar7 == puVar11) {
LAB_007b39a0:
          if (uVar9 < 4) {
            if (*(uint *)((long)param_4 + 0xc) <= uVar9) {
              FUN_00ffe354(param_4,param_4 + 2,0,4);
              puVar11 = (uint *)(*param_4 + (ulong)*(uint *)(param_4 + 1) * 4);
            }
            *puVar11 = local_4;
            *(int *)(param_4 + 1) = (int)param_4[1] + 1;
          }
          else {
            while( true ) {
              std::
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              ::_M_insert_unique<unsigned_int_const&>(this,puVar7 + ((ulong)uVar9 - 1));
              uVar9 = (int)param_4[1] - 1;
              *(uint *)(param_4 + 1) = uVar9;
              if (uVar9 == 0) break;
              puVar7 = (uint *)*param_4;
            }
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_insert_unique<unsigned_int_const&>(this,&local_4);
          }
          uVar9 = *(uint *)(param_5 + 1);
          local_4 = uVar16;
          if (*(uint *)((long)param_5 + 0xc) <= uVar9) goto LAB_007b3afc;
          goto LAB_007b39f8;
        }
        if (uVar16 != *puVar7) {
          puVar6 = puVar7;
          do {
            puVar6 = puVar6 + 1;
            if (puVar11 == puVar6) goto LAB_007b39a0;
          } while (uVar16 != *puVar6);
        }
      }
      else {
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::_M_insert_unique<unsigned_int_const&>(this,&local_4);
        if ((extraout_w1 & 0xff) != 0) {
          uVar9 = *(uint *)(param_5 + 1);
          local_4 = uVar16;
          if (*(uint *)((long)param_5 + 0xc) <= uVar9) {
LAB_007b3afc:
            local_4 = uVar16;
            FUN_00ffe354(param_5,param_5 + 2,0,4);
            uVar9 = *(uint *)(param_5 + 1);
          }
LAB_007b39f8:
          *(uint *)(*param_5 + (ulong)uVar9 * 4) = local_4;
          *(int *)(param_5 + 1) = (int)param_5[1] + 1;
        }
      }
    }
    sVar1 = *psVar8;
    psVar8 = psVar8 + 1;
    uVar17 = (ulong)(ushort)(sVar1 + (short)uVar17);
    if ((sVar1 == 0) || (psVar8 == (short *)0x0)) {
      if (uVar15 == 0) {
        uVar14 = (ulong)(ushort)(*psVar12 + (short)uVar14);
        if (*psVar12 == 0) {
          return;
        }
        psVar12 = psVar12 + 1;
        psVar8 = (short *)0x0;
        if (psVar12 != (short *)0x0) {
          uVar17 = (ulong)*(ushort *)(*(long *)(param_6 + 0x30) + uVar14 * 4);
          uVar15 = (uint)*(ushort *)(*(long *)(param_6 + 0x30) + uVar14 * 4 + 2);
          psVar8 = (short *)(*(long *)(param_6 + 0x38) +
                            (ulong)*(uint *)(*(long *)(param_6 + 8) + uVar17 * 0x18 + 8) * 2);
        }
      }
      else {
        uVar17 = (ulong)uVar15;
        uVar3 = (ulong)uVar15;
        uVar15 = 0;
        psVar8 = (short *)(*(long *)(param_6 + 0x38) +
                          (ulong)*(uint *)(*(long *)(param_6 + 8) + uVar3 * 0x18 + 8) * 2);
      }
    }
  } while( true );
}

