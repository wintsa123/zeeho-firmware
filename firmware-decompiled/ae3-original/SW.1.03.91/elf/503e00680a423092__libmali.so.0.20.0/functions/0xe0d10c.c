// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00e0d10c
// address: 0xe0d10c
// body: available
// range: 0xe0d10c-0xe0d45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e0d10c(long param_1,long param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 local_68;
  undefined8 local_60;
  int local_54 [3];
  char local_47;
  byte local_46;
  byte local_45;
  int local_44;
  int *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  long local_28;
  char *local_20;
  byte *local_18;
  int *local_10;
  byte *local_8;
  
  if (param_2 != 0) {
    local_68 = param_5;
    local_60 = param_4;
    local_54[0] = param_3;
    cVar3 = FUN_00e07760(param_1,param_3,param_4,param_5);
    if (cVar3 != '\0') {
      return 1;
    }
    local_44 = FUN_00ed6258(local_54[0]);
    local_46 = 0;
    local_47 = local_44 != local_54[0];
    local_45 = 0;
    if ((bool)local_47) {
      local_46 = FUN_00e07760(param_1,local_44,local_60,local_68);
      local_45 = FUN_00e07760(param_1,0x21,local_60,local_68);
      if ((local_45 != 0) && (local_46 != 0)) {
        return 1;
      }
    }
    local_38 = &local_60;
    local_40 = local_54;
    local_30 = &local_68;
    local_20 = &local_47;
    local_18 = &local_46;
    local_10 = &local_44;
    local_8 = &local_45;
    local_28 = param_1;
    uVar5 = FUN_00db1960(param_2);
    uVar10 = **(ulong **)(param_2 + 0x20);
joined_r0x00e0d1e4:
    if (uVar5 != 0) {
      do {
        uVar8 = uVar5;
        cVar3 = FUN_00e0ca28(param_1,uVar8,local_54[0],local_60,local_68);
        if (cVar3 != '\0') {
          return 1;
        }
        if (local_47 != '\0') {
          if (local_46 == 0) {
            local_46 = FUN_00e0ca28(param_1,uVar8,local_44,local_60,local_68);
            bVar4 = local_46;
            if (local_45 == 0) goto LAB_00e0d220;
          }
          else {
            if (local_45 != 0) {
              return 1;
            }
LAB_00e0d220:
            local_45 = FUN_00e0ca28(param_1,uVar8,0x21,local_60,local_68);
            bVar4 = local_45;
            if (local_46 == 0) goto LAB_00e0d24c;
          }
          if (bVar4 != 0) {
            return 1;
          }
        }
LAB_00e0d24c:
        lVar6 = FUN_00e7d0bc(uVar8);
        if ((*(char *)(lVar6 + 0x10) == '\x1a') && ((*(uint *)(lVar6 + 0x14) & 0xfffffff) != 1)) {
          cVar3 = FUN_00e0d00c(&local_40,*(undefined8 *)(lVar6 + -0x48),
                               *(ulong *)(lVar6 + -0x18) != uVar10);
          if (cVar3 != '\0') {
            return 1;
          }
          uVar5 = FUN_00e7d574(uVar8);
        }
        else {
          uVar5 = FUN_00e7d574(uVar8);
        }
        if (uVar5 == 0) goto LAB_00e0d2b8;
        uVar10 = uVar8;
      } while( true );
    }
LAB_00e0d30c:
    lVar6 = *(long *)(param_1 + 0x18);
    if (*(char *)(lVar6 + 0x90) == '\0') {
      FUN_00d42080(lVar6);
    }
    lVar11 = *(long *)(lVar6 + 8);
    lVar6 = lVar11 + (ulong)*(uint *)(lVar6 + 0x10) * 0x18;
    if (lVar11 != lVar6) {
      do {
        lVar9 = *(long *)(lVar11 + 0x10);
        lVar11 = lVar11 + 0x18;
        if (((lVar9 != 0) &&
            (cVar3 = FUN_00eb70b0(*(undefined8 *)(param_1 + 0x20),lVar9,
                                  **(undefined8 **)(param_2 + 0x20)), cVar3 != '\0')) &&
           (cVar3 = FUN_00e0d00c(&local_40,
                                 *(undefined8 *)
                                  (lVar9 + ((ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff) * -0x18),0),
           cVar3 != '\0')) {
          return 1;
        }
      } while (lVar6 != lVar11);
    }
  }
  return 0;
LAB_00e0d2b8:
  iVar7 = (int)(*(long **)(param_1 + 0x28))[2];
  lVar6 = **(long **)(param_1 + 0x28);
  if (iVar7 == 0) goto LAB_00e0d30c;
  uVar2 = iVar7 - 1;
  uVar10 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar2);
  lVar11 = uVar10 * 0x10;
  if (uVar8 != *(ulong *)(lVar6 + lVar11)) {
    if (*(ulong *)(lVar6 + lVar11) == 0xfffffffffffffff8) goto LAB_00e0d30c;
    iVar7 = 1;
    while( true ) {
      uVar1 = (int)uVar10 + iVar7;
      iVar7 = iVar7 + 1;
      uVar10 = (ulong)(uVar1 & uVar2);
      lVar11 = uVar10 * 0x10;
      if (uVar8 == *(ulong *)(lVar6 + lVar11)) break;
      if (*(ulong *)(lVar6 + lVar11) == 0xfffffffffffffff8) goto LAB_00e0d30c;
    }
  }
  lVar6 = *(long *)(lVar6 + lVar11 + 8);
  if (lVar6 == 0) goto LAB_00e0d30c;
  uVar5 = FUN_00db1960(lVar6);
  uVar10 = **(ulong **)(lVar6 + 0x20);
  goto joined_r0x00e0d1e4;
}

