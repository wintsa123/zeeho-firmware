// 功能：功能未能确认；函数体调用了 FUN_00e54e28、FUN_00f04d88。
// rea decompile_all
// name: FUN_00c31a40
// address: 0xc31a40
// body: available
// range: 0xc31a40-0xc31fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00c31a40(long param_1,long *param_2,long *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  long *local_48;
  long *local_40;
  long *local_38;
  long local_30;
  long **local_28;
  long **local_20;
  long *local_18;
  long **local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar14 = *param_2;
  cVar1 = *(char *)(lVar14 + 8);
  if (cVar1 == '\x10') {
    cVar1 = *(char *)(**(long **)(lVar14 + 0x10) + 8);
  }
  if (cVar1 == '\v') {
    cVar1 = *(char *)(*param_3 + 8);
    if (cVar1 == '\x10') {
      cVar1 = *(char *)(**(long **)(*param_3 + 0x10) + 8);
    }
    if (cVar1 == '\v') {
      iVar4 = FUN_00e54e28(param_2,*(undefined8 *)(param_1 + 0x40),0,*(undefined8 *)(param_1 + 0x28)
                           ,0,*(undefined8 *)(param_1 + 0x38),1);
      iVar5 = FUN_00f04d88(lVar14);
      if (iVar5 == iVar4) {
        local_18 = param_3;
        cVar1 = FUN_00c2ff38(&local_18,param_2);
        if (cVar1 != '\0') {
          lVar12 = lVar14;
          if (*(char *)(lVar14 + 8) == '\x10') {
            lVar12 = **(long **)(lVar14 + 0x10);
          }
          cVar1 = FUN_00f04408(lVar12,1);
          if (cVar1 == '\0') {
            uVar13 = *(undefined8 *)(param_1 + 0x10);
            uVar8 = FUN_00c2a96c(lVar14);
            local_8 = 1;
            local_7 = 1;
            plVar9 = (long *)FUN_00c14c30(uVar13,0x25,param_2,uVar8,&local_18);
            return plVar9;
          }
          return param_2;
        }
        if ((*(byte *)(param_2 + 2) < 0x11) && (local_48 = param_2, *(byte *)(param_3 + 2) < 0x11))
        {
          local_40 = param_3;
          plVar9 = (long *)FUN_00e9b258(param_3);
          if (local_48 == plVar9) {
            uVar13 = *(undefined8 *)(param_1 + 0x10);
            uVar8 = FUN_00c2a96c(lVar14);
            local_8 = 1;
            local_7 = 1;
            uVar6 = FUN_00f04d88(*param_2);
            uVar7 = FUN_00f04d88(uVar8);
            if (uVar6 < uVar7) {
              plVar9 = (long *)FUN_00c14c30(uVar13,0x26,param_2,uVar8,&local_18);
              return plVar9;
            }
            if (uVar7 < uVar6) {
              plVar9 = (long *)FUN_00c14c30(uVar13,0x25,param_2,uVar8,&local_18);
              return plVar9;
            }
            return param_2;
          }
        }
        local_28 = &local_38;
        cVar1 = FUN_00c22c34(&local_28,param_2);
        if (cVar1 != '\0') {
          lVar12 = *local_38;
          if (*(char *)(lVar12 + 8) == '\x10') {
            lVar12 = **(long **)(lVar12 + 0x10);
          }
          cVar1 = FUN_00f04408(lVar12,1);
          if (cVar1 != '\0') {
            local_18 = &local_30;
            cVar1 = FUN_00c2ff1c(&local_18,param_3);
            plVar9 = local_38;
            if (cVar1 != '\0') {
              if (((*(char *)(local_30 + 0x10) == 'H') && (*(long *)(local_30 + 8) != 0)) &&
                 (*(long *)(*(long *)(local_30 + 8) + 8) == 0)) {
                local_30 = *(long *)(local_30 + -0x18);
              }
              local_18 = local_38;
              cVar1 = FUN_00c2e728(&local_18,local_30);
              if (cVar1 != '\0') {
                return plVar9;
              }
            }
          }
        }
        if (*(char *)(lVar14 + 8) == '\x10') {
          local_20 = &local_48;
          if ((char)param_2[2] == '5') {
            local_28 = &local_38;
            cVar1 = FUN_00c22c34(&local_28,param_2[-6]);
            if (cVar1 == '\0') {
              return (long *)0x0;
            }
            if (0x10 < *(byte *)((long *)param_2[-3] + 2)) {
              return (long *)0x0;
            }
            *local_20 = (long *)param_2[-3];
          }
          else {
            if ((char)param_2[2] != '\x05') {
              return (long *)0x0;
            }
            if (*(short *)((long)param_2 + 0x12) != 0x1d) {
              return (long *)0x0;
            }
            uVar6 = *(uint *)((long)param_2 + 0x14);
            lVar12 = param_2[((ulong)uVar6 & 0xfffffff) * -3];
            bVar2 = *(byte *)(lVar12 + 0x10);
            if (bVar2 < 0x18) {
              if (bVar2 != 5) {
                return (long *)0x0;
              }
              uVar7 = (uint)*(ushort *)(lVar12 + 0x12);
            }
            else {
              uVar7 = bVar2 - 0x18;
            }
            if (uVar7 != 0x27) {
              return (long *)0x0;
            }
            local_28 = &local_38;
            local_38 = (long *)FUN_00c2a3a4();
            if (local_38 == (long *)0x0) {
              return (long *)0x0;
            }
            local_48 = (long *)(param_2 + ((ulong)uVar6 & 0xfffffff) * -3)[3];
            if (local_48 == (long *)0x0) {
              return (long *)0x0;
            }
          }
          plVar9 = local_38;
          local_10 = &local_40;
          local_18 = local_38;
          if ((char)param_3[2] == '5') {
            cVar1 = FUN_00c2e728(&local_18,param_3[-6]);
            if (cVar1 == '\0') {
              return (long *)0x0;
            }
            plVar10 = (long *)param_3[-3];
            if (0x10 < *(byte *)(plVar10 + 2)) {
              return (long *)0x0;
            }
          }
          else {
            if ((char)param_3[2] != '\x05') {
              return (long *)0x0;
            }
            if (*(short *)((long)param_3 + 0x12) != 0x1d) {
              return (long *)0x0;
            }
            uVar6 = *(uint *)((long)param_3 + 0x14);
            lVar12 = param_3[((ulong)uVar6 & 0xfffffff) * -3];
            bVar2 = *(byte *)(lVar12 + 0x10);
            if (bVar2 < 0x18) {
              if (bVar2 != 5) {
                return (long *)0x0;
              }
              uVar7 = (uint)*(ushort *)(lVar12 + 0x12);
            }
            else {
              uVar7 = bVar2 - 0x18;
            }
            if (uVar7 != 0x27) {
              return (long *)0x0;
            }
            plVar10 = (long *)FUN_00c2a3a4();
            if (plVar9 != plVar10) {
              return (long *)0x0;
            }
            plVar10 = (long *)(param_3 + ((ulong)uVar6 & 0xfffffff) * -3)[3];
            if (plVar10 == (long *)0x0) {
              return (long *)0x0;
            }
          }
          lVar12 = *plVar9;
          if (*(char *)(lVar12 + 8) == '\x10') {
            lVar12 = **(long **)(lVar12 + 0x10);
          }
          local_40 = plVar10;
          bVar2 = FUN_00f04408(lVar12,1);
          plVar9 = local_48;
          if (bVar2 != 0) {
            iVar4 = 0;
            iVar5 = (int)*(undefined8 *)(*local_48 + 0x20);
            if (iVar5 != 0) {
              do {
                lVar12 = FUN_00e98888(plVar9,iVar4);
                lVar11 = FUN_00e98888(plVar10,iVar4);
                if (lVar11 == 0 || lVar12 == 0) {
                  return (long *)0x0;
                }
                cVar1 = FUN_00e8e9b0(lVar12);
                if (((cVar1 == '\0') && (cVar1 = FUN_00c191a8(auStack_50,lVar12), cVar1 == '\0')) ||
                   (cVar1 = FUN_00802bd4(auStack_58,lVar11), cVar1 == '\0')) {
                  cVar1 = FUN_00e8e9b0(lVar11);
                  if (cVar1 == '\0') {
                    cVar1 = FUN_00c191a8(auStack_50,lVar11);
                    bVar3 = bVar2;
                    if (cVar1 != '\0') goto LAB_00c31db4;
                  }
                  else {
LAB_00c31db4:
                    bVar3 = FUN_00802bd4(auStack_50,lVar12);
                    bVar3 = bVar3 ^ 1;
                  }
                  if (bVar3 != 0) {
                    return (long *)0x0;
                  }
                }
                iVar4 = iVar4 + 1;
              } while (iVar5 != iVar4);
            }
            plVar9 = local_48;
            if (bVar2 != 0) {
              uVar8 = FUN_00c2a96c(lVar14);
              local_48 = (long *)FUN_00e9a8b0(plVar9,uVar8,0);
              local_8 = 1;
              local_7 = 1;
              plVar9 = (long *)FUN_00c2b17c(*(undefined8 *)(param_1 + 0x10),local_38,local_48,
                                            &local_18);
              return plVar9;
            }
          }
        }
      }
    }
  }
  return (long *)0x0;
}

