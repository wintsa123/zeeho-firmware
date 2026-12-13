// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00bc86c8
// address: 0xbc86c8
// body: available
// range: 0xbc86c8-0xbc89bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00bc86c8(undefined8 *param_1,long param_2)

{
  long *plVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  long *plVar5;
  long *local_e48;
  long local_e40;
  long local_e38;
  undefined1 *local_e30;
  int local_e28;
  undefined4 local_e24;
  undefined1 auStack_e20 [512];
  undefined1 *local_c20;
  uint local_c18;
  undefined4 local_c14;
  undefined1 auStack_c10 [1536];
  undefined1 *local_610;
  int local_608;
  undefined4 local_604;
  undefined1 auStack_600 [1536];
  
  local_c20 = auStack_c10;
  local_c18 = 0;
  local_c14 = 0x40;
  FUN_00dc5640(*param_1,param_2,&local_c20);
  if (DAT_013f2110 < local_c18) {
    uVar4 = 0;
  }
  else {
    if ((local_c18 == 1) &&
       (local_610 = *(undefined1 **)(local_c20 + 8), ((uint)local_610 & 7) != 2)) {
      local_610 = *(undefined1 **)(local_c20 + 8);
      uVar4 = 0;
      if (((uint)local_610 & 7) != 1) goto LAB_00bc8728;
    }
    plVar5 = *(long **)(param_2 + -0x18);
    if ((char)plVar5[2] == '9') {
      for (plVar1 = plVar5 + ((ulong)*(uint *)((long)plVar5 + 0x14) & 0xfffffff) * -3 + 3;
          plVar5 != plVar1; plVar1 = plVar1 + 3) {
        if (0x17 < *(byte *)(*plVar1 + 0x10)) {
          FUN_00bc5bd8(param_1,*plVar1);
        }
      }
    }
    local_610 = auStack_600;
    local_e30 = auStack_e20;
    local_608 = 0;
    local_604 = 0x40;
    uVar4 = 0;
    local_e28 = 0;
    local_e24 = 0x40;
    FUN_00bc8464(param_1,param_2,&local_c20,&local_610,&local_e30);
    if (local_608 != 0) {
      if (local_e28 == 0) {
        plVar5 = (long *)FUN_00bbd650(param_2,&local_610,param_1);
        FUN_00f11284(param_2,plVar5);
        bVar2 = *(byte *)(plVar5 + 2);
        if (bVar2 == 0x4e) {
          FUN_00f11628(plVar5,param_2);
          bVar2 = *(byte *)(plVar5 + 2);
        }
        if (((0x17 < bVar2) && (*(long *)(param_2 + 0x30) != 0)) &&
           (*(long *)(param_2 + 0x28) == plVar5[5])) {
          local_e38 = *(long *)(param_2 + 0x30);
          FUN_00620e6c(&local_e38);
          FUN_008c080c(plVar5 + 6,&local_e38);
          if (local_e38 != 0) {
            FUN_00ef1b74(&local_e38);
          }
        }
        cVar3 = *(char *)(*plVar5 + 8);
        if (cVar3 == '\x10') {
          cVar3 = *(char *)(**(long **)(*plVar5 + 0x10) + 8);
        }
        if (cVar3 == '\x0f') {
          FUN_00dc06cc(*param_1,plVar5);
        }
        uVar4 = 1;
        local_e38 = param_2;
        FUN_00bbd3d4(param_1 + 0xc,param_2);
        FUN_007579c0(param_1 + 0x46,&local_e38);
        FUN_007a21bc(&PTR_DAT_013bbba0);
        local_e48 = plVar5;
        local_e40 = param_2;
        FUN_00bc7c14(param_1[10],&local_e40,&local_e48);
      }
      else if ((DAT_013f2058 != '\0') && (DAT_013f2348 != '\0')) {
        uVar4 = FUN_00bc7108(param_1,param_2,&local_610,&local_e30);
      }
    }
    if (local_e30 != auStack_e20) {
      free(local_e30);
    }
    if (local_610 != auStack_600) {
      free(local_610);
    }
  }
LAB_00bc8728:
  if (local_c20 != auStack_c10) {
    free(local_c20);
  }
  return uVar4;
}

