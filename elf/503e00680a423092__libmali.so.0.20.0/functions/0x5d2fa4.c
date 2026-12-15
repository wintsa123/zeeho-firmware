// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_005d2fa4
// address: 0x5d2fa4
// body: available
// range: 0x5d2fa4-0x5d33ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_005d2fa4(long param_1,long param_2,undefined4 *param_3,undefined1 *param_4,undefined1 *param_5,
            undefined2 *param_6,undefined2 *param_7)

{
  long lVar1;
  ushort uVar2;
  code *pcVar3;
  char cVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  undefined2 uVar10;
  long lVar11;
  long lVar12;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined8 local_50;
  ushort local_48;
  undefined4 local_44;
  int local_40;
  undefined1 auStack_38 [56];
  
  lVar11 = 0x1fffffffe0;
  FUN_006d54e8(auStack_38,**(undefined2 **)(param_2 + 0x18));
  local_48 = 0;
  local_50 = *(ushort **)(param_2 + 0x18);
  local_44 = 6;
  local_40 = 1;
  uVar2 = local_50[1];
  if (((uVar2 != 0) && ((byte)local_50[2] != uVar2)) &&
     ((local_48 = uVar2 - 1, *local_50 - 0x141 < 0x672 ||
      (FUN_006d1fac(&local_50,0xf), local_40 == 0xf)))) {
    lVar11 = (ulong)local_48 << 5;
  }
  local_50 = *(ushort **)(*(long *)(param_2 + 0x28) + lVar11 + 0x10);
  *param_5 = 0;
  lVar11 = *(long *)(param_1 + 0x80);
  if (*(char *)(lVar11 + 0xe0) == '\0') goto LAB_005d3068;
  local_5c = 0x3e;
  puVar8 = (undefined1 *)
           FUN_005d2e80((long)&local_50 + 1,auStack_38 + (((ulong)local_50 >> 4 & 0xf) - 0x17),
                        &local_5c,0);
  if (auStack_38 + (((ulong)local_50 >> 4 & 0xf) - 0x17) == puVar8) {
LAB_005d3150:
    local_58 = 0x85;
    puVar8 = (undefined1 *)FUN_005d2e80((long)&local_50 + 1,puVar8,&local_58,0);
    if (auStack_38 + (((ulong)local_50 >> 4 & 0xf) - 0x17) == puVar8) {
      *param_6 = 0x8f;
      *param_7 = 0x9b;
      *param_3 = 0x61a;
      *param_4 = 1;
      return 0;
    }
  }
  else {
    local_5a = 0x9b;
    puVar8 = (undefined1 *)
             FUN_005d2e80((long)&local_50 + 1,auStack_38 + (((ulong)local_50 >> 4 & 0xf) - 0x17),
                          &local_5a,0);
    if (puVar8 == auStack_38 + (((ulong)local_50 >> 4 & 0xf) - 0x17)) goto LAB_005d3150;
  }
  lVar11 = *(long *)(param_1 + 0x80);
LAB_005d3068:
  if (*(char *)(lVar11 + 0xaa) != '\0') {
    puVar5 = *(undefined8 **)(param_1 + 8);
    lVar11 = *(long *)(param_2 + 0x20);
    lVar12 = *(long *)(lVar11 + 0x38);
    if (*(code **)*puVar5 == (code *)&LAB_005ce910) {
      puVar9 = (undefined8 *)puVar5[1];
      if (puVar9 == (undefined8 *)puVar5[2]) {
LAB_005d30fc:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x5d3108);
        (*pcVar3)();
      }
      if ((undefined *)*puVar9 != &DAT_013eac10) {
        do {
          puVar9 = puVar9 + 2;
          if ((undefined8 *)puVar5[2] == puVar9) goto LAB_005d30fc;
        } while ((undefined *)*puVar9 != &DAT_013eac10);
      }
      plVar6 = (long *)puVar9[1];
    }
    else {
      plVar6 = (long *)(**(code **)*puVar5)(puVar5,&DAT_013eac10);
    }
    lVar1 = lVar12 + 0x140;
    lVar7 = (**(code **)(*plVar6 + 0x60))(plVar6,&DAT_013eac10);
    lVar12 = *(long *)(lVar12 + 0x148);
    if (lVar12 != lVar1) {
      if (*(long *)(lVar12 + 0x58) == *(long *)(lVar12 + 0x60)) goto LAB_005d3254;
      do {
        do {
          lVar12 = *(long *)(lVar12 + 8);
          if (lVar1 == lVar12) {
            return 1;
          }
        } while (*(long *)(lVar12 + 0x58) != *(long *)(lVar12 + 0x60));
LAB_005d3254:
        FUN_00a4d360(lVar7);
        cVar4 = FUN_00a4c9a8(*(undefined8 *)(lVar7 + 0x4a0),lVar11,lVar12);
      } while (cVar4 != '\0');
      if (lVar1 != lVar12) {
        if (*(char *)(*(long *)(param_1 + 0x80) + 0xe0) == '\0') {
          *param_6 = 0x3e;
          local_52 = 0x85;
          puVar8 = (undefined1 *)
                   FUN_005d2e80((long)&local_50 + 1,
                                auStack_38 + ((ulong)((byte)local_50 >> 4) - 0x17),&local_52,0);
          uVar10 = 0x85;
          if (auStack_38 + (((ulong)local_50 >> 4 & 0xf) - 0x17) == puVar8) {
            uVar10 = 0x9b;
          }
          *param_7 = uVar10;
          *param_3 = 0x6ef;
          *param_4 = 0;
          return 0;
        }
        local_56 = 0x3e;
        puVar8 = (undefined1 *)
                 FUN_005d2e80((long)&local_50 + 1,auStack_38 + ((ulong)((byte)local_50 >> 4) - 0x17)
                              ,&local_56,0);
        local_54 = 0x9b;
        uVar10 = 0x3e;
        if (auStack_38 + (((ulong)local_50 >> 4 & 0xf) - 0x17) == puVar8) {
          uVar10 = 0;
        }
        *param_6 = uVar10;
        puVar8 = (undefined1 *)
                 FUN_005d2e80((long)&local_50 + 1,auStack_38 + (((ulong)local_50 >> 4 & 0xf) - 0x17)
                              ,&local_54,0);
        uVar10 = 0x9b;
        if (auStack_38 + (((ulong)local_50 >> 4 & 0xf) - 0x17) == puVar8) {
          uVar10 = 0x85;
        }
        *param_7 = uVar10;
        *param_3 = 0x61a;
        *param_4 = 0;
        *param_5 = 1;
        return 0;
      }
    }
  }
  return 1;
}

