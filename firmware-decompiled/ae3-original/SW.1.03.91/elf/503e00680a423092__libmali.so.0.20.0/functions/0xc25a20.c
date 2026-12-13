// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c25a20
// address: 0xc25a20
// body: available
// range: 0xc25a20-0xc25fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c25a20(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  char local_92;
  char local_91;
  undefined8 *local_90;
  undefined8 local_88;
  long local_80;
  undefined8 *local_78;
  undefined8 **local_70;
  uint local_68;
  undefined8 **local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  undefined8 **local_40;
  uint local_38;
  undefined1 *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 **local_18;
  undefined1 **local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar10 = *(undefined8 *)(param_2 + -0x30);
  uVar8 = *(undefined8 *)(param_2 + -0x18);
  local_68 = 1;
  local_70 = (undefined8 **)0x0;
  local_58 = 1;
  local_60 = (undefined8 **)0x0;
  cVar2 = FUN_00c253f0(uVar10,&local_90,&local_70,&local_92);
  if (((cVar2 != '\0') && (cVar2 = FUN_00c25790(uVar8,&local_88,&local_60), cVar2 != '\0')) ||
     ((cVar2 = FUN_00c253f0(uVar8,&local_90,&local_70,&local_92), cVar2 != '\0' &&
      (cVar2 = FUN_00c25790(uVar10,&local_88,&local_60), cVar2 != '\0')))) {
    if (local_68 < 0x41) {
      cVar2 = local_70 == local_60;
    }
    else {
      cVar2 = FUN_00fd9568(&local_70,&local_60);
    }
    if (cVar2 != '\0') {
      local_50 = (void *)0x0;
      local_48 = 1;
      cVar2 = FUN_00c253f0(local_88,&local_80,&local_50,&local_91);
      if ((cVar2 != '\0') && (local_91 == local_92)) {
        local_38 = 1;
        local_40 = (undefined8 **)0x0;
        if (local_91 == '\0') {
          local_18 = &local_78;
          local_10 = local_30;
          if (*(char *)(local_80 + 0x10) == '*') {
            if ((*(undefined8 **)(local_80 + -0x30) == (undefined8 *)0x0) ||
               (local_78 = *(undefined8 **)(local_80 + -0x30),
               cVar2 = FUN_00c15e98(&local_10,*(undefined8 *)(local_80 + -0x18)), cVar2 == '\0'))
            goto LAB_00c25be8;
LAB_00c25cb0:
            FUN_007c4338(&local_40,local_30[0]);
          }
          else {
            if ((*(char *)(local_80 + 0x10) == '\x05') && (*(short *)(local_80 + 0x12) == 0x12)) {
              puVar4 = (undefined8 *)
                       (local_80 + ((ulong)*(uint *)(local_80 + 0x14) & 0xfffffff) * -0x18);
              puVar6 = (undefined8 *)*puVar4;
              if ((puVar6 != (undefined8 *)0x0) &&
                 (local_78 = puVar6, cVar2 = FUN_00c25110(&local_10,puVar4[3]), cVar2 != '\0'))
              goto LAB_00c25cb0;
            }
LAB_00c25be8:
            local_18 = &local_78;
            local_10 = local_30;
            cVar2 = FUN_00c2527c(&local_18,local_80);
            if (cVar2 == '\0') goto LAB_00c25c04;
            uVar1 = *(uint *)(local_30[0] + 8);
            local_10 = (undefined1 **)CONCAT44(local_10._4_4_,uVar1);
            if (uVar1 < 0x41) {
              local_18 = (undefined8 **)(0xffffffffffffffffU >> (-uVar1 & 0x3f) & 1);
            }
            else {
              FUN_00fd8a88(&local_18,1,0);
            }
            if ((0x40 < local_38) && (local_40 != (undefined8 **)0x0)) {
              operator_delete__(local_40);
            }
            local_40 = local_18;
            local_38 = (uint)local_10;
            FUN_00fde1d0(&local_40,local_30[0]);
          }
          if (local_90 == local_78) {
            if (local_68 < 0x41) {
              cVar2 = local_70 == local_40;
            }
            else {
              cVar2 = FUN_00fd9568(&local_70,&local_40);
            }
            if (cVar2 != '\0') {
              if (local_92 == '\0') {
                FUN_00fddb44(&local_18,&local_70,&local_50,local_30);
              }
              else {
                FUN_00fdd9b4(&local_70);
              }
              if ((0x40 < (uint)local_10) && (local_18 != (undefined8 **)0x0)) {
                operator_delete__(local_18);
              }
              if ((char)local_30[0] == '\0') {
                uVar8 = *(undefined8 *)*local_90;
                FUN_00fdd888(&local_18,&local_70,&local_50);
                lVar3 = FUN_00e954ac(uVar8,&local_18);
                if ((0x40 < (uint)local_10) && (local_18 != (undefined8 **)0x0)) {
                  operator_delete__(local_18);
                }
                if (local_92 == '\0') {
                  local_30[0] = &LAB_0128cb78;
                  local_1f = 1;
                  local_20 = 3;
                  lVar11 = *(long *)(param_1 + 0x10);
                  if ((*(byte *)(local_90 + 2) < 0x11) && (*(byte *)(lVar3 + 0x10) < 0x11)) {
                    lVar5 = FUN_00e9b02c(0x15,local_90,lVar3,0,0);
                    lVar7 = FUN_00d82e4c(lVar5,*(undefined8 *)(lVar11 + 0x60),0);
                    if ((lVar7 != 0) || (lVar7 = lVar5, lVar5 != 0)) goto LAB_00c25db8;
                  }
                  uVar8 = 0x15;
LAB_00c25eac:
                  local_7 = 1;
                  local_8 = 1;
                  uVar8 = FUN_00ed403c(uVar8,local_90,lVar3,&local_18,0);
                  lVar7 = FUN_00c224a0(lVar11,uVar8,local_30);
                }
                else {
                  lVar11 = *(long *)(param_1 + 0x10);
                  local_30[0] = &LAB_0128cb70;
                  local_20 = 3;
                  local_1f = 1;
                  lVar7 = FUN_00c21170(lVar11,0x16,local_90,lVar3);
                  if (lVar7 == 0) {
                    uVar8 = 0x16;
                    goto LAB_00c25eac;
                  }
                }
LAB_00c25db8:
                if ((0x40 < local_38) && (local_40 != (undefined8 **)0x0)) {
                  operator_delete__(local_40);
                }
                if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
                  operator_delete__(local_50);
                }
                goto LAB_00c25b00;
              }
            }
          }
        }
        else {
          local_18 = &local_78;
          local_10 = local_30;
          if (*(char *)(local_80 + 0x10) == '+') {
            if (*(undefined8 **)(local_80 + -0x30) != (undefined8 *)0x0) {
              local_78 = *(undefined8 **)(local_80 + -0x30);
              cVar2 = FUN_00c15e98(&local_10,*(undefined8 *)(local_80 + -0x18));
joined_r0x00c25e0c:
              if (cVar2 != '\0') goto LAB_00c25cb0;
            }
          }
          else if ((*(char *)(local_80 + 0x10) == '\x05') && (*(short *)(local_80 + 0x12) == 0x13))
          {
            plVar9 = (long *)(local_80 + ((ulong)*(uint *)(local_80 + 0x14) & 0xfffffff) * -0x18);
            puVar4 = (undefined8 *)*plVar9;
            if (puVar4 != (undefined8 *)0x0) {
              local_78 = puVar4;
              cVar2 = FUN_00c25110(&local_10,plVar9[3]);
              goto joined_r0x00c25e0c;
            }
          }
        }
LAB_00c25c04:
        if ((0x40 < local_38) && (local_40 != (undefined8 **)0x0)) {
          operator_delete__(local_40);
        }
      }
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
    }
  }
  lVar7 = 0;
LAB_00c25b00:
  if ((0x40 < local_58) && (local_60 != (undefined8 **)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_68) && (local_70 != (undefined8 **)0x0)) {
    operator_delete__(local_70);
  }
  return lVar7;
}

