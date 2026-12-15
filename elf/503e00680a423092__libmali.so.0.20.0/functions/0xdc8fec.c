// 功能：功能未能确认；可见将 0xff51afd7ed558ccd 写入 DAT_013e4780 的操作。
// rea decompile_all
// name: FUN_00dc8fec
// address: 0xdc8fec
// body: available
// range: 0xdc8fec-0xdc92af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00dc8fec(long *param_1,char *param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  uint uVar14;
  undefined1 local_e0 [8];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined1 local_b0 [8];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  uint local_80;
  undefined4 uStack_7c;
  uint local_78;
  
  lVar5 = param_1[2];
  lVar8 = *param_1;
  if ((int)lVar5 == 0) {
    *param_3 = 0;
  }
  else {
    local_e0[0] = 0;
    local_d8 = 0xfffffffffffffff8;
    local_d0 = 0xfffffffffffffffe;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_b0[0] = 0;
    local_a8 = 0xfffffffffffffff0;
    local_a0 = 0xfffffffffffffffd;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    if (*param_2 == '\0') {
      local_80 = (uint)(*(ulong *)(param_2 + 8) >> 9) & 0x7fffff ^
                 (uint)*(ulong *)(param_2 + 8) >> 4 ^ (int)*(undefined8 *)(param_2 + 0x10) * 0x25 ^
                 (uint)*(undefined8 *)(param_2 + 0x18) >> 4 ^
                 (uint)*(undefined8 *)(param_2 + 0x18) >> 9 ^
                 (uint)*(undefined8 *)(param_2 + 0x20) >> 4 ^
                 (uint)*(undefined8 *)(param_2 + 0x20) >> 9 ^
                 (uint)*(undefined8 *)(param_2 + 0x28) >> 4 ^
                 (uint)*(undefined8 *)(param_2 + 0x28) >> 9;
      uVar14 = FUN_00dc8f1c(param_2);
    }
    else {
      local_80 = (uint)(*(ulong *)(*(long *)(param_2 + 8) + -0x18) >> 4) & 0xfffffff ^
                 (uint)*(ulong *)(*(long *)(param_2 + 8) + -0x18) >> 9;
      uVar9 = FUN_00dc8f1c(param_2);
      lVar11 = *(long *)(param_2 + 8);
      puVar13 = (ulong *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18);
      puVar10 = (ulong *)FUN_005c7cf0(lVar11);
      uVar4 = local_80;
      while( true ) {
        local_80 = (uint)uVar9;
        uVar14 = local_80;
        if (puVar13 == puVar10) break;
        uVar12 = *puVar13;
        puVar13 = puVar13 + 3;
        uVar2 = (uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9;
        if ((DAT_013e4788 & 1) == 0) {
          local_80 = uVar4;
          iVar7 = __cxa_guard_acquire(&DAT_013e4788);
          if (iVar7 != 0) {
            DAT_013e4780 = DAT_013faef0;
            if (DAT_013faef0 == 0) {
              DAT_013e4780 = 0xff51afd7ed558ccd;
            }
            __cxa_guard_release(&DAT_013e4788);
          }
        }
        uStack_7c = (undefined4)(uVar9 >> 0x20);
        uVar3 = CONCAT44(uVar2,uStack_7c);
        uVar12 = uVar3 + 0xc;
        uVar12 = uVar12 >> 0xc | uVar12 << 0x34;
        uVar9 = (uVar12 ^ DAT_013e4780 ^ uVar9) * -0x622015f714c7d297;
        uVar9 = (uVar9 ^ uVar12 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
        uVar9 = (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297 ^ uVar3;
        uVar4 = uVar14;
        local_78 = uVar2;
      }
      local_80 = uVar4;
    }
    iVar7 = 1;
    lVar11 = 0;
    while( true ) {
      uVar14 = uVar14 & (int)lVar5 - 1U;
      lVar1 = lVar8 + (ulong)uVar14 * 0x60;
      cVar6 = FUN_00dc7d0c(param_2,lVar1);
      if (cVar6 != '\0') {
        *param_3 = lVar1;
        return cVar6;
      }
      cVar6 = FUN_00dc7d0c(lVar1,local_e0);
      if (cVar6 != '\0') break;
      uVar14 = iVar7 + uVar14;
      cVar6 = FUN_00dc7d0c(lVar1,local_b0);
      if ((cVar6 != '\0') && (lVar11 == 0)) {
        lVar11 = lVar1;
      }
      iVar7 = iVar7 + 1;
    }
    if (lVar11 == 0) {
      lVar11 = lVar1;
    }
    *param_3 = lVar11;
  }
  return '\0';
}

