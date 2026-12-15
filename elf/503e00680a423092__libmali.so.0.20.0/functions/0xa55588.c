// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a55588
// address: 0xa55588
// body: available
// range: 0xa55588-0xa5596b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a55588(undefined8 *param_1,long param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long *plVar13;
  uint uVar14;
  long *plVar15;
  long local_38;
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [32];
  
  uVar5 = FUN_00f71410(param_1[3],1);
  lVar6 = FUN_00a54f30(param_1,param_2);
  *(undefined8 *)(lVar6 + 0x58) = uVar5;
  lVar6 = FUN_00e7d184(*(undefined8 *)(param_2 + 0x28));
  if (*(char *)(lVar6 + 0x10) == 'Y') {
    FUN_00ec7548(*param_1);
    lVar7 = FUN_00f0cba0();
    if (*(char *)(lVar7 + 0x10) == '\0') {
      FUN_00a75cf4(param_1[4],lVar7);
      uVar2 = *(ushort *)(lVar6 + 0x12);
    }
    else {
      uVar2 = *(ushort *)(lVar6 + 0x12);
    }
    if ((uVar2 & 1) != 0) {
      FUN_00a55540(param_1,param_2);
    }
    uVar14 = *(uint *)(lVar6 + 0x14) & 0xfffffff;
    if (uVar14 != 0) {
      uVar14 = uVar14 - 1;
      if ((*(byte *)(lVar6 + 0x17) >> 6 & 1) != 0) goto LAB_00a55768;
LAB_00a55658:
      plVar8 = *(long **)(lVar6 + (ulong)uVar14 * 0x18 +
                                  ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18);
      if (*(char *)(*plVar8 + 8) != '\x0e') goto LAB_00a55784;
LAB_00a55680:
      local_28 = 0;
      local_24 = 4;
      local_30 = auStack_20;
      if ((*(byte *)((long)plVar8 + 0x17) >> 6 & 1) == 0) {
        uVar11 = (ulong)*(uint *)((long)plVar8 + 0x14) & 0xfffffff;
        plVar15 = plVar8 + uVar11 * -3;
        plVar8 = plVar15 + uVar11 * 3;
        if (plVar15 == plVar8) goto LAB_00a5573c;
      }
      else {
        plVar15 = (long *)plVar8[-1];
        plVar8 = plVar15 + ((ulong)*(uint *)((long)plVar8 + 0x14) & 0xfffffff) * 3;
        if (plVar15 == plVar8) goto LAB_00a5573c;
      }
      do {
        while( true ) {
          lVar7 = *plVar15;
          plVar15 = plVar15 + 3;
          uVar9 = FUN_00f0cba0(lVar7);
          if (local_28 < local_24) break;
          FUN_00ffe354(&local_30,auStack_20,0,8);
          *(undefined8 *)(local_30 + (ulong)local_28 * 8) = uVar9;
          local_28 = local_28 + 1;
          if (plVar15 == plVar8) goto LAB_00a5573c;
        }
        *(undefined8 *)(local_30 + (ulong)local_28 * 8) = uVar9;
        local_28 = local_28 + 1;
      } while (plVar15 != plVar8);
LAB_00a5573c:
      FUN_00a55370(param_1,param_2,local_30,local_28);
      if (local_30 != auStack_20) {
        free(local_30);
      }
LAB_00a55758:
      if (uVar14 != 0) {
        do {
          uVar14 = uVar14 - 1;
          if ((*(byte *)(lVar6 + 0x17) >> 6 & 1) == 0) goto LAB_00a55658;
LAB_00a55768:
          plVar8 = *(long **)(*(long *)(lVar6 + -8) + (ulong)uVar14 * 0x18);
          if (*(char *)(*plVar8 + 8) == '\x0e') goto LAB_00a55680;
LAB_00a55784:
          lVar7 = FUN_00f0cba0();
          if (3 < *(byte *)(lVar7 + 0x10)) {
            lVar7 = 0;
          }
          lVar10 = FUN_00a54f30(param_1,param_2);
          plVar15 = (long *)param_1[0x43];
          plVar8 = (long *)param_1[0x44];
          iVar3 = (int)((long)plVar8 - (long)plVar15 >> 3);
          local_38 = lVar7;
          if (iVar3 == 0) {
LAB_00a557f8:
            if (plVar8 == (long *)param_1[0x45]) {
              FUN_00a50f34(param_1 + 0x43,&local_38);
              lVar7 = param_1[0x44];
              plVar15 = (long *)param_1[0x43];
            }
            else {
              if (plVar8 == (long *)0x0) {
                lVar7 = 0;
              }
              else {
                *plVar8 = lVar7;
                lVar7 = param_1[0x44];
                plVar15 = (long *)param_1[0x43];
              }
              lVar7 = lVar7 + 8;
              param_1[0x44] = lVar7;
            }
            iVar4 = (int)((ulong)(lVar7 - (long)plVar15) >> 3);
LAB_00a55828:
            local_30 = (undefined1 *)CONCAT44(local_30._4_4_,iVar4);
            piVar12 = *(int **)(lVar10 + 0x68);
            if (piVar12 == *(int **)(lVar10 + 0x70)) goto LAB_00a558b4;
          }
          else {
            if (*plVar15 == lVar7) {
              iVar4 = 1;
              goto LAB_00a55828;
            }
            iVar1 = 0;
            plVar13 = plVar15;
            do {
              iVar4 = iVar1;
              plVar13 = plVar13 + 1;
              iVar1 = iVar4 + 1;
              if (iVar3 == iVar1) goto LAB_00a557f8;
            } while (*plVar13 != lVar7);
            iVar4 = iVar4 + 2;
            local_30 = (undefined1 *)CONCAT44(local_30._4_4_,iVar4);
            piVar12 = *(int **)(lVar10 + 0x68);
            if (piVar12 == *(int **)(lVar10 + 0x70)) goto LAB_00a558b4;
          }
          lVar7 = 0;
          if (piVar12 != (int *)0x0) {
            *piVar12 = iVar4;
            lVar7 = *(long *)(lVar10 + 0x68);
          }
          *(long *)(lVar10 + 0x68) = lVar7 + 4;
          if (uVar14 == 0) {
            return uVar5;
          }
        } while( true );
      }
    }
  }
  else if (*(char *)(lVar6 + 0x10) == 'K') {
    uVar11 = (ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff;
    uVar14 = (int)uVar11 - 1;
    if (uVar14 != 0) {
      while( true ) {
        uVar14 = uVar14 - 1;
        local_30 = (undefined1 *)
                   FUN_00f0cba0(*(undefined8 *)(lVar6 + (ulong)uVar14 * 0x18 + uVar11 * -0x18));
        if (3 < (byte)local_30[0x10]) {
          local_30 = (undefined1 *)0x0;
        }
        FUN_00a55220(param_1,param_2,&local_30,1);
        if (uVar14 == 0) break;
        uVar11 = (ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff;
      }
      return uVar5;
    }
  }
  return uVar5;
LAB_00a558b4:
  std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
            ((vector<int,std::allocator<int>> *)(lVar10 + 0x60),(int *)&local_30);
  goto LAB_00a55758;
}

