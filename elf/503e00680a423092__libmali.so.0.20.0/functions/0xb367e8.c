// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_00b367e8
// address: 0xb367e8
// body: available
// range: 0xb367e8-0xb36a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb36944 to 0x101f034 FUN_0101f034 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb36998 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b367e8(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  ushort uVar2;
  long lVar3;
  size_t sVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  uint *puVar8;
  
  puVar8 = (uint *)*param_1;
  lVar6 = *(long *)(puVar8 + 2);
  if (lVar6 == 0) {
    puVar7 = *(undefined4 **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar7) < 5) {
      param_2 = FUN_0101f278(param_2,&DAT_012a05d0,5);
    }
    else {
      *puVar7 = 0x74696e55;
      *(undefined4 *)((long)puVar7 + 1) = 0x7e74696e;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
    }
  }
  else {
    if (*puVar8 < *(uint *)(lVar6 + 0x2c)) {
      lVar3 = (ulong)*puVar8 * 4;
      uVar2 = *(ushort *)(*(long *)(lVar6 + 0x30) + lVar3 + 2);
      pcVar1 = (char *)(*(long *)(lVar6 + 0x48) +
                       (ulong)*(uint *)(*(long *)(lVar6 + 8) +
                                       (ulong)*(ushort *)(*(long *)(lVar6 + 0x30) + lVar3) * 0x18));
      if (pcVar1 != (char *)0x0) {
        sVar4 = strlen(pcVar1);
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < sVar4) {
          FUN_0101f278(param_2,pcVar1,sVar4);
        }
        else if (sVar4 != 0) {
          memcpy(*(void **)(param_2 + 0x18),pcVar1,sVar4);
          *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + sVar4;
        }
      }
      if (uVar2 != 0) {
        puVar5 = *(undefined1 **)(param_2 + 0x18);
        if (puVar5 < *(undefined1 **)(param_2 + 0x10)) {
          *(undefined1 **)(param_2 + 0x18) = puVar5 + 1;
          *puVar5 = 0x7e;
        }
        else {
          param_2 = FUN_0101f140(param_2,0x7e);
        }
        pcVar1 = (char *)(*(long *)(*(long *)(puVar8 + 2) + 0x48) +
                         (ulong)*(uint *)(*(long *)(*(long *)(puVar8 + 2) + 8) + (ulong)uVar2 * 0x18
                                         ));
        if (pcVar1 != (char *)0x0) {
          sVar4 = strlen(pcVar1);
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < sVar4) {
            FUN_0101f278(param_2,pcVar1,sVar4);
            return;
          }
          if (sVar4 != 0) {
            memcpy(*(void **)(param_2 + 0x18),pcVar1,sVar4);
            *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + sVar4;
          }
        }
      }
      return;
    }
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 8) {
      param_2 = FUN_0101f278(param_2,"BadUnit~",8);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18),"BadUnit~",8);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 8;
    }
  }
  FUN_0101f034(param_2,*puVar8);
  return;
}

