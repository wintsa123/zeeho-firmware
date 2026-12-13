// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bb259c
// address: 0xbb259c
// body: available
// range: 0xbb259c-0xbb296f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00bb259c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long *local_78;
  int local_58;
  int local_54;
  void *local_38;
  uint local_30;
  void *local_28;
  uint local_20;
  void *local_18;
  uint local_10;
  char local_8;
  
  lVar1 = *(long *)(param_1[5] + 0x38) + 0x70;
  cVar7 = FUN_00e78644(lVar1,0x22);
  if (((cVar7 == '\0') && (cVar7 = FUN_00e78644(lVar1,0x11), cVar7 == '\0')) ||
     (0x4247 < (long)param_3 - (long)param_2)) {
    if (param_3 != param_2) {
      local_58 = 0;
      puVar11 = (undefined8 *)*param_4;
      do {
        local_58 = local_58 + *(int *)(param_2 + 1);
        if (*(uint *)(puVar11 + 0x14) < *(uint *)(param_2 + 0x14)) {
          *param_4 = param_2;
          puVar11 = param_2;
        }
        param_2 = param_2 + 0x15;
      } while (param_2 != param_3);
      return local_58;
    }
  }
  else if (param_3 != param_2) {
    local_54 = -1;
    puVar9 = (undefined8 *)param_2[0x12];
    local_58 = 0;
    local_30 = *(uint *)(puVar9 + 4);
    puVar11 = param_2;
    if (0x40 < local_30) goto LAB_00bb2888;
LAB_00bb26b8:
    local_38 = (void *)puVar9[3];
    puVar14 = puVar11;
    do {
      local_78 = (long *)*puVar14;
      uVar10 = *puVar9;
      plVar2 = local_78 + (ulong)*(uint *)(puVar14 + 1) * 2;
      local_58 = local_58 + *(uint *)(puVar14 + 1);
      if (local_78 == plVar2) {
        iVar12 = 0;
      }
      else {
        iVar12 = 0;
        do {
          lVar1 = local_78[1];
          iVar5 = *(byte *)(*local_78 + 0x10) - 0x18;
          iVar8 = FUN_00e3b380(*param_1,iVar5,(int)lVar1,&local_38,uVar10);
          iVar12 = iVar12 + iVar8;
          puVar11 = param_2;
          do {
            lVar13 = puVar11[0x12];
            lVar15 = puVar14[0x12];
            uVar3 = *(uint *)(lVar13 + 0x20);
            uVar4 = *(uint *)(lVar15 + 0x20);
            if (uVar3 < 0x41) {
              lVar13 = *(long *)(lVar13 + 0x18);
              bVar6 = lVar13 == -1;
              if (0x40 < uVar4) goto LAB_00bb28a8;
              lVar15 = *(long *)(lVar15 + 0x18);
              bVar6 = bVar6 || lVar15 == -1;
LAB_00bb2790:
              if (!bVar6) {
                local_20 = uVar3;
                if (uVar3 < uVar4) {
                  local_20 = uVar4;
                }
                if (local_20 < 0x41) {
                  local_28 = (void *)(lVar13 - lVar15 &
                                     0xffffffffffffffffU >>
                                     ((ulong)(0x3f - (local_20 - 1 & 0x3f)) & 0x3f));
                }
                else {
                  FUN_00fd8a88(&local_28,lVar13 - lVar15,1);
                }
                local_8 = '\x01';
                local_18 = local_28;
                local_10 = local_20;
                iVar8 = FUN_00e3b330(*param_1,iVar5,(int)lVar1,&local_18,uVar10);
                iVar12 = iVar12 - iVar8;
                if (((local_8 != '\0') && (0x40 < local_10)) && (local_18 != (void *)0x0)) {
                  operator_delete__(local_18);
                }
              }
            }
            else {
              iVar8 = FUN_00fd9f6c(lVar13 + 0x18);
              if (uVar3 - iVar8 < 0x41) {
                lVar13 = **(long **)(lVar13 + 0x18);
                bVar6 = lVar13 == -1;
              }
              else {
                bVar6 = true;
                lVar13 = -1;
              }
              if (uVar4 < 0x41) {
                lVar15 = *(long *)(lVar15 + 0x18);
                bVar6 = (bool)(bVar6 | lVar15 == -1);
                goto LAB_00bb2790;
              }
LAB_00bb28a8:
              iVar8 = FUN_00fd9f6c(lVar15 + 0x18);
              if (uVar4 - iVar8 < 0x41) {
                lVar15 = **(long **)(lVar15 + 0x18);
                bVar6 = (bool)(bVar6 | lVar15 == -1);
                goto LAB_00bb2790;
              }
            }
            puVar11 = puVar11 + 0x15;
          } while (puVar11 != param_3);
          local_78 = local_78 + 2;
        } while (plVar2 != local_78);
      }
      if (local_54 < iVar12) {
        *param_4 = puVar14;
        local_54 = iVar12;
      }
      if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
        operator_delete__(local_38);
      }
      puVar11 = puVar14 + 0x15;
      if (puVar11 == param_3) {
        return local_58;
      }
      puVar9 = (undefined8 *)puVar14[0x27];
      local_30 = *(uint *)(puVar9 + 4);
      if (local_30 < 0x41) goto LAB_00bb26b8;
LAB_00bb2888:
      FUN_00fd8bd8(&local_38);
      puVar9 = (undefined8 *)puVar11[0x12];
      puVar14 = puVar11;
    } while( true );
  }
  return 0;
}

