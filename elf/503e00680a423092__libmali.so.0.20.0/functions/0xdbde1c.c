// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00dbde1c
// address: 0xdbde1c
// body: available
// range: 0xdbde1c-0xdbe08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00dbde1c(long param_1,undefined8 *param_2,undefined8 param_3)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  ushort uVar5;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  cVar2 = *(char *)(param_1 + 0x10);
  if (cVar2 == '7') {
    uVar5 = *(ushort *)(param_1 + 0x12) >> 7 & 7;
    if (uVar5 < 2) {
      if ((*(ushort *)(param_1 + 0x12) & 1) == 0) {
        FUN_00dc5c54(&local_80);
        param_2[2] = local_70;
        param_2[3] = uStack_68;
        param_2[4] = local_60;
        *param_2 = local_80;
        param_2[1] = uStack_78;
        return 5;
      }
    }
    else if (uVar5 == 2) {
      FUN_00dc5c54(&local_80);
      goto LAB_00dbdf14;
    }
  }
  else {
    if (cVar2 != '8') {
      if (cVar2 != 'S') {
        lVar4 = FUN_00dbaf68(param_1,param_3);
        if (lVar4 != 0) {
          *param_2 = *(undefined8 *)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18);
          param_2[1] = 0xffffffffffffffff;
          param_2[2] = 0;
          param_2[3] = 0;
          param_2[4] = 0;
          return 6;
        }
        cVar2 = FUN_00754138(param_1);
        if (cVar2 != '\0') {
          lVar4 = *(long *)(param_1 + -0x18);
          if ((lVar4 == 0) || (*(char *)(lVar4 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1000,0xdbe090);
            (*pcVar1)();
          }
          switch(*(undefined4 *)(lVar4 + 0x24)) {
          case 0x78:
            FUN_00dc6d9c(&local_50,param_1,2,param_3);
            param_2[4] = local_30;
            *param_2 = local_50;
            param_2[1] = uStack_48;
            param_2[2] = local_40;
            param_2[3] = uStack_38;
            return 6;
          case 0x79:
          case 0x7c:
          case 0x7d:
            FUN_00dc6d9c(&local_28,param_1,1,param_3);
            *param_2 = local_28;
            param_2[1] = uStack_20;
            param_2[4] = local_8;
            param_2[2] = local_18;
            param_2[3] = uStack_10;
            return 6;
          }
        }
        cVar2 = FUN_00eceafc(param_1);
        if (cVar2 != '\0') {
          return 7;
        }
        cVar2 = FUN_00ecea08(param_1);
        uVar3 = 5;
        if (cVar2 == '\0') {
          uVar3 = 4;
        }
        return uVar3;
      }
      FUN_00dc6378(&local_80);
LAB_00dbdf14:
      param_2[2] = local_70;
      param_2[3] = uStack_68;
      param_2[4] = local_60;
      *param_2 = local_80;
      param_2[1] = uStack_78;
      return 7;
    }
    uVar5 = *(ushort *)(param_1 + 0x12) >> 7 & 7;
    if (uVar5 < 2) {
      if ((*(ushort *)(param_1 + 0x12) & 1) == 0) {
        FUN_00dc5fe4(&local_80);
        param_2[2] = local_70;
        param_2[3] = uStack_68;
        param_2[4] = local_60;
        *param_2 = local_80;
        param_2[1] = uStack_78;
        return 6;
      }
    }
    else if (uVar5 == 2) {
      FUN_00dc5fe4(&local_80);
      goto LAB_00dbdf14;
    }
  }
  *param_2 = 0;
  param_2[1] = 0xffffffffffffffff;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  return 7;
}

