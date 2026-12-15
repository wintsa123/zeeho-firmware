// 功能：功能未能确认；可见对 strlen、strncpy 的调用。
// rea decompile_all
// name: FUN_004c4660
// address: 0x4c4660
// body: available
// range: 0x4c4660-0x4c485b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004c4660(long param_1,uint param_2,long param_3,char *param_4,undefined1 param_5,
                 uint param_6,long param_7)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  size_t sVar4;
  char *__dest;
  long lVar5;
  ulong uVar6;
  
  lVar2 = FUN_004c2780(*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x88));
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 0x18) = 0;
    *(undefined8 *)(lVar2 + 0x20) = 0;
    *(undefined8 *)(lVar2 + 8) = 0;
    *(undefined8 *)(lVar2 + 0x10) = 0;
    lVar3 = FUN_0050c1e0(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x288),0x100);
    if (lVar3 != 0) {
      sVar4 = strlen(param_4);
      __dest = (char *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),sVar4 + 1);
      *(char **)(lVar3 + 0x30) = __dest;
      if (__dest != (char *)0x0) {
        sVar4 = strlen(param_4);
        strncpy(__dest,param_4,sVar4 + 1);
        *(undefined8 *)(lVar3 + 0x38) = *(undefined8 *)(param_1 + 0x88);
        *(undefined4 *)(lVar3 + 0xa8) = 1;
        FUN_00513e00(lVar3 + 0x68,*(undefined8 *)(param_1 + 0x58));
        lVar5 = FUN_0050c100(*(undefined8 *)(param_1 + 0x58),*(long *)(param_1 + 0x88) + 0x328,0,
                             0xb8,0x48,2);
        *(long *)(lVar3 + 0xc0) = lVar5;
        if (lVar5 != 0) {
          *(undefined8 *)(lVar3 + 0xd0) = 0;
          *(undefined8 *)(lVar3 + 0xd8) = 0;
          *(long *)(lVar3 + 0xb8) = lVar2;
          lVar2 = FUN_004bff60(*(undefined8 *)(param_1 + 0x58));
          *(long *)(lVar3 + 0xe8) = lVar2;
          if (lVar2 != 0) {
            *(uint *)(lVar3 + 0x48) = param_6;
            lVar2 = FUN_003d5880(*(undefined8 *)(param_1 + 0x58),(ulong)param_6 << 2);
            *(long *)(lVar3 + 0x50) = lVar2;
            if (lVar2 != 0) {
              lVar2 = FUN_003d5880(*(undefined8 *)(param_1 + 0x58),
                                   (ulong)*(uint *)(lVar3 + 0x48) << 3);
              *(long *)(lVar3 + 0x60) = lVar2;
              if (lVar2 != 0) {
                uVar6 = 0;
                if (*(int *)(lVar3 + 0x48) != 0) {
                  do {
                    *(undefined4 *)(*(long *)(lVar3 + 0x50) + uVar6 * 4) =
                         *(undefined4 *)(param_7 + uVar6 * 4);
                    *(undefined8 *)(*(long *)(lVar3 + 0x60) + uVar6 * 8) = 0;
                    uVar1 = (int)uVar6 + 1;
                    uVar6 = (ulong)uVar1;
                  } while (uVar1 < *(uint *)(lVar3 + 0x48));
                }
                *(uint *)(lVar3 + 0x4c) = param_2;
                if (param_2 == 0) {
                  *(undefined8 *)(lVar3 + 0x58) = 0;
                }
                else {
                  lVar2 = FUN_003d5880(*(undefined8 *)(param_1 + 0x58),(ulong)param_2 << 2);
                  *(long *)(lVar3 + 0x58) = lVar2;
                  if (lVar2 == 0) {
                    return 0;
                  }
                  if (*(int *)(lVar3 + 0x4c) != 0) {
                    uVar6 = 0;
                    while( true ) {
                      *(undefined4 *)(lVar2 + uVar6 * 4) = *(undefined4 *)(param_3 + uVar6 * 4);
                      uVar1 = (int)uVar6 + 1;
                      uVar6 = (ulong)uVar1;
                      if (*(uint *)(lVar3 + 0x4c) <= uVar1) break;
                      lVar2 = *(long *)(lVar3 + 0x58);
                    }
                  }
                }
                *(undefined1 *)(lVar3 + 0xe0) = param_5;
                return lVar3;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

