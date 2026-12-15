// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00de391c
// address: 0xde391c
// body: available
// range: 0xde391c-0xde3dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00de391c(undefined8 param_1,undefined4 param_2,long param_3,long param_4)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  void *pvVar10;
  void *local_10;
  uint local_8;
  
  local_10 = (void *)0x0;
  local_8 = 1;
  bVar4 = false;
  lVar8 = param_3;
  switch(param_2) {
  case 0x26:
    break;
  case 0x27:
    lVar8 = param_4;
    param_4 = param_3;
  case 0x29:
    if ((*(short *)(param_4 + 0x18) != 4) || (*(long *)(param_4 + 0x28) != 2)) {
LAB_00de3a60:
      if (*(short *)(lVar8 + 0x18) != 4) {
        return false;
      }
LAB_00de3a6c:
      bVar4 = false;
      uVar9 = local_8;
      if (*(long *)(lVar8 + 0x28) == 2) {
        uVar1 = *(ushort *)(lVar8 + 0x1c);
        lVar7 = **(long **)(lVar8 + 0x20);
        bVar2 = *(short *)(lVar7 + 0x18) != 0;
        bVar3 = param_4 != (*(long **)(lVar8 + 0x20))[1];
        bVar4 = bVar2 || bVar3;
        if (!bVar2 && !bVar3) {
          lVar8 = *(long *)(lVar7 + 0x20);
          if ((local_8 < 0x41) && (uVar9 = *(uint *)(lVar8 + 0x20), uVar9 < 0x41)) {
            uVar5 = uVar9 - 1 & 0x3f;
            uVar6 = 1L << uVar5;
            local_10 = (void *)(0xffffffffffffffffU >> ((ulong)(0x3f - uVar5) & 0x3f) &
                               *(ulong *)(lVar8 + 0x18));
            local_8 = uVar9;
            if ((uVar1 >> 2 & 1) != 0) {
LAB_00de3cd0:
              bVar4 = true;
              uVar9 = local_8;
              if ((uVar6 & (ulong)local_10) == 0) {
                bVar4 = local_10 == (void *)0x0;
              }
            }
          }
          else {
            FUN_00fd8db0(&local_10,lVar8 + 0x18);
            uVar9 = local_8;
            if ((uVar1 >> 2 & 1) != 0) {
              bVar4 = true;
              uVar6 = 1L << (local_8 - 1 & 0x3f);
              if (local_8 < 0x41) goto LAB_00de3cd0;
              if ((uVar6 & *(ulong *)((long)local_10 + (ulong)(local_8 - 1 >> 6) * 8)) == 0) {
                uVar5 = FUN_00fd9f6c(&local_10);
                bVar4 = uVar5 == uVar9;
              }
            }
          }
          goto LAB_00de3c50;
        }
        goto LAB_00de3aa8;
      }
      goto LAB_00de3c50;
    }
    uVar1 = *(ushort *)(param_4 + 0x1c);
    lVar7 = **(long **)(param_4 + 0x20);
    if (*(short *)(lVar7 + 0x18) != 0 || lVar8 != (*(long **)(param_4 + 0x20))[1])
    goto LAB_00de3a60;
    lVar7 = *(long *)(lVar7 + 0x20);
    uVar9 = *(uint *)(lVar7 + 0x20);
    bVar4 = false;
    if (uVar9 < 0x41) {
      uVar5 = uVar9 - 1 & 0x3f;
      uVar6 = 1L << uVar5;
      local_10 = (void *)(0xffffffffffffffffU >> ((ulong)(0x3f - uVar5) & 0x3f) &
                         *(ulong *)(lVar7 + 0x18));
      local_8 = uVar9;
      if ((uVar1 >> 2 & 1) == 0) goto LAB_00de3cec;
LAB_00de3bd0:
      if ((uVar6 & (ulong)local_10) == 0) {
        return true;
      }
      goto LAB_00de3a60;
    }
    FUN_00fd8db0(&local_10,lVar7 + 0x18);
    if ((uVar1 >> 2 & 1) == 0) {
LAB_00de3cec:
      uVar9 = local_8;
      if (*(short *)(lVar8 + 0x18) == 4) goto LAB_00de3a6c;
      goto LAB_00de3c50;
    }
    uVar6 = 1L << (local_8 - 1 & 0x3f);
    if (local_8 < 0x41) goto LAB_00de3bd0;
    pvVar10 = local_10;
    if ((uVar6 & *(ulong *)((long)local_10 + (ulong)(local_8 - 1 >> 6) * 8)) == 0) {
      bVar4 = true;
    }
    else if (*(short *)(lVar8 + 0x18) == 4) goto LAB_00de3a6c;
    goto LAB_00de3c5c;
  case 0x28:
    goto switchD_00de3964_caseD_28;
  default:
    goto switchD_00de3964_default;
  }
  lVar8 = param_4;
  param_4 = param_3;
