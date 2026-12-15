// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007aa304
// address: 0x7aa304
// body: available
// range: 0x7aa304-0x7aa66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_007aa304(long param_1,uint param_2,long *param_3,long *param_4,long *param_5,long param_6)

{
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  *this;
  short sVar1;
  ushort uVar2;
  ulong uVar3;
  code *pcVar4;
  long lVar5;
  uint extraout_w1;
  uint *puVar6;
  short *psVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  long lVar11;
  uint *puVar12;
  long lVar13;
  short *psVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  uint local_4;
  
  if (param_6 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x7aa5d0);
    (*pcVar4)();
  }
  uVar9 = 0;
  uVar18 = 0;
  lVar13 = *(long *)(param_6 + 8);
  lVar11 = *(long *)(param_6 + 0x38);
  uVar15 = *(uint *)(lVar13 + (ulong)param_2 * 0x18 + 0x10);
  lVar5 = (ulong)(uVar15 >> 4) * 2;
  uVar17 = (ulong)(ushort)(*(short *)(lVar11 + lVar5) + (short)param_2 * ((ushort)uVar15 & 0xf));
  psVar14 = (short *)(lVar11 + lVar5 + 2);
  while (psVar14 != (short *)0x0) {
    uVar2 = *(ushort *)(*(long *)(param_6 + 0x30) + uVar17 * 4);
    uVar16 = (ulong)uVar2;
    uVar18 = (uint)*(ushort *)(*(long *)(param_6 + 0x30) + uVar17 * 4 + 2);
    if (uVar2 != 0) {
      psVar7 = (short *)(lVar11 + (ulong)*(uint *)(lVar13 + (ulong)(uint)uVar2 * 0x18 + 8) * 2);
      if (psVar7 != (short *)0x0) goto LAB_007aa398;
      uVar16 = (ulong)uVar18;
      uVar9 = (uint)uVar2;
      if (uVar18 != 0) {
        psVar7 = (short *)(lVar11 + (ulong)*(uint *)(lVar13 + (ulong)uVar18 * 0x18 + 8) * 2);
        if (psVar7 != (short *)0x0) {
          uVar18 = 0;
          goto LAB_007aa398;
        }
        uVar9 = uVar18;
      }
      uVar18 = 0;
    }
    sVar1 = *psVar14;
    uVar17 = (ulong)(ushort)(sVar1 + (short)uVar17);
    psVar14 = psVar14 + 1;
    if (sVar1 == 0) {
      psVar14 = (short *)0x0;
    }
  }
  uVar16 = (ulong)uVar9;
  psVar7 = (short *)0x0;
LAB_007aa398:
  this = (_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          *)(param_4 + 4);
  uVar8 = 0;
  while( true ) {
    if (psVar14 == (short *)0x0) {
      return uVar8;
    }
    lVar5 = *(long *)(*param_3 + uVar16 * 8);
    uVar15 = (uint)uVar16;
    if ((lVar5 != 0) && (lVar5 != param_1)) break;
LAB_007aa4b0:
    uVar16 = (ulong)(ushort)(*psVar7 + (short)uVar16);
    if (*psVar7 == 0) goto LAB_007aa4c4;
LAB_007aa4f8:
    psVar7 = psVar7 + 1;
    if (psVar7 == (short *)0x0) {
LAB_007aa4c4:
      if (uVar18 == 0) {
        uVar17 = (ulong)(ushort)(*psVar14 + (short)uVar17);
        if (*psVar14 == 0) {
          return uVar8;
        }
        psVar14 = psVar14 + 1;
        psVar7 = (short *)0x0;
        if (psVar14 != (short *)0x0) {
          uVar16 = (ulong)*(ushort *)(*(long *)(param_6 + 0x30) + uVar17 * 4);
          uVar18 = (uint)*(ushort *)(*(long *)(param_6 + 0x30) + uVar17 * 4 + 2);
          psVar7 = (short *)(*(long *)(param_6 + 0x38) +
                            (ulong)*(uint *)(*(long *)(param_6 + 8) + uVar16 * 0x18 + 8) * 2);
        }
      }
      else {
        uVar16 = (ulong)uVar18;
        uVar3 = (ulong)uVar18;
        uVar18 = 0;
        psVar7 = (short *)(*(long *)(param_6 + 0x38) +
                          (ulong)*(uint *)(*(long *)(param_6 + 8) + uVar3 * 0x18 + 8) * 2);
      }
    }
  }
  local_4 = uVar15;
  if (param_4[9] == 0) {
    uVar9 = *(uint *)(param_4 + 1);
    puVar12 = (uint *)*param_4;
    puVar10 = puVar12 + uVar9;
    if (puVar12 == puVar10) {
LAB_007aa42c:
      if (uVar9 < 4) {
        if (*(uint *)((long)param_4 + 0xc) <= uVar9) {
          FUN_00ffe354(param_4,param_4 + 2,0,4);
          puVar10 = (uint *)(*param_4 + (ulong)*(uint *)(param_4 + 1) * 4);
        }
        *puVar10 = local_4;
        *(int *)(param_4 + 1) = (int)param_4[1] + 1;
      }
      else {
        while( true ) {
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>(this,puVar12 + ((ulong)uVar9 - 1));
          uVar9 = (int)param_4[1] - 1;
          *(uint *)(param_4 + 1) = uVar9;
          if (uVar9 == 0) break;
          puVar12 = (uint *)*param_4;
        }
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::_M_insert_unique<unsigned_int_const&>(this,&local_4);
      }
      goto LAB_007aa474;
    }
    if (uVar15 != *puVar12) {
      puVar6 = puVar12;
      do {
        puVar6 = puVar6 + 1;
        if (puVar10 == puVar6) goto LAB_007aa42c;
      } while (uVar15 != *puVar6);
    }
    goto LAB_007aa4b0;
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_insert_unique<unsigned_int_const&>(this,&local_4);
  if ((extraout_w1 & 0xff) != 0) {
LAB_007aa474:
    uVar9 = *(uint *)(param_5 + 1);
    local_4 = uVar15;
    if (*(uint *)((long)param_5 + 0xc) <= uVar9) {
      FUN_00ffe354(param_5,param_5 + 2,0,4);
      uVar9 = *(uint *)(param_5 + 1);
    }
    uVar8 = 1;
    *(uint *)(*param_5 + (ulong)uVar9 * 4) = local_4;
    *(int *)(param_5 + 1) = (int)param_5[1] + 1;
    goto LAB_007aa4b0;
  }
  uVar16 = (ulong)(ushort)(*psVar7 + (short)uVar16);
  if (*psVar7 != 0) goto LAB_007aa4f8;
  goto LAB_007aa4c4;
}

