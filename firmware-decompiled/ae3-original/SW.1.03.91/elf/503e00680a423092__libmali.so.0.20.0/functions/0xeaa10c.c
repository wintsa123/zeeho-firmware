// 功能：功能未能确认；可见将 param_2 写入 lVar9 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00eaa10c
// address: 0xeaa10c
// body: available
// range: 0xeaa10c-0xeaa3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eaa10c(long *param_1,int param_2,uint param_3,long param_4,long param_5,char param_6,
                 int param_7,char param_8)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long local_30;
  long *local_28;
  undefined8 local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if (0xffff < param_3) {
    param_3 = 0;
  }
  if (param_7 == 0) {
    lVar9 = *param_1;
    local_8 = CONCAT71(local_8._1_7_,param_6);
    iVar5 = *(int *)(lVar9 + 0x2f0);
    lVar11 = *(long *)(lVar9 + 0x2e0);
    if (iVar5 != 0) {
      local_18 = param_4;
      local_10 = param_5;
      local_20._0_4_ = param_2;
      local_20._4_4_ = param_3;
      uVar3 = FUN_00ea7f08(&local_20,(long)&local_20 + 4,&local_18,&local_10,&local_8);
      iVar7 = 1;
      while( true ) {
        uVar3 = iVar5 - 1U & uVar3;
        lVar4 = *(long *)(lVar11 + (ulong)uVar3 * 8);
        plVar1 = (long *)(lVar11 + (ulong)uVar3 * 8);
        if (lVar4 == -8) break;
        if (((lVar4 != -0x10) && ((int)local_20 == *(int *)(lVar4 + 4))) &&
           (local_20._4_4_ == *(ushort *)(lVar4 + 2))) {
          plVar6 = (long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8);
          if (local_18 == *plVar6) {
            lVar8 = 0;
            if (*(uint *)(lVar4 + 8) == 2) {
              lVar8 = plVar6[1];
            }
            if ((local_10 == lVar8) && ((byte)local_8 == *(byte *)(lVar4 + 1) >> 7)) {
              if ((plVar1 != (long *)(*(long *)(lVar9 + 0x2e0) + (ulong)*(uint *)(lVar9 + 0x2f0) * 8
                                     )) && (lVar9 = *plVar1, lVar9 != 0)) {
                return lVar9;
              }
              break;
            }
          }
        }
        uVar3 = iVar7 + uVar3;
        iVar7 = iVar7 + 1;
      }
    }
    if (param_8 == '\0') {
      return 0;
    }
  }
  uVar10 = 1;
  local_18 = 0x200000001;
  if (param_5 != 0) {
    uVar10 = 2;
    local_18 = 0x200000002;
    local_8 = param_5;
  }
  local_20 = &local_10;
  local_10 = param_4;
  lVar9 = FUN_00ef0c78(0x18,uVar10);
  FUN_00ef46c4(lVar9,param_1,5,param_7,&local_10,uVar10,0,0);
  *(int *)(lVar9 + 4) = param_2;
  *(short *)(lVar9 + 2) = (short)param_3;
  *(byte *)(lVar9 + 1) = *(byte *)(lVar9 + 1) & 0x7f | param_6 << 7;
  lVar11 = *param_1;
  local_30 = lVar9;
  if (param_7 != 0) {
    if (param_7 == 1) {
      FUN_00ef2544(lVar9);
    }
    goto LAB_00eaa210;
  }
  lVar9 = lVar11 + 0x2e0;
  cVar2 = FUN_00ea8198(lVar9,&local_30,&local_28);
  if (cVar2 != '\0') goto LAB_00eaa210;
  uVar3 = *(uint *)(lVar11 + 0x2f0);
  iVar5 = *(int *)(lVar11 + 0x2e8) + 1;
  if ((uint)(iVar5 * 4) < uVar3 * 3) {
    if ((uVar3 - *(int *)(lVar11 + 0x2ec)) - iVar5 <= uVar3 >> 3) goto LAB_00eaa3c0;
  }
  else {
    uVar3 = uVar3 * 2;
LAB_00eaa3c0:
    FUN_00ea9fe0(lVar9,uVar3);
    FUN_00ea8198(lVar9,&local_30,&local_28);
    iVar5 = *(int *)(lVar11 + 0x2e8) + 1;
  }
  *(int *)(lVar11 + 0x2e8) = iVar5;
  if (*local_28 != -8) {
    *(int *)(lVar11 + 0x2ec) = *(int *)(lVar11 + 0x2ec) + -1;
  }
  *local_28 = local_30;
LAB_00eaa210:
  lVar9 = local_30;
  if (local_20 != &local_10) {
    free(local_20);
  }
  return lVar9;
}

