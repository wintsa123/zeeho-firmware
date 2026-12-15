// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00ef1b74。
// rea decompile_all
// name: FUN_00c510d8
// address: 0xc510d8
// body: available
// range: 0xc510d8-0xc515d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c510d8(long param_1,long *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  uint local_a4;
  long local_a0;
  undefined1 auStack_98 [16];
  undefined1 local_88;
  undefined1 local_87;
  char *local_80 [2];
  undefined1 local_70;
  undefined1 local_6f;
  char *local_68;
  long local_60;
  long *local_58;
  long local_50;
  long local_48;
  undefined4 local_40;
  long local_38;
  long lStack_30;
  undefined1 auStack_28 [16];
  code *local_18;
  long local_10;
  long local_8;
  
  plVar10 = *(long **)(param_1 + 0x10);
  lVar13 = *param_2;
  local_68 = (char *)*plVar10;
  if (local_68 != (char *)0x0) {
    FUN_00ef4498(&local_68,local_68,2);
  }
  local_40 = (undefined4)plVar10[5];
  local_60 = plVar10[1];
  local_58 = (long *)plVar10[2];
  local_50 = plVar10[3];
  local_48 = plVar10[4];
  local_38 = plVar10[6];
  lStack_30 = plVar10[7];
  local_18 = (code *)0x0;
  if ((code *)plVar10[10] != (code *)0x0) {
    (*(code *)plVar10[10])(auStack_28,plVar10 + 8,2);
    local_10 = plVar10[0xb];
    local_18 = (code *)plVar10[10];
  }
  local_8 = plVar10[0xc];
  local_58 = param_3 + 3;
  local_60 = param_3[5];
  local_80[0] = (char *)param_3[6];
  if (local_80[0] == (char *)0x0) {
    if (local_68 != (char *)0x0) goto LAB_00c511b8;
  }
  else {
    FUN_00ef4498(local_80,local_80[0],2);
    if (local_68 != (char *)0x0) {
LAB_00c511b8:
      FUN_00ef1b74(&local_68);
    }
    local_68 = local_80[0];
    if (local_80[0] != (char *)0x0) {
      FUN_00ef4ba0(local_80,local_80[0],&local_68);
    }
  }
  uVar12 = param_3[7];
  uVar11 = *(undefined8 *)(lVar13 + 0x18);
  cVar3 = FUN_00780fb8(uVar12,0);
  if ((cVar3 != '\0') && (cVar3 = FUN_00780fb8(uVar11,0), cVar3 != '\0')) {
    uVar4 = FUN_00ea1a00(*(undefined8 *)(param_1 + 0x40),uVar12);
    uVar5 = FUN_00ea1a00(*(undefined8 *)(param_1 + 0x40),uVar11);
    if ((uVar4 <= uVar5) &&
       (((param_3[1] != 0 && (*(long *)(param_3[1] + 8) == 0)) || (uVar5 != uVar4)))) {
      lVar13 = FUN_0074a0f0(*(undefined8 *)(param_1 + 0x40),uVar12);
      uVar6 = FUN_0074a0f0(*(undefined8 *)(param_1 + 0x40),uVar11);
      if ((lVar13 != 0) && (uVar6 != 0)) {
        lVar7 = FUN_005c7e10(*(undefined8 *)(param_1 + 0x40),uVar12);
        lVar8 = FUN_005c7e10(*(undefined8 *)(param_1 + 0x40),uVar11);
        if (((param_3[1] != 0) && (*(long *)(param_3[1] + 8) == 0)) ||
           (lVar7 + 7U >> 3 <= lVar8 + 7U >> 3)) {
          lVar7 = FUN_00c4cf14(param_3[-3],&local_a4,&local_a0);
          uVar2 = 0;
          if (uVar6 != 0) {
            uVar2 = (lVar13 * (ulong)local_a4) / uVar6;
          }
          if (lVar13 * (ulong)local_a4 == uVar2 * uVar6) {
            uVar9 = 0;
            if (uVar6 != 0) {
              uVar9 = (ulong)(lVar13 * local_a0) / uVar6;
            }
            if (lVar13 * local_a0 == uVar9 * uVar6) {
              if ((int)uVar2 != 1) {
                lVar8 = FUN_00e985c8(*(undefined8 *)param_3[-3],uVar2 & 0xffffffff,0);
                local_88 = 1;
                local_87 = 1;
                if ((*(byte *)(lVar8 + 0x10) < 0x11) && (*(byte *)(lVar7 + 0x10) < 0x11)) {
                  lVar8 = FUN_00e9b0e8(lVar8,lVar7,0,0);
                  lVar7 = FUN_00d82e4c(lVar8,local_8,0);
                  if (lVar7 == 0) {
                    lVar7 = lVar8;
                  }
                }
                else {
                  local_70 = 1;
                  local_6f = 1;
                  uVar12 = FUN_00ed403c(0x10,lVar8,lVar7,local_80,0);
                  lVar7 = FUN_00c224a0(&local_68,uVar12,auStack_98);
                }
                uVar9 = 0;
                if (uVar6 != 0) {
                  uVar9 = (ulong)(lVar13 * local_a0) / uVar6;
                }
              }
              if (uVar9 != 0) {
                uVar12 = FUN_00e985c8(*(undefined8 *)param_3[-3],uVar9,1);
                local_70 = 1;
                local_6f = 1;
                lVar7 = FUN_00c21dac(&local_68,lVar7,uVar12,local_80,0,0);
              }
              local_88 = 1;
              local_87 = 1;
              lVar13 = FUN_00efe4a4(*(undefined8 *)(*(long *)(local_60 + 0x38) + 0x28));
              uVar1 = *(undefined4 *)(lVar13 + 4);
              local_70 = 1;
              local_6f = 1;
              lVar13 = FUN_00f0bbf8(0x40,1);
              FUN_00ed2724(lVar13,uVar11,uVar1,lVar7,local_80,0);
              plVar10 = local_58;
              if (local_60 != 0) {
                FUN_00e7cee0(local_60 + 0x28,lVar13);
                lVar7 = *plVar10;
                *(long *)(lVar13 + 0x18) = lVar7;
                *(long **)(lVar13 + 0x20) = plVar10;
                *(long *)(lVar7 + 8) = lVar13 + 0x18;
                *plVar10 = lVar13 + 0x18;
              }
              FUN_00f115ec(lVar13,auStack_98,1);
              FUN_00c12a00(auStack_28,lVar13);
              FUN_003b8320(&local_68,lVar13);
              FUN_00ed28b4(lVar13,(uint)(1 << (ulong)(*(ushort *)((long)param_3 + 0x12) & 0x1f)) >>
                                  1);
              FUN_00f11628(lVar13,param_3);
              *(ushort *)(lVar13 + 0x12) =
                   *(ushort *)((long)param_3 + 0x12) & 0x20 | *(ushort *)(lVar13 + 0x12) & 0x7fdf |
                   *(ushort *)(lVar13 + 0x12) & 0x8000;
              if ((param_3[1] == 0) || (*(long *)(param_3[1] + 8) != 0)) {
                local_80[0] = "tmpcast";
                local_6f = 1;
                local_70 = 3;
                uVar11 = FUN_00c14c30(&local_68,0x30,lVar13,*param_3,local_80);
                FUN_00c4fb68(param_1 + 8,param_3,uVar11);
              }
              uVar11 = FUN_00c4fb68(param_1 + 8,param_2,lVar13);
              goto LAB_00c511f8;
            }
          }
        }
      }
    }
  }
  uVar11 = 0;
LAB_00c511f8:
  if (local_18 != (code *)0x0) {
    (*local_18)(auStack_28,auStack_28,3);
  }
  if (local_68 != (char *)0x0) {
    FUN_00ef1b74(&local_68);
  }
  return uVar11;
}

