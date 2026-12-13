// 功能：功能未能确认；函数体调用了 FUN_00e7d0bc、FUN_00e7d1c8。
// rea decompile_all
// name: FUN_00d056ac
// address: 0xd056ac
// body: available
// range: 0xd056ac-0xd05a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d056ac(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar8 = *(long *)(param_1 + -0x18);
  lVar9 = *(long *)(param_1 + -0x30);
  lVar4 = FUN_00e7d0bc(lVar8);
  lVar5 = FUN_00e7d0bc(lVar9);
  lVar6 = FUN_00e7d1c8(lVar8);
  if (9 < *(byte *)(lVar6 + 0x10) - 0x19) {
    return 0;
  }
  lVar6 = FUN_00e7d1c8(lVar9);
  if (9 < *(byte *)(lVar6 + 0x10) - 0x19) {
    return 0;
  }
  FUN_007a2238(param_2,param_1);
  uVar1 = (ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff;
  if ((int)uVar1 == 0) {
    FUN_00e7d96c(lVar8,*(undefined8 *)(param_1 + 0x28),0);
    FUN_00e7d96c(lVar9,*(undefined8 *)(param_1 + 0x28),0);
    FUN_00d055ac(param_2);
    FUN_00d03660(param_1);
    return 1;
  }
  uVar2 = (ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff;
  if ((int)uVar2 == 0) {
    lVar4 = *(long *)(lVar5 + uVar1 * -0x18);
LAB_00d058c8:
    if (lVar4 != 0) {
      lVar6 = 0;
      if (*(char *)(lVar4 + 0x10) == 'N') goto LAB_00d05914;
LAB_00d058dc:
      if ((*(char *)(lVar4 + 0x10) == '\x05') && (cVar3 = FUN_00e8eccc(lVar4), cVar3 != '\0')) {
        return 0;
      }
    }
LAB_00d058e8:
    FUN_00e7d96c(lVar8,*(undefined8 *)(param_1 + 0x28),0);
    FUN_00e7d96c(lVar9,*(undefined8 *)(param_1 + 0x28),0);
LAB_00d05908:
    FUN_00d055ac(param_2);
  }
  else {
    lVar6 = *(long *)(lVar4 + uVar2 * -0x18);
    lVar4 = *(long *)(lVar5 + uVar1 * -0x18);
    if (lVar6 == 0) goto LAB_00d058c8;
    if (*(char *)(lVar6 + 0x10) == 'N') {
      if (*(long *)(lVar6 + 0x28) == lVar8) {
        lVar6 = FUN_009b72dc(lVar6,*(undefined8 *)(param_1 + 0x28));
        if (lVar4 != 0) {
          if (*(char *)(lVar4 + 0x10) == 'N') goto LAB_00d05914;
          if (lVar6 != 0) goto LAB_00d0578c;
          goto LAB_00d058dc;
        }
        if (lVar6 == 0) goto LAB_00d058e8;
        goto LAB_00d0578c;
      }
      if (lVar4 != 0) {
        if (*(char *)(lVar4 + 0x10) != 'N') goto LAB_00d0578c;
        if (*(long *)(lVar4 + 0x28) != lVar9) goto LAB_00d05924;
        goto LAB_00d059b0;
      }
LAB_00d05a24:
      lVar4 = 0;
      FUN_00e7d96c(lVar8,*(undefined8 *)(param_1 + 0x28),0);
      FUN_00e7d96c(lVar9,*(undefined8 *)(param_1 + 0x28),0);
      uVar7 = *(undefined8 *)(param_1 + -0x48);
LAB_00d057d4:
      if (*(char *)(lVar4 + 0x10) != '\t') {
        if (*(char *)(lVar6 + 0x10) == '\t') {
          lVar6 = lVar4;
        }
        else {
          local_18[0] = "retval";
          local_7 = 1;
          local_8 = 3;
          lVar6 = FUN_00771b5c(param_2,uVar7,lVar6,lVar4,local_18,param_1);
          if (lVar6 == 0) goto LAB_00d05908;
        }
      }
    }
    else {
      if ((lVar4 == 0) || (*(char *)(lVar4 + 0x10) != 'N')) goto LAB_00d0578c;
LAB_00d05914:
      if (*(long *)(lVar4 + 0x28) == lVar9) {
LAB_00d059b0:
        lVar4 = FUN_009b72dc(lVar4,*(undefined8 *)(param_1 + 0x28));
        if (lVar6 == 0) {
          if (lVar4 != 0) goto LAB_00d058dc;
          goto LAB_00d058e8;
        }
LAB_00d0578c:
        if (*(char *)(lVar6 + 0x10) == '\x05') {
LAB_00d05930:
          cVar3 = FUN_00e8eccc(lVar6);
          if (cVar3 != '\0') {
            return 0;
          }
        }
        if (lVar4 == 0) goto LAB_00d05a24;
      }
      else {
        if (lVar6 == 0) goto LAB_00d058e8;
LAB_00d05924:
        if (*(char *)(lVar6 + 0x10) == '\x05') goto LAB_00d05930;
      }
      if ((*(char *)(lVar4 + 0x10) == '\x05') && (cVar3 = FUN_00e8eccc(lVar4), cVar3 != '\0')) {
        return 0;
      }
      FUN_00e7d96c(lVar8,*(undefined8 *)(param_1 + 0x28),0);
      FUN_00e7d96c(lVar9,*(undefined8 *)(param_1 + 0x28),0);
      uVar7 = *(undefined8 *)(param_1 + -0x48);
      if (lVar4 != lVar6) goto LAB_00d057d4;
    }
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    lVar4 = FUN_00f0bbf8(0x38,1);
    FUN_00ed1ee4(lVar4,uVar7,lVar6,0);
    plVar10 = *(long **)(param_2 + 0x10);
    local_8 = 1;
    local_7 = 1;
    if (*(long *)(param_2 + 8) != 0) {
      FUN_00e7cee0(*(long *)(param_2 + 8) + 0x28,lVar4);
      lVar5 = *plVar10;
      *(long *)(lVar4 + 0x18) = lVar5;
      *(long **)(lVar4 + 0x20) = plVar10;
      *(long *)(lVar5 + 8) = lVar4 + 0x18;
      *plVar10 = lVar4 + 0x18;
    }
    FUN_00f115ec(lVar4,local_18,1);
    FUN_003b8320(param_2,lVar4);
  }
  FUN_00d03660(param_1);
  return 1;
}

