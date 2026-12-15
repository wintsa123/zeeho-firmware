// 功能：功能未能确认；可见对 memchr 的调用。
// rea decompile_all
// name: FUN_00d21f28
// address: 0xd21f28
// body: available
// range: 0xd21f28-0xd2218f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00d21f28(long param_1,undefined8 *param_2,long param_3)

{
  void *pvVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  void *pvVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  size_t sVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  void *local_28;
  size_t local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar10 = param_2[-3];
  if ((lVar10 == 0) || (*(char *)(lVar10 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xd21fc8);
    (*pcVar2)();
  }
  uVar9 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  lVar14 = *(long *)(lVar10 + 0x18);
  lVar10 = param_2[uVar9 * -3 + 3];
  uVar13 = param_2[uVar9 * -3];
  if (*(char *)(lVar10 + 0x10) != '\r') {
    lVar10 = FUN_00e42f98(uVar13,8);
    if ((lVar10 == 0) ||
       (cVar4 = FUN_00f04408(*(undefined8 *)(*(long *)(lVar14 + 0x10) + 0x10),0x20), cVar4 == '\0'))
    {
      return 0;
    }
    uVar15 = *(undefined8 *)(param_1 + 0x10);
    uVar11 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3];
    uVar7 = FUN_00f0e9b0(param_2);
    uVar7 = FUN_00ea1af4(uVar15,uVar7,0);
    uVar7 = FUN_00e9566c(uVar7,lVar10,0);
    uVar13 = FUN_00cbca64(uVar13,uVar11,uVar7,param_3,*(undefined8 *)(param_1 + 0x10),
                          *(undefined8 *)(param_1 + 0x18));
    return uVar13;
  }
  local_28 = (void *)0x0;
  local_20 = 0;
  cVar4 = FUN_00e42e98(uVar13,&local_28,0,1);
  pvVar1 = local_28;
  if (cVar4 == '\0') {
    uVar8 = *(uint *)(lVar10 + 0x20);
    if (uVar8 < 0x41) {
      bVar3 = *(long *)(lVar10 + 0x18) == 0;
    }
    else {
      uVar5 = FUN_00fd9f6c(lVar10 + 0x18);
      bVar3 = uVar8 == uVar5;
    }
    if (!bVar3) {
      return 0;
    }
    uVar7 = FUN_00f04f24(*(undefined8 *)(param_3 + 0x18));
    uVar11 = FUN_00cbadf8(uVar13,param_3,*(undefined8 *)(param_1 + 0x10),
                          *(undefined8 *)(param_1 + 0x18));
    goto LAB_00d22028;
  }
  if (*(uint *)(lVar10 + 0x20) < 0x41) {
    uVar9 = (ulong)(0x40 - *(uint *)(lVar10 + 0x20));
    uVar9 = (*(long *)(lVar10 + 0x18) << (uVar9 & 0x3f)) >> (uVar9 & 0x3f);
    uVar8 = (uint)uVar9;
    if ((uVar9 & 0xff) == 0) goto LAB_00d2209c;
LAB_00d220dc:
    if ((local_20 == 0) || (pvVar6 = memchr(local_28,uVar8 & 0xff,local_20), pvVar6 == (void *)0x0))
    goto LAB_00d22114;
    sVar12 = (long)pvVar6 - (long)pvVar1;
  }
  else {
    uVar8 = (uint)**(ulong **)(lVar10 + 0x18);
    if ((**(ulong **)(lVar10 + 0x18) & 0xff) != 0) goto LAB_00d220dc;
LAB_00d2209c:
    sVar12 = local_20;
  }
  if (sVar12 != 0xffffffffffffffff) {
    uVar7 = FUN_00f04f24(*(undefined8 *)(param_3 + 0x18));
    uVar11 = FUN_00f04f48(*(undefined8 *)(param_3 + 0x18));
    uVar11 = FUN_00e9566c(uVar11,sVar12,0);
LAB_00d22028:
    local_18[0] = "strchr";
    local_7 = 1;
    local_8 = 3;
    uVar13 = FUN_0075eeb8(param_3,uVar7,uVar13,uVar11,local_18);
    return uVar13;
  }
LAB_00d22114:
  uVar13 = FUN_00e98624(*param_2);
  return uVar13;
}

