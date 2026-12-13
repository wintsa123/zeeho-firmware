// 功能：功能未能确认；函数体调用了 FUN_004cfde0、FUN_003efd20。
// rea decompile_all
// name: FUN_003efd20
// address: 0x3efd20
// body: available
// range: 0x3efd20-0x3efeb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_003efd20(long param_1)

{
  char cVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  cVar1 = FUN_004cfde0();
  if (cVar1 == '\0') {
    for (lVar11 = *(long *)(param_1 + 0x28); lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x20)) {
      lVar3 = *(long *)(lVar11 + 0x10);
      cVar2 = FUN_004cfde0(lVar3);
      if (cVar2 != '\0') {
        return '\x01';
      }
      for (lVar3 = *(long *)(lVar3 + 0x28); lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x20)) {
        lVar4 = *(long *)(lVar3 + 0x10);
        cVar2 = FUN_004cfde0(lVar4);
        if (cVar2 != '\0') {
          return '\x01';
        }
        for (lVar4 = *(long *)(lVar4 + 0x28); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x20)) {
          lVar5 = *(long *)(lVar4 + 0x10);
          cVar2 = FUN_004cfde0(lVar5);
          if (cVar2 != '\0') {
            return '\x01';
          }
          for (lVar5 = *(long *)(lVar5 + 0x28); lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x20)) {
            lVar6 = *(long *)(lVar5 + 0x10);
            cVar2 = FUN_004cfde0(lVar6);
            if (cVar2 != '\0') {
              return '\x01';
            }
            for (lVar6 = *(long *)(lVar6 + 0x28); lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x20)) {
              lVar7 = *(long *)(lVar6 + 0x10);
              cVar2 = FUN_004cfde0(lVar7);
              if (cVar2 != '\0') {
                return '\x01';
              }
              for (lVar7 = *(long *)(lVar7 + 0x28); lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x20)) {
                lVar8 = *(long *)(lVar7 + 0x10);
                cVar2 = FUN_004cfde0(lVar8);
                if (cVar2 != '\0') {
                  return '\x01';
                }
                for (lVar8 = *(long *)(lVar8 + 0x28); lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x20)) {
                  lVar9 = *(long *)(lVar8 + 0x10);
                  cVar2 = FUN_004cfde0(lVar9);
                  if (cVar2 != '\0') {
                    return '\x01';
                  }
                  for (lVar9 = *(long *)(lVar9 + 0x28); lVar9 != 0; lVar9 = *(long *)(lVar9 + 0x20))
                  {
                    lVar10 = *(long *)(lVar9 + 0x10);
                    cVar2 = FUN_004cfde0(lVar10);
                    if (cVar2 != '\0') {
                      return '\x01';
                    }
                    for (lVar10 = *(long *)(lVar10 + 0x28); lVar10 != 0;
                        lVar10 = *(long *)(lVar10 + 0x20)) {
                      cVar2 = FUN_003efd20(*(undefined8 *)(lVar10 + 0x10));
                      if (cVar2 != '\0') {
                        return '\x01';
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return cVar1;
}