switchD_00de3964_caseD_28:
  if ((*(short *)(param_4 + 0x18) == 4) && (*(long *)(param_4 + 0x28) == 2)) {
    uVar1 = *(ushort *)(param_4 + 0x1c);
    lVar7 = **(long **)(param_4 + 0x20);
    if (*(short *)(lVar7 + 0x18) != 0 || lVar8 != (*(long **)(param_4 + 0x20))[1])
    goto LAB_00de3a20;
    lVar7 = *(long *)(lVar7 + 0x20);
    uVar9 = *(uint *)(lVar7 + 0x20);
    bVar4 = false;
    if (uVar9 < 0x41) {
      uVar5 = uVar9 - 1 & 0x3f;
      uVar6 = 1L << uVar5;
      local_10 = (void *)(0xffffffffffffffffU >> ((ulong)(0x3f - uVar5) & 0x3f) &
                         *(ulong *)(lVar7 + 0x18));
      local_8 = uVar9;
      if ((uVar1 >> 2 & 1) == 0) goto LAB_00de3d40;
LAB_00de3b34:
      if (((uVar6 & (ulong)local_10) == 0) && (local_10 != (void *)0x0)) {
        return true;
      }
      goto LAB_00de3a20;
    }
    FUN_00fd8db0(&local_10,lVar7 + 0x18);
    uVar9 = local_8;
    pvVar10 = local_10;
    if ((uVar1 >> 2 & 1) == 0) {
LAB_00de3d40:
      uVar9 = local_8;
      if (*(short *)(lVar8 + 0x18) == 4) goto LAB_00de3c40;
      goto LAB_00de3c50;
    }
    uVar6 = 1L << (local_8 - 1 & 0x3f);
    if (local_8 < 0x41) goto LAB_00de3b34;
    if (((uVar6 & *(ulong *)((long)local_10 + (ulong)(local_8 - 1 >> 6) * 8)) == 0) &&
       (uVar5 = FUN_00fd9f6c(&local_10), uVar5 != uVar9)) {
      bVar4 = true;
    }
    else if (*(short *)(lVar8 + 0x18) == 4) goto LAB_00de3c40;
  }
  else {
LAB_00de3a20:
    uVar9 = local_8;
    if (*(short *)(lVar8 + 0x18) != 4) {
      return false;
    }
LAB_00de3c40:
    bVar4 = false;
    if (*(long *)(lVar8 + 0x28) == 2) {
      uVar1 = *(ushort *)(lVar8 + 0x1c);
      lVar7 = **(long **)(lVar8 + 0x20);
      if (*(short *)(lVar7 + 0x18) == 0 && param_4 == (*(long **)(lVar8 + 0x20))[1]) {
        lVar8 = *(long *)(lVar7 + 0x20);
        bVar4 = false;
        if ((uVar9 < 0x41) && (uVar9 = *(uint *)(lVar8 + 0x20), uVar9 < 0x41)) {
          uVar5 = uVar9 - 1 & 0x3f;
          local_10 = (void *)(0xffffffffffffffffU >> ((ulong)(0x3f - uVar5) & 0x3f) &
                             *(ulong *)(lVar8 + 0x18));
          local_8 = uVar9;
          if ((uVar1 >> 2 & 1) != 0) {
            uVar6 = 1L << uVar5;
LAB_00de39e4:
            return (uVar6 & (ulong)local_10) != 0;
          }
        }
        else {
          FUN_00fd8db0(&local_10,lVar8 + 0x18);
          uVar9 = local_8;
          if ((uVar1 >> 2 & 1) != 0) {
            uVar6 = 1L << (local_8 - 1 & 0x3f);
            if (local_8 < 0x41) goto LAB_00de39e4;
            bVar4 = (uVar6 & *(ulong *)((long)local_10 + (ulong)(local_8 - 1 >> 6) * 8)) != 0;
            pvVar10 = local_10;
            goto LAB_00de3c5c;
          }
        }
      }
      else {
LAB_00de3aa8:
        bVar4 = false;
      }
    }
LAB_00de3c50:
    if (uVar9 < 0x41) {
      return bVar4;
    }
    pvVar10 = local_10;
  }
LAB_00de3c5c:
  if (pvVar10 != (void *)0x0) {
    operator_delete__(pvVar10);
    return bVar4;
  }
switchD_00de3964_default:
  return bVar4;
}

