// 功能：功能未能确认；可见对 memcpy、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00b36a20
// address: 0xb36a20
// body: available
// range: 0xb36a20-0xb36e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb36cc0 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb36dac to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b36a20(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  size_t sVar3;
  long lVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  char *pcVar8;
  void *__src;
  
  puVar7 = (uint *)*param_1;
  uVar1 = *puVar7;
  if (uVar1 == 0) {
    puVar6 = *(undefined4 **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar6) < 6) {
      FUN_0101f278(param_2,&DAT_012a05e8,6);
    }
    else {
      *puVar6 = 0x726f6e24;
      *(undefined4 *)((long)puVar6 + 2) = 0x6765726f;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 6;
    }
  }
  else if ((int)uVar1 < 0x40000000) {
    if ((int)uVar1 < 0) {
      lVar4 = *(long *)(puVar7 + 6);
      if (lVar4 != 0) {
        if ((uVar1 & 0x7fffffff) < *(uint *)(lVar4 + 0x48)) {
          __src = *(void **)(*(long *)(lVar4 + 0x40) + (ulong)(uVar1 & 0x7fffffff) * 8);
          sVar3 = *(size_t *)((long)__src + -0x18);
          if (sVar3 != 0) {
            puVar2 = *(undefined1 **)(param_2 + 0x18);
            if (puVar2 < *(undefined1 **)(param_2 + 0x10)) {
              *(undefined1 **)(param_2 + 0x18) = puVar2 + 1;
              *puVar2 = 0x25;
              lVar4 = param_2;
            }
            else {
              lVar4 = FUN_0101f140(param_2,0x25);
            }
            if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(void **)(lVar4 + 0x18)) < sVar3) {
              FUN_0101f278(lVar4,__src,sVar3);
            }
            else {
              memcpy(*(void **)(lVar4 + 0x18),__src,sVar3);
              *(size_t *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + sVar3;
            }
            goto LAB_00b36ab0;
          }
        }
      }
      puVar2 = *(undefined1 **)(param_2 + 0x18);
      if (puVar2 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar2 + 1;
        *puVar2 = 0x25;
        lVar4 = param_2;
      }
      else {
        lVar4 = FUN_0101f140(param_2,0x25);
      }
      FUN_0101f034(lVar4,*puVar7 & 0x7fffffff);
    }
    else if (*(long *)(puVar7 + 2) == 0) {
      puVar2 = *(undefined1 **)(param_2 + 0x18);
      if (puVar2 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar2 + 1;
        *puVar2 = 0x24;
        lVar4 = param_2;
      }
      else {
        lVar4 = FUN_0101f140(param_2,0x24);
      }
      if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(char **)(lVar4 + 0x18)) < 7) {
        lVar4 = FUN_0101f278(lVar4,"physreg",7);
      }
      else {
        builtin_strncpy(*(char **)(lVar4 + 0x18),"physreg",7);
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 7;
      }
      FUN_0101f034(lVar4,*puVar7);
    }
    else {
      puVar2 = *(undefined1 **)(param_2 + 0x18);
      if (puVar2 < *(undefined1 **)(param_2 + 0x10)) {
        *(undefined1 **)(param_2 + 0x18) = puVar2 + 1;
        *puVar2 = 0x24;
      }
      else {
        FUN_0101f140(param_2,0x24);
      }
      pcVar8 = (char *)(*(long *)(*(long *)(puVar7 + 2) + 0x48) +
                       (ulong)*(uint *)(*(long *)(*(long *)(puVar7 + 2) + 8) + (ulong)*puVar7 * 0x18
                                       ));
      if (pcVar8 == (char *)0x0) {
        sVar3 = 0;
      }
      else {
        sVar3 = strlen(pcVar8);
      }
      FUN_0100539c(pcVar8,sVar3,param_2);
    }
  }
  else {
    puVar5 = *(undefined2 **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar5) < 3) {
      lVar4 = FUN_0101f278(param_2,&DAT_012a05f0,3);
    }
    else {
      *puVar5 = 0x5353;
      *(undefined1 *)(puVar5 + 1) = 0x23;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 3;
      lVar4 = param_2;
    }
    FUN_0101f054(lVar4,(long)(int)(*puVar7 + 0xc0000000));
  }
LAB_00b36ab0:
  if (puVar7[4] != 0) {
    if (*(long *)(puVar7 + 2) == 0) {
      puVar6 = *(undefined4 **)(param_2 + 0x18);
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar6) < 5) {
        param_2 = FUN_0101f278(param_2,&DAT_012a0600,5);
      }
      else {
        *puVar6 = 0x6275733a;
        *(undefined4 *)((long)puVar6 + 1) = 0x28627573;
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
      }
      lVar4 = FUN_0101f034(param_2,puVar7[4]);
      puVar2 = *(undefined1 **)(lVar4 + 0x18);
      if (puVar2 < *(undefined1 **)(lVar4 + 0x10)) {
        *(undefined1 **)(lVar4 + 0x18) = puVar2 + 1;
        *puVar2 = 0x29;
        return;
      }
      FUN_0101f140(lVar4,0x29);
      return;
    }
    puVar2 = *(undefined1 **)(param_2 + 0x18);
    if (puVar2 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar2 + 1;
      *puVar2 = 0x3a;
    }
    else {
      param_2 = FUN_0101f140(param_2,0x3a);
    }
    pcVar8 = *(char **)(*(long *)(*(long *)(puVar7 + 2) + 0xe0) + (ulong)(puVar7[4] - 1) * 8);
    if (pcVar8 != (char *)0x0) {
      sVar3 = strlen(pcVar8);
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < sVar3) {
        FUN_0101f278(param_2,pcVar8,sVar3);
        return;
      }
      if (sVar3 != 0) {
        memcpy(*(void **)(param_2 + 0x18),pcVar8,sVar3);
        *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + sVar3;
        return;
      }
    }
  }
  return;
}

