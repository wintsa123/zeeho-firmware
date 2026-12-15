// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x6bc 处的操作。
// rea decompile_all
// name: FUN_00284c1c
// address: 0x284c1c
// body: available
// range: 0x284c1c-0x284c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00284c1c(long param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 auStack_20 [8];
  long lStack_18;
  undefined1 auStack_10 [16];
  
  if (~(uint)*(ushort *)(param_1 + 0x640) < param_2) {
    return 0;
  }
  FUN_0053c2a0(auStack_10,param_1 + 0x678);
  if (param_2 != 0) {
    uVar5 = 0;
    puVar7 = param_3;
    do {
      iVar3 = FUN_0053c2e0(auStack_10,&lStack_18,auStack_20);
      if ((iVar3 != 0) || (lStack_18 == 0)) {
        if (uVar5 == 0) {
          uVar8 = 0;
          goto LAB_00284d9c;
        }
        break;
      }
      uVar5 = uVar5 + 1;
      *puVar7 = (int)lStack_18;
      puVar7 = puVar7 + 1;
    } while (uVar5 != param_2);
    uVar8 = 0;
    puVar7 = param_3;
    do {
      uVar1 = *puVar7;
      puVar7 = puVar7 + 1;
      iVar3 = FUN_0053bd20(param_1 + 0x638,uVar1,0);
      if (iVar3 != 0) goto LAB_00284d18;
      uVar8 = uVar8 + 1;
      FUN_0053c080(param_1 + 0x678,uVar1,0);
    } while (uVar8 != uVar5);
    if (uVar8 < param_2) {
LAB_00284d9c:
      do {
        iVar3 = *(int *)(param_1 + 0x6b8) + 1;
        if (iVar3 == 0) {
          *(undefined1 *)(param_1 + 0x6bc) = 1;
          iVar3 = 1;
LAB_00284dc0:
          while (cVar2 = FUN_0053bc00(param_1 + 0x638,iVar3), cVar2 != '\0') {
            iVar3 = iVar3 + 1;
            if (iVar3 == 0) {
              iVar3 = 1;
            }
          }
        }
        else if (*(char *)(param_1 + 0x6bc) != '\0') goto LAB_00284dc0;
        iVar4 = FUN_0053bd20(param_1 + 0x638,iVar3,0);
        if (iVar4 != 0) {
LAB_00284d18:
          if (uVar8 == 0) {
            return 0;
          }
          lVar6 = 0;
          do {
            puVar7 = param_3 + lVar6;
            lVar6 = lVar6 + 1;
            FUN_0053c080(param_1 + 0x638,*puVar7,0);
          } while ((uint)lVar6 < uVar8);
          return 0;
        }
        *(int *)(param_1 + 0x6b8) = iVar3;
        param_3[uVar8] = iVar3;
        uVar8 = uVar8 + 1;
      } while (uVar8 < param_2);
    }
  }
  return 1;
}

