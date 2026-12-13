// 功能：功能未能确认；函数体调用了 FUN_00ba9b70、FUN_00e8ed74。
// rea decompile_all
// name: FUN_00baa0fc
// address: 0xbaa0fc
// body: available
// range: 0xbaa0fc-0xbaa2ff inclusive
// range: 0xbaa44c-0xbaa537 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00baa0fc(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    return 1;
  }
  if ((*(byte *)(param_1 + 0x21) >> 2 & 7) != 0) {
    cVar2 = FUN_00ba9b70(*(undefined8 *)(param_1 + -0x18));
    if ((((cVar2 == '\0') || ((*(byte *)(param_1 + 0x50) & 1) != 0)) ||
        ((*(uint *)(param_1 + 0x20) >> 0x15 & 1) != 0)) || (*(char *)(param_2 + 0x298) < '\0')) {
      return 0xc;
    }
    return 0xb;
  }
  if ((*(byte *)(param_1 + 0x20) & 0xf) == 10) {
    return 0x10;
  }
  cVar2 = FUN_00ba9b70(*(undefined8 *)(param_1 + -0x18));
  if (cVar2 == '\0') {
    if ((*(byte *)(param_1 + 0x50) & 1) == 0) {
      return 0x11;
    }
  }
  else if ((*(byte *)(param_1 + 0x50) & 1) == 0) {
    if (((*(uint *)(param_1 + 0x20) >> 0x15 & 1) != 0) || (*(char *)(param_2 + 0x298) < '\0')) {
      return 0x11;
    }
    if ((*(byte *)(param_1 + 0x20) & 0xf) - 7 < 2) {
      return 0xe;
    }
    if ((*(byte *)(param_1 + 0x20) & 0xf) == 0) {
      return 0xf;
    }
    return 0xd;
  }
  plVar7 = *(long **)(param_1 + -0x18);
  cVar2 = FUN_00e8ed74(plVar7);
  if (cVar2 == '\0') {
    if (*(byte *)(param_1 + 0x20) >> 6 == 2) {
      lVar4 = *plVar7;
      if ((*(char *)(lVar4 + 8) == '\x0e') &&
         (lVar8 = *(long *)(lVar4 + 0x18), *(char *)(lVar8 + 8) == '\v')) {
        uVar1 = *(uint *)(lVar8 + 8);
        if ((((uVar1 >> 8) + 0xfffff8 & 0xfffff7) == 0) || (uVar1 >> 8 == 0x20)) {
          if ((byte)((char)plVar7[2] - 0xbU) < 2) {
            iVar3 = FUN_00e8f974(plVar7);
            iVar3 = iVar3 + -1;
            lVar4 = FUN_00e8fa60(plVar7,iVar3);
            if (lVar4 == 0) {
              iVar6 = 0;
              if (iVar3 != 0) {
                do {
                  lVar4 = FUN_00e8fa60(plVar7,iVar6);
                  if (lVar4 == 0) goto LAB_00baa2c0;
                  iVar6 = iVar6 + 1;
                } while (iVar3 != iVar6);
              }
              uVar1 = *(uint *)(lVar8 + 8);
              goto LAB_00baa4ac;
            }
          }
          else if (((char)plVar7[2] == '\n') && (*(long *)(lVar4 + 0x20) == 1)) {
LAB_00baa4ac:
            if (uVar1 >> 8 == 8) {
              return 4;
            }
            if (uVar1 >> 8 == 0x10) {
              return 5;
            }
            return 6;
          }
        }
      }
LAB_00baa2c0:
      FUN_00efe4a4(*(undefined8 *)(param_1 + 0x28));
                    /* WARNING: Could not recover jumptable at 0x00baa2fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*(code *)(&UNK_00baa300 + (long)(char)(&DAT_012a3c44)[*(byte *)(*plVar7 + 8) - 1] * 4
                        ))();
      return uVar5;
    }
  }
  else {
    iVar3 = FUN_00babb9c(param_2);
    if ((2 < iVar3 - 3U) && (iVar3 != 0)) {
      return 0x12;
    }
  }
  return 3;
}

