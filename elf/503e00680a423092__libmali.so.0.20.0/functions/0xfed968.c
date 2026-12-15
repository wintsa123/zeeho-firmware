// 功能：功能未能确认；可见对 memchr 的调用。
// rea decompile_all
// name: FUN_00fed968
// address: 0xfed968
// body: available
// range: 0xfed968-0xfedc7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00fed968(undefined8 *param_1,undefined1 *param_2,ulong param_3)

{
  ulong uVar1;
  undefined1 uVar2;
  char cVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 auStack_50 [8];
  undefined1 *local_48;
  undefined1 *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  char local_8;
  
  if (param_3 == 0) {
LAB_00feda98:
    param_1[1] = param_2;
    param_1[2] = param_3;
    *(undefined4 *)param_1 = 2;
    *(undefined4 *)(param_1 + 5) = 2;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    return param_1;
  }
  uVar6 = 0;
  do {
    pvVar4 = memchr(param_2 + uVar6,0x7b,param_3 - uVar6);
    if (pvVar4 == (void *)0x0) {
      uVar6 = 0xffffffffffffffff;
LAB_00fedb68:
      lVar5 = 0;
      if (uVar6 <= param_3) {
        lVar5 = param_3 - uVar6;
        param_3 = uVar6;
      }
      param_1[1] = param_2;
      param_1[2] = param_3;
      param_1[3] = 0;
      *(undefined4 *)param_1 = 2;
      *(undefined4 *)(param_1 + 5) = 2;
      param_1[4] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = param_2 + param_3;
      param_1[9] = lVar5;
      return param_1;
    }
    uVar6 = (long)pvVar4 - (long)param_2;
    if (uVar6 != 0) goto LAB_00fedb68;
    local_48 = &LAB_00fed3d0;
    uVar6 = param_3;
    puVar8 = param_2;
    local_40 = auStack_50;
    do {
      uVar2 = *puVar8;
      puVar8 = puVar8 + 1;
      cVar3 = FUN_00f12020(&local_48,uVar2);
      if (cVar3 != '\0') {
        uVar7 = param_3 - uVar6;
        if (param_3 < param_3 - uVar6) {
          uVar7 = param_3;
        }
        if (uVar7 < 2) goto LAB_00feda10;
        goto LAB_00fedaf8;
      }
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    uVar7 = 0xffffffffffffffff;
    if (param_3 != 0xffffffffffffffff) {
      uVar7 = param_3;
    }
    if (1 < uVar7) {
LAB_00fedaf8:
      uVar7 = uVar7 >> 1;
      *(undefined4 *)param_1 = 2;
      *(undefined4 *)(param_1 + 5) = 2;
      param_1[1] = param_2;
      uVar6 = uVar7 * 2;
      if (param_3 < uVar7 * 2) {
        uVar6 = param_3;
      }
      param_1[3] = 0;
      if (param_3 < uVar7) {
        uVar7 = param_3;
      }
      param_1[4] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[9] = param_3 - uVar6;
      param_1[2] = uVar7;
      param_1[8] = param_2 + uVar6;
      return param_1;
    }
LAB_00feda10:
    pvVar4 = memchr(param_2,0x7d,param_3);
    if ((pvVar4 == (void *)0x0) ||
       (uVar7 = (long)pvVar4 - (long)param_2, uVar7 == 0xffffffffffffffff)) goto LAB_00feda98;
    if ((1 < param_3) &&
       ((pvVar4 = memchr(param_2 + 1,0x7b,param_3 - 1), pvVar4 != (void *)0x0 &&
        (uVar6 = (long)pvVar4 - (long)param_2, uVar6 < uVar7)))) {
      param_1[1] = param_2;
      if (param_3 < uVar6) {
        uVar6 = param_3;
      }
      param_1[3] = 0;
      param_1[2] = uVar6;
      param_1[4] = 0;
      param_1[6] = 0;
      *(undefined4 *)param_1 = 2;
      *(undefined4 *)(param_1 + 5) = 2;
      param_1[7] = 0;
      param_1[8] = param_2 + uVar6;
      param_1[9] = param_3 - uVar6;
      return param_1;
    }
    uVar1 = uVar7;
    if (uVar7 == 0) {
      uVar1 = 1;
    }
    uVar6 = uVar7 + 1;
    if (param_3 < uVar1) {
      uVar1 = param_3;
    }
    FUN_00fed51c(&local_48,param_2 + 1,uVar1 - 1);
    if (local_8 != '\0') {
      if (param_3 < uVar6) {
        uVar6 = param_3;
      }
      param_1[4] = local_28;
      param_1[5] = uStack_20;
      *param_1 = local_48;
      param_1[1] = local_40;
      param_1[2] = local_38;
      param_1[3] = uStack_30;
      param_1[6] = local_18;
      param_1[7] = uStack_10;
      param_1[8] = param_2 + uVar6;
      param_1[9] = param_3 - uVar6;
      return param_1;
    }
    if ((param_3 <= uVar6) || (uVar7 == 0xfffffffffffffffe)) goto LAB_00feda98;
  } while( true );
}

