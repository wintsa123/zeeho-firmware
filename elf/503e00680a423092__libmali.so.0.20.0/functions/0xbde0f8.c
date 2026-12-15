// 功能：功能未能确认；函数体调用了 FUN_00e3b6c0、FUN_00f06fbc。
// rea decompile_all
// name: FUN_00bde0f8
// address: 0xbde0f8
// body: available
// range: 0xbde0f8-0xbde2f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00bde0f8(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 *local_18;
  undefined4 local_10;
  undefined2 local_c;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  
  cVar2 = *(char *)(param_2 + 2);
  puVar6 = (undefined8 *)*param_2;
  if (cVar2 == '8') {
    puVar4 = *(undefined8 **)param_2[-3];
    puVar6 = *(undefined8 **)param_2[-6];
    cVar2 = *(char *)(puVar4 + 1);
joined_r0x00bde2a0:
    if (cVar2 == '\x10') {
LAB_00bde1f8:
      puVar4 = *(undefined8 **)puVar4[2];
    }
  }
  else {
    if (cVar2 == '7') {
      puVar4 = *(undefined8 **)param_2[-3];
      cVar2 = *(char *)(puVar4 + 1);
      goto joined_r0x00bde2a0;
    }
    if (cVar2 == '<') {
      puVar4 = *(undefined8 **)param_2[-6];
      cVar2 = *(char *)(puVar4 + 1);
joined_r0x00bde214:
      if (cVar2 != '\x10') goto LAB_00bde154;
      goto LAB_00bde1f8;
    }
    if (cVar2 == ';') {
      puVar4 = *(undefined8 **)param_2[-9];
      cVar2 = *(char *)(puVar4 + 1);
      goto joined_r0x00bde214;
    }
    if ((((cVar2 != 'O') || (lVar5 = param_2[-3], lVar5 == 0)) || (*(char *)(lVar5 + 0x10) != '\0'))
       || ((*(byte *)(lVar5 + 0x21) >> 5 & 1) == 0)) {
      uVar7 = 0xffffffff;
      goto LAB_00bde15c;
    }
    uVar1 = *(uint *)(lVar5 + 0x24);
    if (uVar1 != 0x90) {
      if (uVar1 < 0x91) {
        if (uVar1 == 0x8e) goto LAB_00bde2c8;
      }
      else if ((uVar1 == 0x92) || (uVar1 == 0xb9)) {
        lVar5 = *(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
        if (*(char *)(lVar5 + 8) == '\x10') {
          lVar5 = **(long **)(lVar5 + 0x10);
        }
        puVar6 = (undefined8 *)*param_3;
        uVar7 = (ulong)(*(uint *)(lVar5 + 8) >> 8);
        goto LAB_00bde15c;
      }
      local_18 = (undefined8 *)0x0;
      local_10 = 0;
      uVar7 = 0xffffffff;
      local_c = 0;
      local_a = 0;
      local_9 = 0;
      local_8 = 0;
      cVar2 = FUN_00e3b6c0(param_1,param_2,&local_18);
      if ((cVar2 == '\0') || (local_18 == (undefined8 *)0x0)) goto LAB_00bde15c;
      puVar4 = (undefined8 *)*local_18;
      cVar2 = *(char *)(puVar4 + 1);
      goto joined_r0x00bde2a0;
    }
LAB_00bde2c8:
    puVar6 = (undefined8 *)*param_3;
    puVar4 = puVar6;
    if (*(char *)(puVar6 + 1) == '\x10') {
      puVar4 = *(undefined8 **)puVar6[2];
    }
  }
LAB_00bde154:
  uVar7 = (ulong)(*(uint *)(puVar4 + 1) >> 8);
LAB_00bde15c:
  if (*(char *)(puVar6 + 1) == '\x0f') {
    uVar3 = FUN_00f06fbc(*puVar6,1);
    auVar9._0_8_ = FUN_00f09308(uVar3,*(uint *)(puVar6 + 1) >> 8);
    auVar9._8_8_ = uVar7;
    return auVar9;
  }
  auVar8._8_8_ = uVar7;
  auVar8._0_8_ = puVar6;
  return auVar8;
}

