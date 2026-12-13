// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_008c539c
// address: 0x8c539c
// body: available
// range: 0x8c539c-0x8c5733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_008c539c(long param_1,long param_2)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  ushort uVar5;
  char cVar6;
  long lVar7;
  ushort *puVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  undefined1 local_430;
  undefined1 uStack_42f;
  undefined1 uStack_42e;
  undefined1 uStack_42d;
  uint uStack_42c;
  undefined8 local_428;
  undefined8 local_420;
  undefined8 local_418;
  undefined1 *local_410;
  uint local_408;
  uint local_404;
  undefined1 auStack_400 [1024];
  
  local_410 = auStack_400;
  local_408 = 0;
  local_404 = 0x20;
  lVar7 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  if (*(uint *)(lVar7 + 0x20) < 0x41) {
    local_420 = *(undefined8 *)(lVar7 + 0x18);
  }
  else {
    local_420 = **(undefined8 **)(lVar7 + 0x18);
  }
  local_428 = 0;
  uVar11 = CONCAT13(uStack_42d,CONCAT12(uStack_42e,1)) & 0xfff000ff;
  local_430 = (undefined1)uVar11;
  uStack_42f = 0;
  uStack_42e = (undefined1)(uVar11 >> 0x10);
  uStack_42d = (undefined1)(uVar11 >> 0x18);
  FUN_008c0fbc(&local_410,&local_430);
  lVar7 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18);
  if (*(uint *)(lVar7 + 0x20) < 0x41) {
    local_420 = *(undefined8 *)(lVar7 + 0x18);
  }
  else {
    local_420 = **(undefined8 **)(lVar7 + 0x18);
  }
  uVar11 = CONCAT13(uStack_42d,CONCAT12(uStack_42e,CONCAT11(uStack_42f,1))) & 0xfff000ff;
  local_428 = 0;
  local_430 = (undefined1)uVar11;
  uStack_42f = 0;
  uStack_42e = (undefined1)(uVar11 >> 0x10);
  uStack_42d = (undefined1)(uVar11 >> 0x18);
  FUN_008c0fbc(&local_410,&local_430);
  cVar6 = FUN_008c5048(param_1,&local_410,param_2,2);
  if (cVar6 != '\0') {
    pcVar9 = *(code **)(**(long **)(param_1 + 0x68) + 0x570);
    if (pcVar9 == (code *)&LAB_0062b250) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1000,0x8c5518);
      (*pcVar9)();
    }
    puVar8 = (ushort *)
             (*pcVar9)(*(long **)(param_1 + 0x68),*(ushort *)(param_2 + 0x12) >> 2 & 0x1fff);
    uVar5 = *puVar8;
    if (uVar5 != 0) {
      uVar11 = 0;
      do {
        local_428 = 0;
        local_430 = 0;
        uStack_42f = 0;
        uStack_42c = (uint)uVar5;
        local_420 = 0;
        local_418 = 0;
        uStack_42d = 0x43;
        uStack_42e = 0;
        if (local_404 <= local_408) {
          FUN_00ffe354(&local_410,auStack_400,0,0x20);
        }
        puVar2 = (undefined8 *)(local_410 + (ulong)local_408 * 0x20);
        uVar11 = uVar11 + 1;
        *puVar2 = CONCAT44(uStack_42c,
                           CONCAT13(uStack_42d,CONCAT12(uStack_42e,CONCAT11(uStack_42f,local_430))))
        ;
        puVar2[1] = local_428;
        local_408 = local_408 + 1;
        puVar2[2] = local_420;
        puVar2[3] = local_418;
        uVar5 = puVar8[uVar11];
      } while (uVar5 != 0);
    }
    lVar7 = param_1 + 0x48;
    uVar11 = 0;
    auVar12 = FUN_005e0d00(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x298),
                           *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x2a0),lVar7,
                           *(long *)(*(long *)(param_1 + 0x60) + 8) +
                           (ulong)*(uint *)(*(long *)(param_1 + 0x60) + 0x24) * 0x40);
    uVar10 = (uint)*(ushort *)(*(long *)(auVar12._8_8_ + 0x18) + 2);
    if (uVar10 != 0) {
      do {
        uVar11 = uVar11 + 1;
        local_428 = 0;
        uVar4 = CONCAT13(uStack_42d,CONCAT12(uStack_42e,1)) & 0xfff000ff;
        local_420 = 0;
        local_430 = (undefined1)uVar4;
        uStack_42f = 0;
        uStack_42e = (undefined1)(uVar4 >> 0x10);
        uStack_42d = (undefined1)(uVar4 >> 0x18);
        FUN_00a5f49c(auVar12._8_8_,auVar12._0_8_,&local_430);
      } while (uVar11 != uVar10);
    }
    auVar12 = FUN_005e0d00(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x298),
                           *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x2a0),lVar7,
                           *(long *)(*(long *)(param_1 + 0x60) + 8) + 0x4c0);
    puVar3 = local_410 + (ulong)local_408 * 0x20;
    for (puVar1 = local_410; puVar1 != puVar3; puVar1 = puVar1 + 0x20) {
      FUN_00a5f49c(auVar12._8_8_,auVar12._0_8_,puVar1);
    }
    auVar12 = FUN_005e0d00(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x298),
                           *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x2a0),lVar7,
                           *(long *)(*(long *)(param_1 + 0x60) + 8) +
                           (ulong)*(uint *)(*(long *)(param_1 + 0x60) + 0x28) * 0x40);
    uVar11 = CONCAT13(uStack_42d,CONCAT12(uStack_42e,CONCAT11(uStack_42f,1))) & 0xfff000ff;
    local_428 = 0;
    local_430 = (undefined1)uVar11;
    uStack_42f = 0;
    uStack_42e = (undefined1)(uVar11 >> 0x10);
    uStack_42d = (undefined1)(uVar11 >> 0x18);
    local_420 = 0;
    FUN_00a5f49c(auVar12._8_8_,auVar12._0_8_,&local_430);
    local_428 = 0;
    uVar11 = CONCAT13(uStack_42d,CONCAT12(uStack_42e,CONCAT11(uStack_42f,1))) & 0xfff000ff;
    local_420 = 0;
    local_430 = (undefined1)uVar11;
    uStack_42f = 0;
    uStack_42e = (undefined1)(uVar11 >> 0x10);
    uStack_42d = (undefined1)(uVar11 >> 0x18);
    FUN_00a5f49c(auVar12._8_8_,auVar12._0_8_,&local_430);
    *(undefined1 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x38) + 0x27) = 1;
  }
  if (local_410 != auStack_400) {
    free(local_410);
  }
  return cVar6;
}

