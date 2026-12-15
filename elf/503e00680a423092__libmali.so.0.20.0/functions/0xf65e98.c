// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f65e98
// address: 0xf65e98
// body: available
// range: 0xf65e98-0xf661db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00f65e98(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  size_t __n;
  ulong uVar12;
  void *__src;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined8 *local_a0;
  uint local_98;
  uint local_94;
  undefined8 local_90 [8];
  long *local_50;
  uint local_48;
  uint local_44;
  long alStack_40 [8];
  
  lVar11 = *(long *)*param_2;
  if ((*(long *)(lVar11 + 8) == *(long *)(lVar11 + 0x18) + 0x60) || (*(long *)(lVar11 + 8) == 0)) {
    lVar1 = FUN_00f83d8c(param_4,*(long *)(lVar11 + 0x18));
  }
  else {
    lVar1 = FUN_00f83650(param_4);
  }
  if (*(char *)(param_1 + 3) != '\0') {
    uVar4 = *(ulong *)(lVar11 + 0x100);
    if (*(char *)(lVar11 + 0xf8) == '\0') {
      uVar4 = (ulong)*(uint *)(uVar4 + 0x48);
    }
    lVar1 = lVar1 + -1 + uVar4;
  }
  uVar12 = param_1[2];
  local_a0 = local_90;
  local_98 = 0;
  local_94 = 8;
  uVar4 = 0;
  if (uVar12 != 0) {
    uVar4 = (param_3 + uVar12 + lVar1) / uVar12;
  }
  plVar5 = *(long **)*param_2;
  if (plVar5 == *(long **)(plVar5[3] + 0x68)) {
    plVar5 = (long *)0x0;
  }
  else {
    plVar5 = (long *)*plVar5;
  }
  if (plVar5 != (long *)0x0) {
    do {
      if (((char)plVar5[2] == '\t') && (local_50 = plVar5, (plVar5[6] & param_1[1]) != 0)) {
        if ((plVar5[1] == plVar5[3] + 0x60) || (plVar5[1] == 0)) {
          lVar11 = FUN_00f83d8c(param_4,plVar5[3]);
        }
        else {
          lVar11 = FUN_00f83650(param_4);
        }
        if (*(char *)(param_1 + 3) != '\0') {
          uVar10 = plVar5[0x20];
          if ((char)plVar5[0x1f] == '\0') {
            uVar10 = (ulong)*(uint *)(uVar10 + 0x48);
          }
          lVar11 = lVar11 + -1 + uVar10;
        }
        uVar8 = param_1[2];
        uVar10 = 0;
        if (uVar8 != 0) {
          uVar10 = (param_3 + uVar8 + lVar11) / uVar8;
        }
        if (uVar4 * uVar12 != uVar10 * uVar8) break;
        if (local_94 <= local_98) {
          FUN_00ffe354(&local_a0,local_90,0,8);
        }
        local_a0[local_98] = local_50;
        local_98 = local_98 + 1;
      }
      if ((plVar5 == *(long **)(plVar5[3] + 0x68)) ||
         (plVar5 = (long *)*plVar5, plVar5 == (long *)0x0)) break;
    } while( true );
  }
  puVar3 = local_a0 + local_98;
  if ((local_a0 != puVar3) && (puVar2 = puVar3 + -1, puVar6 = local_a0, local_a0 < puVar3 + -1)) {
    do {
      uVar9 = *puVar6;
      puVar7 = puVar6 + 1;
      *puVar6 = *puVar2;
      puVar3 = puVar2 + -1;
      *puVar2 = uVar9;
      puVar2 = puVar3;
      puVar6 = puVar7;
    } while (puVar7 < puVar3);
  }
  dVar13 = (double)(**(code **)*param_1)(param_1,&local_a0,param_3,param_4);
  local_48 = 0;
  local_50 = alStack_40;
  local_44 = 8;
  if (local_98 == 0) {
    uVar4 = 0;
    __src = (void *)*param_2;
    __n = (ulong)*(uint *)(param_2 + 1) << 3;
    uVar12 = (long)__n >> 3;
    if (uVar12 < 9) goto LAB_00f66014;
  }
  else {
    FUN_00f65dc4(&local_50,&local_a0);
    uVar4 = (ulong)local_48;
    __n = (ulong)*(uint *)(param_2 + 1) << 3;
    uVar12 = (long)__n >> 3;
    __src = (void *)*param_2;
    if (uVar12 <= local_44 - uVar4) goto LAB_00f66014;
  }
  FUN_00ffe354(&local_50,alStack_40,uVar4 + uVar12,8);
  uVar4 = (ulong)local_48;
LAB_00f66014:
  if (__n != 0) {
    memcpy(local_50 + uVar4,__src,__n);
    uVar4 = (ulong)local_48;
  }
  local_48 = (int)uVar4 + (int)uVar12;
  dVar14 = (double)(**(code **)*param_1)(param_1,&local_50,param_3,param_4);
  if (local_50 != alStack_40) {
    free(local_50);
  }
  if (local_a0 != local_90) {
    free(local_a0);
  }
  auVar15._8_8_ = 0;
  auVar15._0_8_ = dVar14 - dVar13;
  return auVar15;
}

