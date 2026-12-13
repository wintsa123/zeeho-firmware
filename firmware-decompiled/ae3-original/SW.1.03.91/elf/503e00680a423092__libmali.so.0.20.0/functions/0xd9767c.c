// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d9767c
// address: 0xd9767c
// body: available
// range: 0xd9767c-0xd979db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d9767c(undefined8 param_1,ulong *param_2)

{
  ulong *puVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  byte extraout_w1;
  ulong extraout_x1;
  ulong *puVar7;
  ulong *puVar8;
  ulong in_x5;
  ulong uVar9;
  void *local_68;
  uint local_60;
  undefined1 auStack_58 [24];
  ulong *local_40;
  ulong *local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  ulong local_20 [4];
  
  lVar4 = FUN_00ea1bbc(param_1,*(undefined8 *)*param_2);
  if (*(char *)(lVar4 + 8) == '\x10') {
    lVar4 = **(long **)(lVar4 + 0x10);
    local_60 = *(uint *)(lVar4 + 8);
  }
  else {
    local_60 = *(uint *)(lVar4 + 8);
  }
  local_60 = local_60 >> 8;
  if (local_60 < 0x41) {
    local_68 = (void *)0x0;
  }
  else {
    FUN_00fd8a88(&local_68,0,0);
  }
  local_40 = local_20;
  puVar7 = (ulong *)0x4;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  local_38 = local_40;
  FUN_00bf73d8(auStack_58,&local_40,*param_2);
  uVar5 = extraout_x1;
  do {
    uVar9 = *param_2;
    bVar2 = *(byte *)(uVar9 + 0x10);
    if (bVar2 < 0x18) {
      if (bVar2 == 5) {
        if (*(short *)(uVar9 + 0x12) == 0x21) goto LAB_00d977d4;
        if (*(short *)(uVar9 + 0x12) == 0x30) goto LAB_00d978a8;
LAB_00d97738:
        uVar5 = FUN_00d9764c(uVar9);
        if (((uVar5 & 0xfffffffffffffff8) == 0) ||
           (uVar5 = FUN_00ed166c(uVar5 & 0xfffffffffffffff8), uVar5 == 0)) break;
        *param_2 = uVar5;
        if (local_40 == local_38) goto LAB_00d9776c;
LAB_00d978d8:
        puVar8 = (ulong *)FUN_00ffdf30(&local_40);
        uVar5 = (ulong)extraout_w1;
      }
      else {
        if (bVar2 != 1) goto LAB_00d97738;
        switch(*(byte *)(uVar9 + 0x20) & 0xf) {
        case 0:
        case 1:
        case 3:
        case 5:
        case 6:
        case 7:
        case 8:
          uVar5 = *(ulong *)(uVar9 - 0x18);
          *param_2 = uVar5;
          goto LAB_00d978c8;
        case 2:
        case 4:
        case 9:
        case 10:
          goto switchD_00d97890_caseD_2;
        default:
switchD_00d97890_default:
          if (local_30 <= (uint)in_x5) goto LAB_00d978d8;
          local_2c = (uint)in_x5 + 1;
          *puVar7 = uVar5;
          uVar5 = 1;
          puVar8 = local_40 + (in_x5 & 0xffffffff);
          in_x5 = (ulong)local_2c;
        }
      }
LAB_00d978e8:
      if (local_40 == local_38) {
        puVar7 = local_40 + local_2c;
      }
      else {
        puVar7 = local_38 + local_30;
      }
    }
    else {
      if (bVar2 == 0x39) {
LAB_00d977d4:
        if ((*(byte *)(uVar9 + 0x11) >> 1 & 1) == 0) break;
        cVar3 = FUN_00eff770(uVar9,param_1,&local_68);
        if (cVar3 == '\0') goto LAB_00d977f8;
      }
      else if (bVar2 != 0x48) goto LAB_00d97738;
LAB_00d978a8:
      if ((*(byte *)(uVar9 + 0x17) >> 6 & 1) == 0) {
        puVar7 = (ulong *)(uVar9 + ((ulong)*(uint *)(uVar9 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        puVar7 = *(ulong **)(uVar9 - 8);
      }
      uVar5 = *puVar7;
      *param_2 = uVar5;
LAB_00d978c8:
      if (local_40 != local_38) goto LAB_00d978d8;
LAB_00d9776c:
      in_x5 = (ulong)local_2c;
      puVar7 = local_40 + in_x5;
      if (local_40 == puVar7) goto switchD_00d97890_default;
      puVar8 = (ulong *)0x0;
      uVar9 = *local_40;
      puVar1 = local_40;
      while (uVar9 != uVar5) {
        if (uVar9 == 0xfffffffffffffffe) {
          puVar8 = puVar1;
        }
        puVar1 = puVar1 + 1;
        if (puVar7 == puVar1) {
          if (puVar8 == (ulong *)0x0) goto switchD_00d97890_default;
          *puVar8 = uVar5;
          uVar5 = 1;
          local_28 = local_28 + -1;
          goto LAB_00d978e8;
        }
        uVar9 = *puVar1;
      }
      uVar5 = 0;
      puVar8 = puVar1;
    }
    if (puVar7 != puVar8) {
      uVar9 = *puVar8;
      while ((uVar9 + 2 < 2 && (puVar8 = puVar8 + 1, puVar8 != puVar7))) {
        uVar9 = *puVar8;
      }
    }
  } while ((int)uVar5 != 0);
switchD_00d97890_caseD_2:
LAB_00d977f8:
  uVar6 = FUN_00e9919c(lVar4,&local_68);
  if (*(char *)(*(long *)*param_2 + 8) == '\x10') {
    uVar6 = FUN_00e9822c(*(undefined4 *)(*(long *)*param_2 + 0x20),uVar6);
  }
  if (local_40 != local_38) {
    free(local_38);
  }
  if ((0x40 < local_60) && (local_68 != (void *)0x0)) {
    operator_delete__(local_68);
  }
  return uVar6;
}

