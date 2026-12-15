// 功能：功能未能确认；可见将 param_12 写入 lVar24 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_00eabaa4
// address: 0xeabaa4
// body: available
// range: 0xeabaa4-0xeac003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eabaa4(long *param_1,undefined4 param_2,long param_3,char *param_4,undefined4 param_5,
                 long param_6,long param_7,long param_8,int param_9,long param_10,int *param_11,
                 int param_12,long param_13,int param_14,char param_15)

{
  long *plVar1;
  uint uVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  bool bVar15;
  char cVar16;
  char cVar17;
  uint uVar18;
  ulong uVar19;
  char *pcVar20;
  int iVar21;
  long lVar22;
  char *pcVar23;
  long lVar24;
  int local_d0;
  int local_b4;
  long local_68;
  long *local_60;
  char *local_58;
  long local_50;
  char *local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  int local_18;
  int local_14;
  char local_10;
  int local_c;
  long local_8;
  
  if (param_14 == 0) {
    lVar24 = *param_1;
    local_10 = (char)param_11[1] != '\0';
    if ((bool)local_10) {
      local_14 = *param_11;
      iVar21 = *(int *)(lVar24 + 0x398);
      lVar22 = *(long *)(lVar24 + 0x388);
    }
    else {
      iVar21 = *(int *)(lVar24 + 0x398);
      lVar22 = *(long *)(lVar24 + 0x388);
    }
    local_30 = param_7;
    local_28 = param_8;
    local_20 = param_10;
    local_18 = param_9;
    local_c = param_12;
    local_8 = param_13;
    if (iVar21 != 0) {
      local_40 = CONCAT44(local_40._4_4_,param_5);
      local_58 = (char *)CONCAT44(local_58._4_4_,param_2);
      local_50 = param_3;
      local_48 = param_4;
      local_38 = param_6;
      uVar18 = FUN_00ea7414(&local_58);
      lVar14 = local_8;
      iVar13 = local_c;
      cVar17 = local_10;
      iVar12 = local_14;
      iVar11 = local_18;
      lVar10 = local_20;
      lVar9 = local_28;
      lVar8 = local_30;
      lVar7 = local_38;
      pcVar5 = local_48;
      lVar4 = local_50;
      pcVar3 = local_58;
      iVar6 = (int)local_40;
      uVar2 = (uint)local_58;
      local_b4 = 1;
      while( true ) {
        uVar18 = uVar18 & iVar21 - 1U;
        pcVar23 = *(char **)(lVar22 + (ulong)uVar18 * 8);
        plVar1 = (long *)(lVar22 + (ulong)uVar18 * 8);
        if (pcVar23 == &DAT_fffffffffffffff8) break;
        if (pcVar23 == &DAT_fffffffffffffff0) goto LAB_00eabe94;
        cVar16 = FUN_00ea49d0((ulong)pcVar3 & 0xffffffff,lVar7,lVar4,pcVar23);
        if (cVar16 != '\0') {
LAB_00eabd80:
          if ((plVar1 != (long *)(*(long *)(lVar24 + 0x388) + (ulong)*(uint *)(lVar24 + 0x398) * 8))
             && (lVar24 = *plVar1, lVar24 != 0)) {
            return lVar24;
          }
          break;
        }
        if ((uVar2 == *(ushort *)(pcVar23 + 2)) &&
           (uVar19 = (ulong)*(uint *)(pcVar23 + 8), lVar4 == *(long *)(pcVar23 + uVar19 * -8 + 0x10)
           )) {
          if (*pcVar23 == '\x0f') {
            pcVar20 = pcVar23;
          }
          else {
            pcVar20 = *(char **)(pcVar23 + uVar19 * -8);
          }
          if (((((pcVar5 == pcVar20) && (iVar6 == *(int *)(pcVar23 + 0x18))) &&
               (lVar7 == *(long *)(pcVar23 + uVar19 * -8 + 8))) &&
              ((lVar8 == *(long *)(pcVar23 + uVar19 * -8 + 0x18) &&
               (lVar9 == *(long *)(pcVar23 + 0x20))))) &&
             ((iVar11 == *(int *)(pcVar23 + 0x30) && (lVar10 == *(long *)(pcVar23 + 0x28))))) {
            cVar16 = cVar17;
            if (pcVar23[0x38] == '\0') {
LAB_00eabfb4:
              bVar15 = pcVar23[0x38] == cVar16;
            }
            else {
              if (cVar17 == '\0') {
                cVar16 = '\0';
                goto LAB_00eabfb4;
              }
              bVar15 = *(int *)(pcVar23 + 0x34) == iVar12;
            }
            if (((bVar15) && (iVar13 == *(int *)(pcVar23 + 0x1c))) &&
               (lVar14 == *(long *)(pcVar23 + uVar19 * -8 + 0x20))) goto LAB_00eabd80;
          }
        }
LAB_00eabe94:
        uVar18 = local_b4 + uVar18;
        local_b4 = local_b4 + 1;
      }
    }
    if (param_15 == '\0') {
      return 0;
    }
  }
  cVar17 = (char)param_11[1];
  local_38 = param_13;
  if (cVar17 != '\0') {
    local_d0 = *param_11;
  }
  local_58 = param_4;
  local_50 = param_6;
  local_48 = (char *)param_3;
  local_40 = param_7;
  lVar24 = FUN_00ef0c78(0x40,5);
  FUN_00ef46c4(lVar24,param_1,0xc,param_14,&local_58,5,0,0);
  *(short *)(lVar24 + 2) = (short)param_2;
  *(int *)(lVar24 + 0x1c) = param_12;
  *(int *)(lVar24 + 0x30) = param_9;
  *(undefined4 *)(lVar24 + 0x18) = param_5;
  *(long *)(lVar24 + 0x20) = param_8;
  *(long *)(lVar24 + 0x28) = param_10;
  *(char *)(lVar24 + 0x38) = cVar17;
  if (cVar17 != '\0') {
    *(int *)(lVar24 + 0x34) = local_d0;
  }
  lVar22 = *param_1;
  local_68 = lVar24;
  if (param_14 != 0) {
    if (param_14 == 1) {
      FUN_00ef2544(lVar24);
      return local_68;
    }
    return lVar24;
  }
  lVar24 = lVar22 + 0x388;
  cVar17 = FUN_00ea86dc(lVar24,&local_68,&local_60);
  if (cVar17 != '\0') {
    return local_68;
  }
  uVar18 = *(uint *)(lVar22 + 0x398);
  iVar21 = *(int *)(lVar22 + 0x390) + 1;
  if ((uint)(iVar21 * 4) < uVar18 * 3) {
    if (uVar18 >> 3 < (uVar18 - *(int *)(lVar22 + 0x394)) - iVar21) goto LAB_00eabe5c;
  }
  else {
    uVar18 = uVar18 * 2;
  }
  FUN_00eab978(lVar24,uVar18);
  FUN_00ea86dc(lVar24,&local_68,&local_60);
  iVar21 = *(int *)(lVar22 + 0x390) + 1;
LAB_00eabe5c:
  *(int *)(lVar22 + 0x390) = iVar21;
  if (*local_60 != -8) {
    *(int *)(lVar22 + 0x394) = *(int *)(lVar22 + 0x394) + -1;
  }
  *local_60 = local_68;
  return local_68;
}

