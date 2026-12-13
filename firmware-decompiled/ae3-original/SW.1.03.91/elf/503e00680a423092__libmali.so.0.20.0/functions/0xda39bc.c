// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00da39bc
// address: 0xda39bc
// body: available
// range: 0xda39bc-0xda3c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00da39bc(undefined4 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
            undefined4 param_5)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  uint uVar9;
  ulong local_20;
  uint local_18;
  undefined1 auStack_10 [16];
  
  puVar6 = param_2;
  if (*(byte *)(param_2 + 2) < 0x11) {
    if (*(byte *)(param_3 + 2) < 0x11) {
      puVar5 = (undefined8 *)FUN_00d78008();
      if (puVar5 != (undefined8 *)0x0) {
        return puVar5;
      }
    }
    else {
      switch(param_1) {
      case 0xc:
      case 0xd:
      case 0x10:
      case 0x11:
      case 0x1b:
      case 0x1c:
      case 0x1d:
        puVar6 = param_3;
        param_3 = param_2;
      }
    }
  }
  cVar2 = FUN_00d969d4(puVar6);
  if (cVar2 != '\0') {
    puVar6 = (undefined8 *)FUN_00e98624(*puVar6);
    return puVar6;
  }
  cVar2 = FUN_00d969d4(param_3);
  if (cVar2 != '\0') {
    return puVar6;
  }
  bVar1 = *(byte *)(param_3 + 2);
  if (bVar1 < 0x18) {
    if (bVar1 != 5) goto LAB_00da3a24;
    uVar9 = (uint)*(ushort *)((long)param_3 + 0x12);
  }
  else {
    uVar9 = bVar1 - 0x18;
  }
  if (uVar9 == 0x27) {
    if ((*(byte *)((long)param_3 + 0x17) >> 6 & 1) == 0) {
      plVar7 = param_3 + ((ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar7 = (long *)param_3[-1];
    }
    if ((long *)*plVar7 != (long *)0x0) {
      lVar8 = *(long *)*plVar7;
      if (*(char *)(lVar8 + 8) == '\x10') {
        lVar8 = **(long **)(lVar8 + 0x10);
      }
      cVar2 = FUN_00f04408(lVar8,1);
      if (cVar2 != '\0') {
        return puVar6;
      }
    }
  }
LAB_00da3a24:
  cVar2 = FUN_00d968fc(param_3);
  if (cVar2 == '\0') {
    cVar2 = *(char *)(puVar6 + 2);
    if ((cVar2 == 'P') || (*(char *)(param_3 + 2) == 'P')) {
      puVar5 = (undefined8 *)FUN_00da2c30(param_1,puVar6,param_3,param_4,param_5);
      if (puVar5 != (undefined8 *)0x0) {
        return puVar5;
      }
      cVar2 = *(char *)(puVar6 + 2);
    }
    if (((cVar2 != 'N') && (*(char *)(param_3 + 2) != 'N')) ||
       (puVar5 = (undefined8 *)FUN_00da2ee0(param_1,puVar6,param_3,param_4,param_5),
       puVar5 == (undefined8 *)0x0)) {
      FUN_00e50a14(&local_20,param_3,*param_4,0,param_4[3],param_4[4],param_4[2],0,1);
      uVar4 = FUN_00c57e74(auStack_10,0xffffffffffffffff);
      if (uVar4 < local_18) {
        uVar9 = 0;
        if (local_18 - 1 != 0) {
          uVar9 = 0x20 - (int)LZCOUNT(local_18 - 1);
        }
        if (local_18 < 0x41) {
          uVar3 = 0x40;
          local_20 = ~local_20;
          if (local_20 != 0) {
            uVar4 = (local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_20 & 0x5555555555555555) << 1;
            uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
            uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
            uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
            uVar3 = (uint)LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20);
          }
        }
        else {
          uVar3 = FUN_00fda17c(&local_20);
        }
        if (uVar3 < uVar9) {
          puVar6 = (undefined8 *)0x0;
        }
      }
      else {
        puVar6 = (undefined8 *)FUN_00e939c8(*puVar6);
      }
      FUN_007a2304(&local_20);
      puVar5 = puVar6;
    }
  }
  else {
    puVar5 = (undefined8 *)FUN_00e939c8(*puVar6);
  }
  return puVar5;
}

