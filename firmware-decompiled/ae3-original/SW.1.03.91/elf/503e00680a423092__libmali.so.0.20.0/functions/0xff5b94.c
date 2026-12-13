// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00ff5b94
// address: 0xff5b94
// body: available
// range: 0xff5b94-0xff5d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff5b94(undefined8 param_1,ulong param_2,uint param_3,ulong *param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  void *pvVar7;
  char *pcVar8;
  undefined1 uStack_80;
  undefined1 local_7f;
  
  uVar5 = 0;
  if (((char)param_4[1] != '\0') && (uVar5 = (uint)*param_4, 0x7f < *param_4)) {
    uVar5 = 0x80;
  }
  if (param_2 == 0) {
    if (1 < param_3 - 2) goto LAB_00ff5d14;
LAB_00ff5c58:
    if (uVar5 < 3) {
      uVar5 = 3;
    }
    pvVar7 = memset(&uStack_80,0x30,0x80);
  }
  else {
    uVar6 = 0x43U - LZCOUNT(param_2) >> 2;
    uVar3 = (uint)uVar6;
    if (1 < param_3 - 2) {
      if (1 < uVar6) {
        if (uVar3 < uVar5) {
          uVar3 = uVar5;
        }
        pvVar7 = memset(&uStack_80,0x30,0x80);
        uVar5 = uVar3;
        goto LAB_00ff5c84;
      }
LAB_00ff5d14:
      if (uVar5 == 0) {
        uVar5 = 1;
      }
      pvVar7 = memset(&uStack_80,0x30,0x80);
      goto LAB_00ff5c84;
    }
    if (uVar6 < 2) goto LAB_00ff5c58;
    uVar2 = uVar3 + 2;
    if (uVar3 + 2 < uVar5) {
      uVar2 = uVar5;
    }
    pvVar7 = memset(&uStack_80,0x30,0x80);
    uVar5 = uVar2;
  }
  local_7f = 0x78;
LAB_00ff5c84:
  pcVar8 = (char *)((long)pvVar7 + (ulong)uVar5);
  if (param_2 != 0) {
    if ((param_3 & 0xfffffffd) == 0) {
      do {
        uVar5 = (uint)param_2 & 0xf;
        cVar4 = (char)uVar5;
        cVar1 = cVar4 + '0';
        if (9 < uVar5) {
          cVar1 = cVar4 + '7';
        }
        pcVar8[-1] = cVar1;
        if (param_2 >> 4 == 0) break;
        uVar5 = (uint)(param_2 >> 4) & 0xf;
        param_2 = param_2 >> 8;
        cVar4 = (char)uVar5;
        cVar1 = cVar4 + '0';
        if (9 < uVar5) {
          cVar1 = cVar4 + '7';
        }
        pcVar8 = pcVar8 + -2;
        *pcVar8 = cVar1;
      } while (param_2 != 0);
    }
    else {
      do {
        uVar5 = (uint)param_2 & 0xf;
        param_2 = param_2 >> 4;
        cVar4 = (char)uVar5;
        cVar1 = cVar4 + '0';
        if (9 < uVar5) {
          cVar1 = cVar4 + 'W';
        }
        pcVar8 = pcVar8 + -1;
        *pcVar8 = cVar1;
      } while (param_2 != 0);
    }
  }
  FUN_0101f278(param_1,pvVar7);
  return;
}

