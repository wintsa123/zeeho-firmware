// 功能：功能未能确认；函数体调用了 FUN_00be67fc、FUN_0021b078。
// rea decompile_all
// name: FUN_0021f8a0
// address: 0x21f8a0
// body: available
// range: 0x21f8a0-0x21faff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021f8a0(long param_1,long param_2,undefined4 param_3,long param_4,long *param_5,
                 long param_6,char param_7)

{
  long *plVar1;
  char cVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  undefined1 local_50;
  undefined8 local_48;
  long local_40 [6];
  undefined8 local_10;
  
  if (param_7 == '\0') {
    local_68 = *(undefined8 *)(*(long *)(param_4 + 0x20) + param_6 * 8);
  }
  else {
    local_68 = *(undefined8 *)(param_4 + 0x50);
  }
  plVar3 = (long *)*param_5;
  param_6 = param_6 * 8;
  plVar1 = plVar3 + *(uint *)(param_5 + 1);
  for (; plVar3 != plVar1; plVar3 = plVar3 + 1) {
    lVar5 = *plVar3;
    FUN_00be67fc(&local_60,param_4);
    local_58 = *(long *)(param_4 + 8) - lVar5;
    cVar2 = FUN_0021b078(*(undefined8 *)(param_1 + 0x20),*(long *)(param_2 + 0x280) - lVar5,
                         *(long *)(param_2 + 0x288) - lVar5,*(undefined4 *)(param_2 + 0x18),
                         *(undefined8 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x28),local_60,
                         local_58,local_50,local_48);
    if (cVar2 != '\0') {
      uVar6 = *(undefined8 *)(param_1 + 8);
      uVar4 = FUN_00de26a4(local_68);
      uVar4 = FUN_00de9aa0(uVar6,uVar4,lVar5,0);
      uVar4 = FUN_0021b294(uVar6,uVar4,local_68);
      cVar2 = FUN_00de2710();
      if (cVar2 == '\0') {
        if (param_7 == '\0') {
          *(undefined8 *)(local_40[0] + param_6) = uVar4;
        }
        else {
          local_10 = uVar4;
        }
      }
      else {
        if (param_7 == '\0') {
          FUN_0021b1b8(&local_60,local_40[0] + param_6);
        }
        else {
          local_48 = 0;
          local_10 = 0;
        }
        FUN_00bde790(&local_60,*(undefined8 *)(param_1 + 0x28));
      }
      FUN_00bec588(param_1,param_2,param_3,&local_60);
    }
    FUN_00be1d18(local_40);
  }
  lVar5 = FUN_00be40dc(&local_68,*(undefined8 *)(param_1 + 8));
  cVar2 = FUN_00de2710(local_68);
  if ((lVar5 != 0) && (cVar2 == '\0')) {
    FUN_00be67fc(&local_60,param_4);
    local_58 = lVar5 + local_58;
    cVar2 = FUN_0021b078(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_2 + 0x280),
                         *(undefined8 *)(param_2 + 0x288),*(undefined4 *)(param_2 + 0x18),
                         *(undefined8 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x28),local_60,
                         local_58,local_50,local_48);
    if (cVar2 == '\0') {
      FUN_00be1d18(local_40);
    }
    else {
      if (param_7 == '\0') {
        *(undefined8 *)(local_40[0] + param_6) = local_68;
      }
      else {
        local_10 = local_68;
      }
      FUN_00bec588(param_1,param_2,param_3,&local_60);
      FUN_00be1d18(local_40);
    }
  }
  return;
}

