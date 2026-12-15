// 功能：功能未能确认；函数体调用了 FUN_006ce328、FUN_005d06a8。
// rea decompile_all
// name: FUN_006f3718
// address: 0x6f3718
// body: available
// range: 0x6f3718-0x6f3ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006f3718(long param_1,ulong param_2,int param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  long lVar10;
  int iVar11;
  ushort *local_18;
  ushort local_10;
  uint local_c;
  int local_8;
  
  lVar2 = (param_2 & 0xffffffff) * 8;
  lVar10 = *(long *)(param_1 + 0x28);
  if ((param_3 < 0) ||
     (puVar9 = *(ushort **)(*(long *)(param_1 + 8) + (param_2 & 0xffffffff) * 8),
     (int)(uint)puVar9[1] <= param_3)) {
    iVar7 = 0;
    lVar5 = FUN_006ce328(*(undefined8 *)(*(long *)(param_1 + 8) + lVar2),0);
    goto joined_r0x006f383c;
  }
  local_10 = 0;
  local_c = 6;
  local_8 = 1;
  local_18 = puVar9;
  FUN_005d06a8(&local_18);
  iVar7 = local_8;
  if ((param_3 != 0) && (iVar11 = 0, local_8 != 0x10)) {
LAB_006f37f4:
    iVar11 = iVar11 + 1;
    if (local_8 - 1U < 2) goto LAB_006f3940;
    do {
      if (0xb < local_8 - 3U) {
        local_c = 7;
        local_8 = 0x10;
        iVar7 = 0x10;
        break;
      }
      if (0x671 < *local_18 - 0x141) {
        FUN_006d2644(&local_18);
        goto LAB_006f39f8;
      }
      if (local_c == 6) {
        local_10 = local_10 + 1;
        if ((int)(local_18[1] - 1) <= (int)(uint)local_10) goto LAB_006f3a48;
        if (local_8 - 3U < 6) {
          local_8 = local_8 + 6;
        }
        else if (local_8 == 0xe) {
          local_8 = 0xf;
        }
        else {
          local_8 = local_8 + -5;
        }
      }
      else {
        local_10 = local_10 + 2;
        if (local_18[1] - 1 == (uint)local_10 || (int)(local_18[1] - 1) < (int)(uint)local_10)
        goto LAB_006f3a40;
        local_8 = local_8 + 1;
        if (local_8 == *(int *)(&DAT_01254894 + (ulong)local_c * 8)) {
LAB_006f3988:
          local_8 = 0x10;
          iVar7 = 0x10;
          break;
        }
      }
      while( true ) {
        iVar7 = local_8;
        if (iVar11 == param_3) goto LAB_006f3824;
        iVar11 = iVar11 + 1;
        if (1 < local_8 - 1U) break;
LAB_006f3940:
        local_10 = local_10 + 1;
        if ((byte)local_18[2] == local_10) {
          if ((local_c - 3 < 2) || (local_c < 2)) {
            local_8 = 0x10;
          }
          else {
            local_8 = 3;
          }
          FUN_005d06a8(&local_18,local_8);
          goto LAB_006f39f8;
        }
        if (local_c == 6) {
          local_8 = local_8 + 1;
        }
        else {
          local_8 = local_8 + 1;
          if (local_8 == *(int *)(&DAT_01254894 + (ulong)local_c * 8)) goto LAB_006f3988;
        }
      }
    } while( true );
  }
LAB_006f3824:
  lVar5 = FUN_006ce328(*(undefined8 *)(*(long *)(param_1 + 8) + lVar2),iVar7);
joined_r0x006f383c:
  if (lVar5 == 0) {
    if ((-1 >> (param_4 & 0x1f) & 1U) == 0) {
      return 1;
    }
  }
  else {
    if ((*(int *)(lVar5 + 0xc) >> (param_4 & 0x1f) & 1U) == 0) {
      return 1;
    }
    if (-1 < *(int *)(lVar5 + 0xc)) {
      return 0;
    }
  }
  param_4 = param_4 & 7;
  lVar1 = lVar10 + lVar2;
  uVar6 = FUN_006d1f40(lVar5,iVar7);
  uVar8 = (uint)(byte)uVar6;
  if ((byte)uVar6 < 0x20) {
    *(uint *)(lVar10 + lVar2) =
         param_4 << (ulong)(uVar8 & 0x1f) |
         *(uint *)(lVar10 + lVar2) & (7 << (ulong)(uVar8 & 0x1f) ^ 0xffffffffU);
  }
  else {
    *(uint *)(lVar1 + 4) =
         *(uint *)(lVar1 + 4) & (7 << (ulong)(uVar8 & 0x1f) ^ 0xffffffffU) |
         param_4 << (ulong)(uVar8 & 0x1f);
  }
  uVar4 = (uint)((ulong)uVar6 >> 8);
  bVar3 = (byte)((ulong)uVar6 >> 8);
  if (bVar3 == uVar8) {
    return 0;
  }
  if (bVar3 < 0x20) {
    *(uint *)(lVar10 + lVar2) =
         param_4 << (ulong)(uVar4 & 0x1f) |
         *(uint *)(lVar10 + lVar2) & (7 << (ulong)(uVar4 & 0x1f) ^ 0xffffffffU);
    return 0;
  }
  *(uint *)(lVar1 + 4) =
       *(uint *)(lVar1 + 4) & (7 << (ulong)(bVar3 & 0x1f) ^ 0xffffffffU) |
       param_4 << (ulong)(bVar3 & 0x1f);
  return 0;
LAB_006f3a40:
  if (local_c < 5) {
    local_8 = 0x10;
    uVar6 = 0x10;
  }
  else {
LAB_006f3a48:
    local_8 = 0xf;
    uVar6 = 0xf;
  }
  FUN_005d06a8(&local_18,uVar6);
LAB_006f39f8:
  iVar7 = local_8;
  if (iVar11 == param_3) goto LAB_006f3824;
  if (local_8 == 0x10) goto code_r0x006f3a08;
  goto LAB_006f37f4;
code_r0x006f3a08:
  iVar7 = 0x10;
  goto LAB_006f3824;
}

