// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0020f180
// address: 0x20f180
// body: available
// range: 0x20f180-0x20fa03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0020f180(void *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  void *pvVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  int local_c4;
  uint local_c0;
  int local_bc;
  uint local_b8;
  int local_b4;
  uint local_b0;
  undefined4 uStack_ac;
  code *local_a8 [2];
  code *local_98;
  undefined8 local_90;
  long local_88;
  uint local_7c;
  uint local_78;
  code *local_70 [2];
  code *local_60;
  undefined8 local_58;
  long local_50;
  uint local_44;
  uint local_40;
  undefined1 auStack_38 [16];
  code *local_28;
  long local_18;
  uint local_c;
  uint local_8;
  
  memcpy(local_a8,param_1,0x38);
  uVar11 = *(uint *)((long)param_1 + 0x30);
  uVar5 = 3;
  local_7c = param_3 + uVar11;
  *(uint *)((long)param_1 + 0x30) = local_7c;
  if (uVar11 + 3 < local_7c) {
    local_78 = uVar11 + 4;
    uVar11 = *(uint *)(local_88 + (ulong)uVar11);
    *param_2 = uVar11;
    if (uVar11 == 0) {
      param_2[2] = 0;
      param_2[3] = 0;
      uVar5 = 0;
    }
    else {
      uVar12 = 0;
      lVar6 = (*local_a8[0])(local_90,(ulong)uVar11 * 0xb8);
      *(long *)(param_2 + 2) = lVar6;
      if (lVar6 == 0) {
        (*local_98)(local_a8,2,"Could not allocate memory for block SYMB");
        uVar5 = 2;
      }
      else {
        for (; uVar12 < *param_2; uVar12 = uVar12 + 1) {
          lVar6 = *(long *)(param_2 + 2);
          local_c0 = 0;
          uVar5 = FUN_005432a0(local_a8,&local_c4,&local_c0);
          uVar11 = local_c0;
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          if (local_c4 != 0x424d5953) {
            (*local_98)(local_a8,3,"Unexpected block type (was expecting SYMB)");
            return 3;
          }
          if (local_c0 < 0x30) {
            (*local_98)(local_a8,3,"Reported size for block SYMB is smaller than expected");
            return 3;
          }
          local_b8 = 0;
          memcpy(local_70,local_a8,0x38);
          local_78 = uVar11 + local_78;
          local_44 = local_78;
          uVar5 = FUN_005432a0(local_70,&local_bc,&local_b8);
          if ((int)uVar5 == 0) {
            if (local_bc != 0x49525453) {
              (*local_60)(local_70,3,"Unexpected block type (was expecting STRI)");
              return 3;
            }
            lVar6 = lVar6 + (ulong)uVar12 * 0xb8;
            uVar5 = FUN_00543b60(local_70,lVar6,local_b8);
            if ((int)uVar5 != 0) goto LAB_0020f9d8;
            if (local_44 <= local_40 + 1) {
              return 3;
            }
            uVar11 = local_40 + 2;
            uVar4 = *(ushort *)(local_50 + (ulong)local_40);
            *(uint *)(lVar6 + 0x10) = (uint)uVar4;
            if (0x7ff < uVar4) {
              local_40 = uVar11;
              (*local_60)(local_70,3,
                          "Value read for \'flags\' larger than symbol_flags_MAX_VALUE_ALLOWED");
              return 3;
            }
            if (local_44 <= uVar11) {
              return 3;
            }
            uVar1 = local_40 + 3;
            bVar3 = *(byte *)(local_50 + (ulong)uVar11);
            *(uint *)(lVar6 + 0x14) = (uint)bVar3;
            if (0x4f < bVar3) {
              local_40 = uVar1;
              (*local_60)(local_70,3,
                          "Value read for \'semantics\' larger than SYMB_semantics_MAX_VALUE_ALLOWED"
                         );
              return 3;
            }
            if (local_44 <= uVar1) {
              return 3;
            }
            if (*(char *)(local_50 + (ulong)uVar1) != '\0') {
              local_40 = local_40 + 4;
              (*local_60)(local_70,3,"Padding is not set to zero in field \'reserved\'");
              return 3;
            }
            if (local_44 <= local_40 + 7) {
              return 3;
            }
            *(undefined4 *)(lVar6 + 0x18) = *(undefined4 *)(local_50 + (ulong)(local_40 + 4));
            if (local_44 <= local_40 + 9) {
              return 3;
            }
            uVar11 = local_40 + 10;
            *(undefined2 *)(lVar6 + 0x1c) = *(undefined2 *)(local_50 + (ulong)(local_40 + 8));
            if (local_44 <= local_40 + 0xb) {
              return 3;
            }
            local_40 = local_40 + 0xc;
            *(undefined2 *)(lVar6 + 0x1e) = *(undefined2 *)(local_50 + (ulong)uVar11);
            uVar5 = FUN_005432a0(local_70,&local_bc,&local_b8);
            if ((int)uVar5 != 0) goto LAB_0020f9d8;
            if (local_bc != 0x45505954) {
              (*local_60)(local_70,3,"Unexpected block type (was expecting TYPE)");
              return 3;
            }
            if (local_b8 < 8) {
              (*local_60)(local_70,3,"Reported size for block TYPE is smaller than expected");
              return 3;
            }
            uVar5 = FUN_00547da0(local_70,lVar6 + 0x20);
            if ((int)uVar5 != 0) goto LAB_0020f9d8;
            if (local_44 <= local_40 + 3) {
              return 3;
            }
            uVar11 = *(uint *)(local_50 + (ulong)local_40);
            *(uint *)(lVar6 + 0x78) = uVar11;
            if (uVar11 != 0) {
              local_40 = local_40 + 4;
              lVar7 = (*local_70[0])(local_58,(ulong)uVar11 << 3);
              *(long *)(lVar6 + 0x80) = lVar7;
              if (lVar7 == 0) {
                (*local_60)(local_70,2,"Could not allocate memory for block RLOC");
                return 2;
              }
              uVar11 = 0;
              do {
                if (*(uint *)(lVar6 + 0x78) <= uVar11) goto LAB_0020f5b8;
                uVar10 = (ulong)uVar11;
                uVar11 = uVar11 + 1;
                uVar5 = FUN_0020d620(local_70,*(long *)(lVar6 + 0x80) + uVar10 * 8);
              } while ((int)uVar5 == 0);
              goto LAB_0020f9d8;
            }
            *(undefined8 *)(lVar6 + 0x80) = 0;
            local_40 = local_40 + 4;
LAB_0020f5b8:
            if (local_44 <= local_40 + 3) {
              return 3;
            }
            uVar11 = *(uint *)(local_50 + (ulong)local_40);
            *(uint *)(lVar6 + 0x88) = uVar11;
            if (uVar11 == 0) {
              *(undefined8 *)(lVar6 + 0x90) = 0;
              local_40 = local_40 + 4;
            }
            else {
              local_40 = local_40 + 4;
              lVar7 = (*local_70[0])(local_58,(ulong)uVar11 * 0xc);
              *(long *)(lVar6 + 0x90) = lVar7;
              if (lVar7 == 0) {
                (*local_60)(local_70,2,"Could not allocate memory for block RELO");
                return 2;
              }
              uVar10 = 0;
              while( true ) {
                if (*(uint *)(lVar6 + 0x88) <= (uint)uVar10) break;
                uVar5 = FUN_0020d748(local_70,*(long *)(lVar6 + 0x90) + uVar10 * 0xc);
                if ((int)uVar5 != 0) goto LAB_0020f9d8;
                uVar10 = (ulong)((uint)uVar10 + 1);
              }
            }
            if (local_44 <= local_40 + 3) {
              return 3;
            }
            uVar11 = *(uint *)(local_50 + (ulong)local_40);
            *(uint *)(lVar6 + 0x98) = uVar11;
            if (uVar11 == 0) {
              *(undefined8 *)(lVar6 + 0xa0) = 0;
              local_40 = local_40 + 4;
            }
            else {
              local_40 = local_40 + 4;
              lVar7 = (*local_70[0])(local_58,(ulong)uVar11 << 4);
              *(long *)(lVar6 + 0xa0) = lVar7;
              if (lVar7 == 0) {
                (*local_60)(local_70,2,"Could not allocate memory for block FIXP");
                return 2;
              }
              for (uVar11 = 0; uVar11 < *(uint *)(lVar6 + 0x98); uVar11 = uVar11 + 1) {
                lVar7 = *(long *)(lVar6 + 0xa0);
                local_b0 = 0;
                uVar5 = FUN_005432a0(local_70,&local_b4,&local_b0);
                uVar1 = local_b0;
                if ((int)uVar5 != 0) goto LAB_0020f9d8;
                if (local_b4 != 0x50584946) {
                  (*local_60)(local_70,3,"Unexpected block type (was expecting FIXP)");
                  uVar5 = 3;
                  goto LAB_0020f9d8;
                }
                if (local_b0 < 0x10) {
                  (*local_60)(local_70,3,"Reported size for block FIXP is smaller than expected");
                  uVar5 = 3;
                  goto LAB_0020f9d8;
                }
                memcpy(auStack_38,local_70,0x38);
                local_c = local_40 + uVar1;
                uVar1 = local_c;
                if (local_c <= local_40 + 3) goto LAB_0020f884;
                *(undefined4 *)(lVar7 + (ulong)uVar11 * 0x10) =
                     *(undefined4 *)(local_18 + (ulong)local_40);
                lVar7 = lVar7 + (ulong)uVar11 * 0x10;
                local_8 = local_40 + 4;
                if (local_c <= local_40 + 7) goto LAB_0020f884;
                *(undefined4 *)(lVar7 + 4) = *(undefined4 *)(local_18 + (ulong)(local_40 + 4));
                local_8 = local_40 + 8;
                if (local_c <= local_40 + 0xb) goto LAB_0020f884;
                local_8 = local_40 + 0xc;
                *(undefined4 *)(lVar7 + 8) = *(undefined4 *)(local_18 + (ulong)(local_40 + 8));
                if (local_c <= local_8) goto LAB_0020f884;
                uVar2 = local_40 + 0xd;
                *(bool *)(lVar7 + 0xc) = *(char *)(local_18 + (ulong)local_8) != '\0';
                local_8 = uVar2;
                if (local_c <= uVar2) goto LAB_0020f884;
                local_8 = local_40 + 0xe;
                if (*(char *)(local_18 + (ulong)uVar2) != '\0') {
LAB_0020f86c:
                  local_40 = local_c;
                  (*local_28)(auStack_38,3,"Padding is not set to zero in field \'reserved\'");
                  uVar1 = local_40;
                  goto LAB_0020f884;
                }
                if (local_c <= local_40 + 0xf) goto LAB_0020f884;
                uVar10 = (ulong)local_8;
                local_8 = local_40 + 0x10;
                if (*(short *)(local_18 + uVar10) != 0) goto LAB_0020f86c;
                local_40 = local_c;
              }
            }
            uVar5 = FUN_005432a0(local_70,&local_bc,&local_b8);
            if ((int)uVar5 != 0) goto LAB_0020f9d8;
            if (local_bc == 0x494e4953) {
              piVar8 = (int *)(*local_70[0])(local_58,0x10);
              uVar11 = local_b8;
              *(int **)(lVar6 + 0xa8) = piVar8;
              if (piVar8 == (int *)0x0) {
                (*local_60)(local_70,2,"Could not allocate memory for block SINI");
                return 2;
              }
              if (local_b8 < 4) {
                (*local_60)(local_70,3,"Reported size for block SINI is smaller than expected");
                return 3;
              }
              pvVar9 = memcpy(auStack_38,local_70,0x38);
              local_c = local_40 + uVar11;
              uVar1 = local_c;
              if (local_40 + 3 < local_c) {
                local_8 = local_40 + 4;
                *piVar8 = *(int *)(local_18 + (ulong)local_40);
                local_40 = local_c;
                uVar5 = FUN_0020d8b4(pvVar9,*piVar8 << 2,*piVar8 << 2,&local_b0);
                if ((int)uVar5 == 0) {
                  *(ulong *)(piVar8 + 2) = CONCAT44(uStack_ac,local_b0);
                  uVar5 = FUN_005432a0(local_70,&local_bc,&local_b8);
                  if ((int)uVar5 == 0) goto LAB_0020f9d0;
                }
              }
              else {
LAB_0020f884:
                local_40 = uVar1;
                uVar5 = 3;
              }
              goto LAB_0020f9d8;
            }
            *(undefined8 *)(lVar6 + 0xa8) = 0;
LAB_0020f9d0:
            *(undefined8 *)(lVar6 + 0xb0) = 0;
          }
          else {
LAB_0020f9d8:
            if ((int)uVar5 != 0) {
              return uVar5;
            }
          }
        }
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}

