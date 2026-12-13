// 功能：功能未能确认；可见将 param_3 写入 lVar6 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00a5299c
// address: 0xa5299c
// body: available
// range: 0xa5299c-0xa52bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00a5299c(uint *param_1,long *param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  ulong uVar12;
  long *local_10;
  uint local_8;
  undefined4 uStack_4;
  
  if (*param_1 < param_3) {
    *param_1 = param_3;
  }
  lVar2 = *(long *)(param_1 + 2);
  puVar5 = *(undefined8 **)(param_1 + 4);
  iVar1 = (int)((long)puVar5 - lVar2 >> 4);
  if (iVar1 != 0) {
    lVar9 = 0;
    iVar8 = 0;
    do {
      lVar6 = lVar2 + lVar9;
      uVar7 = *(uint *)(lVar6 + 8);
      if (-1 < (int)uVar7) {
        plVar10 = *(long **)(lVar2 + lVar9);
        uVar11 = *(undefined8 *)(param_1 + 0xe);
        if (plVar10 == param_2) {
LAB_00a52b04:
          if ((uVar7 & 0x7fffffff) < param_3) {
            *(uint *)(lVar6 + 8) = param_3;
          }
          return iVar8;
        }
        if (((*plVar10 != *param_2) && (1 < *(byte *)(*plVar10 + 8) - 0xd)) &&
           (1 < *(byte *)(*param_2 + 8) - 0xd)) {
          lVar2 = FUN_005c7e10(uVar11);
          uVar12 = lVar2 + 7U >> 3;
          lVar2 = FUN_005c7e10(uVar11,*param_2);
          if ((uVar12 == lVar2 + 7U >> 3) && (uVar12 < 0x81)) {
            uVar3 = FUN_00f0e9b0(plVar10);
            lVar2 = FUN_00f06fbc(uVar3,(int)uVar12 << 3);
            if (*(char *)(*plVar10 + 8) == '\x0f') {
              plVar10 = (long *)FUN_00d809a8(0x2e,plVar10,lVar2,uVar11);
            }
            else if (lVar2 != *plVar10) {
              plVar10 = (long *)FUN_00d809a8(0x30,plVar10,lVar2,uVar11);
            }
            if (*(char *)(*param_2 + 8) == '\x0f') {
              plVar4 = (long *)FUN_00d809a8(0x2e,param_2,lVar2,uVar11);
            }
            else if (lVar2 == *param_2) {
              plVar4 = param_2;
            }
            else {
              plVar4 = (long *)FUN_00d809a8(0x30,param_2,lVar2,uVar11);
            }
            if (plVar10 == plVar4) {
              lVar6 = *(long *)(param_1 + 2) + lVar9;
              uVar7 = *(uint *)(lVar6 + 8);
              goto LAB_00a52b04;
            }
          }
        }
      }
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 0x10;
      if (iVar1 == iVar8) goto LAB_00a52b30;
      lVar2 = *(long *)(param_1 + 2);
    } while( true );
  }
LAB_00a52b38:
  if (*(undefined8 **)(param_1 + 6) == puVar5) {
    local_10 = param_2;
    local_8 = param_3;
    FUN_00a5289c(param_1 + 2,&local_10);
    lVar2 = *(long *)(param_1 + 4);
  }
  else {
    lVar2 = 0;
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = param_2;
      puVar5[1] = CONCAT44(uStack_4,param_3);
      lVar2 = *(long *)(param_1 + 4);
    }
    lVar2 = lVar2 + 0x10;
    *(long *)(param_1 + 4) = lVar2;
  }
  return (int)(lVar2 - *(long *)(param_1 + 2) >> 4) + -1;
LAB_00a52b30:
  puVar5 = *(undefined8 **)(param_1 + 4);
  goto LAB_00a52b38;
}

