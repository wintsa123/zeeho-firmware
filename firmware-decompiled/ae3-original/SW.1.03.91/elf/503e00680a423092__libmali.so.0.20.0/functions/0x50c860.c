// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_0050c860
// address: 0x50c860
// body: available
// range: 0x50c860-0x50c9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0050c860(long param_1)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  uint *puVar9;
  
  uVar2 = *(ushort *)(param_1 + 8);
  uVar1 = (int)(uint)uVar2 >> 1;
  if ((uVar2 & 1) == 0) {
    puVar9 = (uint *)(param_1 + 0xc);
    uVar5 = *(int *)(param_1 + 0xc) + 1;
    *(uint *)(param_1 + 0xc) = uVar5;
    if (uVar5 < 0x7fffffe) {
      iVar8 = 0;
      iVar4 = 0;
      goto LAB_0050c8ac;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    iVar8 = 0;
    iVar4 = 0;
  }
  else {
    if ((uVar1 & 1) == 0) {
      iVar8 = 1;
    }
    else {
      if ((uVar2 >> 2 & 1) != 0) {
        return -0x20;
      }
      iVar8 = 2;
    }
    iVar4 = iVar8 << 2;
    lVar6 = param_1 + 0xc;
    lVar7 = (long)iVar4;
    puVar9 = (uint *)(lVar6 + lVar7);
    uVar5 = *(int *)(lVar6 + lVar7) + 1;
    *(uint *)(lVar6 + lVar7) = uVar5;
    if (uVar5 < 0x7fffffe) goto LAB_0050c8ac;
  }
  uVar5 = uVar1 & 1;
  if ((uVar1 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  uVar3 = uVar2 >> 2;
  if ((uVar3 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  lVar6 = *(long *)(param_1 + 0x38);
  if (lVar6 != 0) {
    if ((uVar2 & 1) == 0) {
      if ((uVar3 & 1) == 0) {
        if (uVar5 == 0) {
          do {
            *(undefined4 *)(lVar6 + 4) = 0;
            *(undefined4 *)(lVar6 + 8) = 0;
            *(undefined4 *)(lVar6 + 0xc) = 0;
            lVar6 = *(long *)(lVar6 + 0x18);
          } while (lVar6 != 0);
        }
        else {
          do {
            *(undefined4 *)(lVar6 + 4) = 0;
            *(undefined4 *)(lVar6 + 0xc) = 0;
            lVar6 = *(long *)(lVar6 + 0x18);
          } while (lVar6 != 0);
        }
      }
      else if (uVar5 == 0) {
        do {
          *(undefined4 *)(lVar6 + 4) = 0;
          *(undefined4 *)(lVar6 + 8) = 0;
          lVar6 = *(long *)(lVar6 + 0x18);
        } while (lVar6 != 0);
      }
      else {
        do {
          *(undefined4 *)(lVar6 + 4) = 0;
          lVar6 = *(long *)(lVar6 + 0x18);
        } while (lVar6 != 0);
      }
    }
    else if ((uVar3 & 1) == 0) {
      if (uVar5 == 0) {
        do {
          *(undefined4 *)(lVar6 + 8) = 0;
          *(undefined4 *)(lVar6 + 0xc) = 0;
          lVar6 = *(long *)(lVar6 + 0x18);
        } while (lVar6 != 0);
      }
      else {
        do {
          *(undefined4 *)(lVar6 + 0xc) = 0;
          lVar6 = *(long *)(lVar6 + 0x18);
        } while (lVar6 != 0);
      }
    }
    else if (uVar5 == 0) {
      do {
        *(undefined4 *)(lVar6 + 8) = 0;
        lVar6 = *(long *)(lVar6 + 0x18);
      } while (lVar6 != 0);
    }
    else {
      do {
        lVar6 = *(long *)(lVar6 + 0x18);
      } while (lVar6 != 0);
    }
  }
  uVar5 = *puVar9 + 1;
  *puVar9 = uVar5;
LAB_0050c8ac:
  *(ushort *)(param_1 + 8) = (ushort)(1 << iVar8) | *(ushort *)(param_1 + 8);
  return iVar4 + uVar5 * 0x20;
}

