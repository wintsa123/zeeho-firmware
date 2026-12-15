// 功能：功能未能确认；可见对 memchr、memcpy 的调用。
// rea decompile_all
// name: FUN_00ffe494
// address: 0xffe494
// body: available
// range: 0xffe494-0xffe673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xffe5ec to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ffe494(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  void *pvVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  size_t sVar8;
  uint uVar9;
  
  if ((uint)param_3 == 0) {
LAB_00ffe624:
    puVar4 = *(undefined1 **)(param_1 + 0x18);
    puVar3 = *(undefined1 **)(param_1 + 0x10);
  }
  else {
    uVar7 = 0;
    iVar5 = 0;
    uVar9 = 0;
    do {
      pvVar2 = memchr((void *)(param_2 + uVar7),9,param_3 - uVar7);
      if ((pvVar2 == (void *)0x0) || (uVar6 = (long)pvVar2 - param_2, uVar6 == 0xffffffffffffffff))
      break;
      puVar4 = *(undefined1 **)(param_1 + 0x10);
      if (param_3 < uVar7) {
        uVar7 = param_3;
      }
      puVar3 = *(undefined1 **)(param_1 + 0x18);
      uVar1 = uVar6;
      if (uVar6 < uVar7) {
        uVar1 = uVar7;
      }
      if (param_3 < uVar1) {
        uVar1 = param_3;
      }
      sVar8 = uVar1 - uVar7;
      if ((ulong)((long)puVar4 - (long)puVar3) < sVar8) {
        FUN_0101f278(param_1,(void *)(param_2 + uVar7),sVar8);
        puVar3 = *(undefined1 **)(param_1 + 0x18);
        puVar4 = *(undefined1 **)(param_1 + 0x10);
      }
      else if (sVar8 != 0) {
        memcpy(puVar3,(void *)(param_2 + uVar7),sVar8);
        puVar4 = *(undefined1 **)(param_1 + 0x10);
        puVar3 = (undefined1 *)(*(long *)(param_1 + 0x18) + sVar8);
        *(undefined1 **)(param_1 + 0x18) = puVar3;
      }
      iVar5 = (iVar5 - uVar9) + (int)uVar6;
      while( true ) {
        if (puVar3 < puVar4) {
          *(undefined1 **)(param_1 + 0x18) = puVar3 + 1;
          *puVar3 = 0x20;
        }
        else {
          FUN_0101f140(param_1,0x20);
        }
        if ((iVar5 + 1U & 7) == 0) break;
        iVar5 = iVar5 + 1;
        puVar3 = *(undefined1 **)(param_1 + 0x18);
        puVar4 = *(undefined1 **)(param_1 + 0x10);
      }
      iVar5 = iVar5 + 1;
      uVar9 = (int)uVar6 + 1;
      if ((uint)param_3 == uVar9) goto LAB_00ffe624;
      uVar7 = (ulong)uVar9;
    } while (uVar7 < param_3);
    puVar3 = *(undefined1 **)(param_1 + 0x10);
    puVar4 = *(undefined1 **)(param_1 + 0x18);
    if (uVar7 <= param_3) {
      sVar8 = param_3 - uVar7;
      if ((ulong)((long)puVar3 - (long)puVar4) < sVar8) {
        FUN_0101f278(param_1,(void *)(param_2 + uVar7),sVar8);
        puVar4 = *(undefined1 **)(param_1 + 0x18);
        puVar3 = *(undefined1 **)(param_1 + 0x10);
      }
      else if (sVar8 != 0) {
        memcpy(puVar4,(void *)(param_2 + uVar7),sVar8);
        puVar4 = (undefined1 *)(*(long *)(param_1 + 0x18) + sVar8);
        *(undefined1 **)(param_1 + 0x18) = puVar4;
        if (puVar4 < *(undefined1 **)(param_1 + 0x10)) goto LAB_00ffe634;
        goto LAB_00ffe5d0;
      }
    }
  }
  if (puVar4 < puVar3) {
LAB_00ffe634:
    *(undefined1 **)(param_1 + 0x18) = puVar4 + 1;
    *puVar4 = 10;
    return;
  }
LAB_00ffe5d0:
  FUN_0101f140(param_1,10);
  return;
}

