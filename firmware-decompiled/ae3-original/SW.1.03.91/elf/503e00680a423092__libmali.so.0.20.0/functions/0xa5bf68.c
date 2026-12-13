// 功能：功能未能确认；检查 uVar1 与掩码 8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a5bf68
// address: 0xa5bf68
// body: available
// range: 0xa5bf68-0xa5c1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a5bf68(long param_1,undefined8 param_2,byte *param_3)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  ushort uVar5;
  short *psVar6;
  uint uVar7;
  short sVar8;
  
  psVar6 = *(short **)(param_1 + 0x18);
  sVar8 = *psVar6;
  if ((sVar8 == 1) && (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30) >> 4 & 1) != 0))
  goto LAB_00a5c008;
  uVar1 = *(ushort *)(param_1 + 0x36);
  uVar5 = uVar1 & 4;
  if (((uVar1 & 0xc) == 0) || ((uVar1 & 4) != 0)) {
    uVar7 = (uint)*(undefined8 *)(psVar6 + 4);
    if (((uVar7 >> 0x12 & 1) != 0) || ((uVar7 >> 5 & 1) != 0)) goto LAB_00a5c008;
  }
  else {
    uVar7 = (uint)*(undefined8 *)(psVar6 + 4);
    if ((uVar7 >> 0x12 & 1) != 0) goto LAB_00a5c008;
    uVar5 = uVar1 & 8;
    if ((uVar1 >> 3 & 1) != 0) {
      lVar4 = param_1;
      do {
        lVar4 = *(long *)(lVar4 + 8);
        if (((uint)*(undefined8 *)(*(long *)(lVar4 + 0x18) + 8) >> 0x12 & 1) != 0)
        goto LAB_00a5c008;
      } while ((*(ushort *)(lVar4 + 0x36) >> 3 & 1) != 0);
    }
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00a5c008;
    if ((uVar1 & 8) != 0) {
      lVar4 = param_1;
      do {
        lVar4 = *(long *)(lVar4 + 8);
        if (((uint)*(undefined8 *)(*(long *)(lVar4 + 0x18) + 8) >> 5 & 1) != 0) goto LAB_00a5c008;
      } while ((*(ushort *)(lVar4 + 0x36) & 8) != 0);
      uVar5 = 0;
    }
  }
  bVar2 = sVar8 == 0 || sVar8 == 0x2d;
  if (sVar8 != 0 && sVar8 != 0x2d) {
    if ((sVar8 != 1) || (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30) >> 3 & 1) == 0)) {
      if (((uVar1 & 0xc) == 0) || (uVar5 != 0)) {
        if ((uVar7 >> 0x11 & 1) == 0) goto LAB_00a5c0c8;
      }
      else if ((uVar7 >> 0x11 & 1) == 0) {
        if ((uVar1 >> 3 & 1) != 0) {
          lVar4 = param_1;
          do {
            lVar4 = *(long *)(lVar4 + 8);
            if (((uint)*(undefined8 *)(*(long *)(lVar4 + 0x18) + 8) >> 0x11 & 1) != 0)
            goto LAB_00a5c0a0;
          } while ((*(ushort *)(lVar4 + 0x36) >> 3 & 1) != 0);
        }
        goto LAB_00a5c0c8;
      }
    }
LAB_00a5c0a0:
    cVar3 = FUN_00a5bc5c(param_1);
    if (cVar3 == '\0') {
      psVar6 = *(short **)(param_1 + 0x18);
      sVar8 = *psVar6;
LAB_00a5c0c8:
      if ((ushort)(sVar8 - 3U) < 3) {
        return bVar2;
      }
      if (sVar8 == 2) {
        return bVar2;
      }
      if ((ushort)(sVar8 - 0xcU) < 2) {
        return bVar2;
      }
      uVar1 = *(ushort *)(param_1 + 0x36);
      if (((uVar1 & 0xc) == 0) || ((uVar1 & 4) != 0)) {
        uVar7 = (uint)*(undefined8 *)(psVar6 + 4);
        if ((uVar7 >> 7 & 1) != 0) {
          return bVar2;
        }
      }
      else {
        uVar7 = (uint)*(undefined8 *)(psVar6 + 4);
        if ((uVar7 >> 7 & 1) != 0) {
          return bVar2;
        }
        if ((uVar1 >> 3 & 1) != 0) {
          lVar4 = param_1;
          do {
            lVar4 = *(long *)(lVar4 + 8);
            if (((uint)*(undefined8 *)(*(long *)(lVar4 + 0x18) + 8) >> 7 & 1) != 0) {
              return bVar2;
            }
          } while ((*(ushort *)(lVar4 + 0x36) >> 3 & 1) != 0);
        }
      }
      cVar3 = FUN_00a5bbc8(param_1);
      if (cVar3 != '\0') {
        return bVar2;
      }
      if ((sVar8 != 1) || (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30) >> 3 & 1) == 0))
      {
        if (((uVar1 & 0xc) == 0) || ((uVar1 & 4) != 0)) {
          if ((uVar7 >> 0x11 & 1) == 0) {
            return true;
          }
        }
        else if ((uVar7 >> 0x11 & 1) == 0) {
          if ((uVar1 >> 3 & 1) == 0) {
            return true;
          }
          lVar4 = param_1;
          while (lVar4 = *(long *)(lVar4 + 8),
                ((uint)*(undefined8 *)(*(long *)(lVar4 + 0x18) + 8) >> 0x11 & 1) == 0) {
            if ((*(ushort *)(lVar4 + 0x36) >> 3 & 1) == 0) {
              return true;
            }
          }
        }
      }
      cVar3 = FUN_00a5b8f0(param_1,param_2);
      if (cVar3 == '\0') {
        return (bool)(*param_3 ^ 1);
      }
      return true;
    }
  }
LAB_00a5c008:
  *param_3 = 1;
  return false;
}

