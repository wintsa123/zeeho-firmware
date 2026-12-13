// 功能：功能未能确认；函数体调用了 FUN_00713970、FUN_00716300。
// rea decompile_all
// name: FUN_00eea244
// address: 0xeea244
// body: available
// range: 0xeea244-0xeea4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eea244(long param_1,ulong param_2)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong *puVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  ulong local_18;
  ulong local_10;
  ulong *local_8;
  
  lVar1 = param_1 + 0xd8;
  local_18 = *(ulong *)(param_2 + 0x10);
  cVar3 = FUN_00713970(lVar1,&local_18,&local_8);
  if (cVar3 != '\0') goto LAB_00eea290;
  uVar2 = *(uint *)(param_1 + 0xe8);
  iVar6 = *(int *)(param_1 + 0xe0) + 1;
  if ((uint)(iVar6 * 4) < uVar2 * 3) {
    if ((uVar2 - *(int *)(param_1 + 0xe4)) - iVar6 <= uVar2 >> 3) goto LAB_00eea43c;
  }
  else {
    uVar2 = uVar2 * 2;
LAB_00eea43c:
    FUN_00716300(lVar1,uVar2);
    FUN_00713970(lVar1,&local_18,&local_8);
    iVar6 = *(int *)(param_1 + 0xe0) + 1;
  }
  *(int *)(param_1 + 0xe0) = iVar6;
  if (*local_8 == 0xfffffffffffffffc) {
    *local_8 = local_18;
    local_8[1] = 0;
  }
  else {
    *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + -1;
    *local_8 = local_18;
    local_8[1] = 0;
  }
LAB_00eea290:
  local_8[1] = param_2;
  lVar4 = FUN_00ee8d54(*(undefined8 *)(param_1 + 8),local_18);
  if (lVar4 != 0) {
    lVar5 = *(long *)(lVar4 + 0x38);
    iVar6 = (int)(*(long *)(lVar4 + 0x40) - lVar5 >> 3);
    if (iVar6 != 0) {
      lVar13 = 0;
      do {
        uVar2 = *(uint *)(param_1 + 0xe8);
        lVar10 = *(long *)(param_1 + 0xd8);
        local_10 = *(ulong *)(*(long *)(lVar5 + lVar13) + 0x28);
        if (uVar2 == 0) {
LAB_00eea324:
          uVar2 = uVar2 * 2;
LAB_00eea328:
          FUN_00716300(lVar1,uVar2);
          FUN_00713970(lVar1,&local_10,&local_8);
          iVar9 = *(int *)(param_1 + 0xe0) + 1;
          puVar12 = local_8;
LAB_00eea350:
          *(int *)(param_1 + 0xe0) = iVar9;
          if (*puVar12 != 0xfffffffffffffffc) {
            *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + -1;
          }
          puVar12[1] = 0;
          *puVar12 = local_10;
          puVar12[1] = param_2;
        }
        else {
          uVar7 = (ulong)(((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9) & uVar2 - 1);
          puVar12 = (ulong *)(lVar10 + uVar7 * 0x10);
          uVar11 = *(ulong *)(lVar10 + uVar7 * 0x10);
          puVar8 = puVar12;
          if (local_10 != uVar11) {
            if (uVar11 != 0xfffffffffffffffc) {
              iVar9 = 1;
              puVar12 = (ulong *)0x0;
              do {
                uVar7 = (ulong)((int)uVar7 + iVar9 & uVar2 - 1);
                if ((puVar12 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff8)) {
                  puVar12 = puVar8;
                }
                iVar9 = iVar9 + 1;
                puVar8 = (ulong *)(lVar10 + uVar7 * 0x10);
                uVar11 = *(ulong *)(lVar10 + uVar7 * 0x10);
                if (local_10 == uVar11) goto LAB_00eea2f8;
              } while (uVar11 != 0xfffffffffffffffc);
              if (puVar12 == (ulong *)0x0) {
                puVar12 = puVar8;
              }
            }
            iVar9 = *(int *)(param_1 + 0xe0) + 1;
            if (uVar2 * 3 <= (uint)(iVar9 * 4)) goto LAB_00eea324;
            if ((uVar2 - *(int *)(param_1 + 0xe4)) - iVar9 <= uVar2 >> 3) goto LAB_00eea328;
            goto LAB_00eea350;
          }
LAB_00eea2f8:
          puVar8[1] = param_2;
        }
        if (lVar13 + 8 == ((ulong)(iVar6 - 1) + 1) * 8) {
          return;
        }
        lVar13 = lVar13 + 8;
        lVar5 = *(long *)(lVar4 + 0x38);
      } while( true );
    }
  }
  return;
}

