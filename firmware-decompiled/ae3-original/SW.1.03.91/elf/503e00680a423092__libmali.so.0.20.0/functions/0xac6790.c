// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00ac6790
// address: 0xac6790
// body: available
// range: 0xac6790-0xac6a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_00ac6790(long param_1,long param_2,long *param_3,undefined8 param_4,uint param_5,
                   undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  ushort uVar12;
  ushort uVar13;
  uint uVar14;
  uint local_14;
  long local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  sVar4 = strlen("regalloc");
  sVar5 = strlen("Register Allocation");
  FUN_01008da0(&local_10,"evict",5,"Evict",5,"regalloc",sVar4,param_8,"Register Allocation",sVar5,
               DAT_013f9cf8);
  uVar10 = *(uint *)(param_3 + 7);
  local_8 = 0xffffffff;
  local_4 = 0;
  if (param_5 != 0xffffffff) {
    local_4 = *(undefined4 *)(param_2 + 0x74);
    local_8 = 0;
    lVar7 = *(long *)(param_1 + 0xa0);
    plVar8 = (long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                                ((ulong)*(uint *)(param_2 + 0x70) & 0x7fffffff) * 0x10) &
                     0xfffffffffffffff8);
    lVar6 = (ulong)*(ushort *)(*plVar8 + 0x18) * 0x18;
    if (*(int *)(param_1 + 0xa8) != *(int *)(lVar7 + lVar6)) {
      FUN_00aca92c(param_1 + 0xa0,plVar8);
    }
    if (param_5 <= *(byte *)(lVar7 + lVar6 + 9)) {
LAB_00ac68b4:
      uVar13 = 0;
      goto LAB_00ac68b8;
    }
    if (param_5 <=
        *(uint *)(*(long *)(*(long *)(param_1 + 600) + 0xd8) +
                 (ulong)*(ushort *)(param_3[6] + param_3[7] * 2 + -2) * 8)) {
      lVar6 = FUN_00abfcec(param_1 + 0xa0,plVar8);
      uVar10 = (uint)*(ushort *)(lVar6 + 10);
    }
  }
  uVar9 = (ulong)(uint)-(int)param_3[1];
  *(int *)(param_3 + 8) = -(int)param_3[1];
  uVar12 = 0;
LAB_00ac6940:
  do {
    do {
      iVar3 = (int)uVar9;
      if (-1 < iVar3) {
        if (*(char *)((long)param_3 + 0x44) == '\0') {
          uVar14 = uVar10;
          if (uVar10 == 0) {
            uVar14 = *(uint *)(param_3 + 7);
          }
          uVar11 = -(uVar9 >> 0x1f) & 0xfffffffe00000000 | uVar9 << 1;
          do {
            iVar3 = (int)uVar9;
            uVar1 = iVar3 + 1;
            uVar9 = (ulong)uVar1;
            if ((int)uVar14 <= iVar3) goto LAB_00ac6994;
            *(uint *)(param_3 + 8) = uVar1;
            uVar13 = *(ushort *)(param_3[6] + uVar11);
            uVar11 = uVar11 + 2;
            local_14 = (uint)uVar13;
            cVar2 = FUN_00abff20(param_3,&local_14);
          } while (cVar2 != '\0');
          goto LAB_00ac69dc;
        }
LAB_00ac6994:
        uVar13 = uVar12;
        if (uVar12 == 0) goto LAB_00ac68b4;
        goto LAB_00ac699c;
      }
      *(uint *)(param_3 + 8) = iVar3 + 1U;
      uVar9 = (ulong)(iVar3 + 1U);
      uVar13 = *(ushort *)(*param_3 + (ulong)*(uint *)(param_3 + 1) * 2 + (long)iVar3 * 2);
LAB_00ac69dc:
      if (uVar13 == 0) goto LAB_00ac6994;
    } while (param_5 <= *(uint *)(*(long *)(*(long *)(param_1 + 600) + 0xd8) + (ulong)uVar13 * 8));
    if ((param_5 == 1) && (cVar2 = FUN_00abd554(param_1,uVar13), cVar2 != '\0')) {
      uVar9 = (ulong)*(uint *)(param_3 + 8);
      goto LAB_00ac6940;
    }
    iVar3 = FUN_00a12ebc(*(undefined8 *)(param_1 + 0x98),param_2,uVar13);
    if ((1 < iVar3) ||
       (cVar2 = FUN_00ac0078(param_1,param_2,(ulong)uVar13,0,&local_8), cVar2 == '\0')) {
      uVar9 = (ulong)*(uint *)(param_3 + 8);
      goto LAB_00ac6940;
    }
    uVar9 = (ulong)*(uint *)(param_3 + 8);
    uVar12 = uVar13;
  } while (0 < (int)*(uint *)(param_3 + 8));
LAB_00ac699c:
  FUN_00ac62b4(param_1,param_2,uVar13,param_4);
LAB_00ac68b8:
  if (local_10 != 0) {
    FUN_01008760();
  }
  return uVar13;
}

