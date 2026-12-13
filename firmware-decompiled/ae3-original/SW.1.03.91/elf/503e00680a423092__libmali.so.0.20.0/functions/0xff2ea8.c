// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00ff2ea8
// address: 0xff2ea8
// body: available
// range: 0xff2ea8-0xff31a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff2ea8(ulong *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined2 *puVar4;
  byte bVar5;
  ulong local_8;
  
  if ((*param_1 & 0xfffffffffffffffc) == 0) {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0xb) {
      FUN_0101f278(param_2,"LLT_invalid",0xb);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18),"LLT_invalid",0xb);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0xb;
    }
  }
  else {
    if (((byte)*param_1 >> 1 & 1) == 0) {
      if (((byte)*param_1 & 3) == 1) {
        if (*(char **)(param_2 + 0x10) == *(char **)(param_2 + 0x18)) {
          param_2 = FUN_0101f278(param_2,"p",1);
        }
        else {
          **(char **)(param_2 + 0x18) = 'p';
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
        }
        if (((byte)*param_1 >> 1 & 1) == 0) {
          uVar3 = *param_1 >> 0x12;
        }
        else {
          uVar3 = *param_1 >> 0x22 & 0xffffffffc07fffff;
        }
        FUN_0101f034(param_2,uVar3 & 0x7fffff);
        return;
      }
      if (*(undefined1 **)(param_2 + 0x10) == *(undefined1 **)(param_2 + 0x18)) {
        param_2 = FUN_0101f278(param_2,&DAT_0130ff68,1);
      }
      else {
        **(undefined1 **)(param_2 + 0x18) = 0x73;
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
      }
      bVar5 = (byte)*param_1;
      if ((bVar5 >> 1 & 1) == 0) {
        if ((bVar5 & 1) == 0) {
          uVar3 = *param_1 >> 2;
        }
        else {
          uVar3 = *param_1 >> 2 & 0xffff;
        }
      }
      else if ((bVar5 & 1) == 0) {
        uVar3 = *param_1 >> 0x12;
      }
      else {
        uVar3 = *param_1 >> 0x12 & 0xffff;
      }
      FUN_0101f034(param_2,uVar3 & 0xffffffff);
      return;
    }
    if (*(undefined1 **)(param_2 + 0x10) == *(undefined1 **)(param_2 + 0x18)) {
      param_2 = FUN_0101f278(param_2,&DAT_011b5bb0,1);
    }
    else {
      **(undefined1 **)(param_2 + 0x18) = 0x3c;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
    }
    lVar1 = FUN_0101f054(param_2,*param_1 >> 2 & 0xffff);
    puVar4 = *(undefined2 **)(lVar1 + 0x18);
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)puVar4) < 3) {
      lVar1 = FUN_0101f278(lVar1,&DAT_012b71c0,3);
    }
    else {
      *puVar4 = 0x7820;
      *(undefined1 *)(puVar4 + 1) = 0x20;
      *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 3;
    }
    bVar5 = (byte)*param_1;
    if ((bVar5 & 1) == 0) {
      if ((bVar5 >> 1 & 1) == 0) {
        uVar3 = *param_1 >> 2;
      }
      else {
        uVar3 = *param_1 >> 0x12;
      }
      uVar3 = uVar3 & 0xffffffff;
      bVar5 = 0;
    }
    else {
      if ((bVar5 >> 1 & 1) == 0) {
        uVar2 = *param_1 >> 2;
        uVar3 = *param_1 >> 0x12;
      }
      else {
        uVar3 = *param_1 >> 0x22 & 0xffffffff007fffff;
        uVar2 = *param_1 >> 0x12;
      }
      uVar3 = (uVar3 & 0xffff) << 0x10 | uVar2 & 0xffff;
      bVar5 = 1;
    }
    local_8 = (ulong)bVar5;
    local_8 = local_8 | uVar3 << 2;
    FUN_00ff2ea8(&local_8,lVar1);
    if (*(char **)(lVar1 + 0x10) == *(char **)(lVar1 + 0x18)) {
      FUN_0101f278(lVar1,">",1);
    }
    else {
      **(char **)(lVar1 + 0x18) = '>';
      *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 1;
    }
  }
  return;
}

