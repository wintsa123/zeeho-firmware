// 功能：功能未能确认；检查 *param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cdaebc
// address: 0xcdaebc
// body: available
// range: 0xcdaebc-0xcdb1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00cdaebc(long *param_1,uint *param_2,long *param_3,undefined8 param_4)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 *puVar8;
  uint uVar9;
  long lVar10;
  long local_38;
  long *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  if ((param_1[1] == 0) && (cVar2 = FUN_00cd0d80(param_1,param_4), cVar2 != '\0')) {
    FUN_00cd1750(param_1);
    uVar4 = *(uint *)((long)param_1 + 0x14) & 0xfffffff;
    if (uVar4 != 0) {
      lVar5 = 0;
      if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) != 0) goto LAB_00cdb198;
      do {
        lVar10 = lVar5 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -0x18;
        puVar8 = (undefined8 *)((long)param_1 + lVar10);
        plVar6 = *(long **)((long)param_1 + lVar10);
        while( true ) {
          if (plVar6 != (long *)0x0) {
            uVar7 = puVar8[2];
            *(undefined8 *)(uVar7 & 0xfffffffffffffffc) = puVar8[1];
            lVar10 = puVar8[1];
            if (lVar10 != 0) {
              *(ulong *)(lVar10 + 0x10) = *(ulong *)(lVar10 + 0x10) & 3 | uVar7 & 0xfffffffffffffffc
              ;
            }
          }
          *puVar8 = 0;
          if ((((plVar6[1] == 0) && (plVar6 != param_1)) && (0x17 < *(byte *)(plVar6 + 2))) &&
             (local_30 = plVar6, cVar3 = FUN_00cd0d80(plVar6,param_4), cVar3 != '\0')) {
            FUN_00cdacec(param_2,&local_30);
          }
          lVar5 = lVar5 + 0x18;
          if (lVar5 == ((ulong)(uVar4 - 1) + 1) * 0x18) goto LAB_00cdb054;
          if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) break;
LAB_00cdb198:
          puVar8 = (undefined8 *)(param_1[-1] + lVar5);
          plVar6 = *(long **)(param_1[-1] + lVar5);
        }
      } while( true );
    }
    goto LAB_00cdb054;
  }
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 1;
  local_30 = param_3;
  lVar5 = FUN_00da61d8(param_1,&local_30,0);
  if (lVar5 == 0) {
    return '\0';
  }
  lVar10 = param_1[1];
  if (lVar10 == 0) {
LAB_00cdb03c:
    cVar3 = '\0';
  }
  else {
    do {
      while ((plVar6 = (long *)FUN_00f0b6b8(lVar10), param_1 == plVar6 ||
             (local_38 = (long)plVar6, cVar2 = FUN_00cd8ebc(param_2,&local_38,&local_30),
             cVar2 != '\0'))) {
        lVar10 = *(long *)(lVar10 + 8);
        if (lVar10 == 0) goto LAB_00cdaff0;
      }
      iVar1 = (*param_2 >> 1) + 1;
      if ((*param_2 & 1) == 0) {
        uVar4 = param_2[4];
        uVar9 = uVar4 * 3;
      }
      else {
        uVar9 = 0x30;
        uVar4 = 0x10;
      }
      if ((uint)(iVar1 * 4) < uVar9) {
        if (uVar4 - (iVar1 + param_2[1]) <= uVar4 >> 3) goto LAB_00cdb07c;
      }
      else {
        uVar4 = uVar4 * 2;
LAB_00cdb07c:
        FUN_00cdab10(param_2,uVar4);
        FUN_00cd8ebc(param_2,&local_38,&local_30);
        iVar1 = (*param_2 >> 1) + 1;
      }
      *param_2 = *param_2 & 1 | iVar1 << 1;
      if (*local_30 != -8) {
        param_2[1] = param_2[1] - 1;
      }
      *local_30 = local_38;
      FUN_007579c0(param_2 + 0x22,&local_38);
      lVar10 = *(long *)(lVar10 + 8);
    } while (lVar10 != 0);
LAB_00cdaff0:
    if (param_1[1] == 0) goto LAB_00cdb03c;
    FUN_00f11284(param_1,lVar5);
    cVar3 = '\x01';
    if (param_1[1] != 0) {
      return '\x01';
    }
  }
  cVar2 = FUN_00cd0d80(param_1,param_4);
  if (cVar2 == '\0') {
    return cVar3;
  }
LAB_00cdb054:
  FUN_00ecdbac(param_1);
  return cVar2;
}

