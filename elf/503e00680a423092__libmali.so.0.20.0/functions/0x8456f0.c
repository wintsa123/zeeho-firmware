// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_008456f0
// address: 0x8456f0
// body: available
// range: 0x8456f0-0x84590f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_008456f0(undefined8 param_1,long *param_2,char *param_3,long param_4,char param_5)

{
  ushort *puVar1;
  ushort uVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  ushort *puVar12;
  undefined1 auVar13 [16];
  char *local_10;
  size_t local_8;
  
  if ((param_4 == 0) || (*param_3 != '{')) {
    uVar4 = 0;
  }
  else {
    puVar8 = (undefined8 *)param_2[0x1f];
    local_10 = param_3 + 1;
    puVar10 = (undefined8 *)param_2[0x1e];
    local_8 = param_4 - 2;
    if (puVar10 == puVar8) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      plVar11 = (long *)0x0;
      do {
        plVar9 = (long *)*puVar10;
        cVar3 = FUN_00b2c530(param_1,param_2,plVar9);
        if (cVar3 != '\0') {
          puVar12 = *(ushort **)*plVar9;
          puVar1 = puVar12 + *(ushort *)(*plVar9 + 0x14);
joined_r0x008457b8:
          if (puVar12 != puVar1) {
            do {
              if (*(code **)(*param_2 + 400) == FUN_005bbd28) {
                pcVar7 = (char *)(param_2[9] + (ulong)*(uint *)(param_2[1] + (ulong)*puVar12 * 0x18)
                                 );
                if (pcVar7 == (char *)0x0) {
                  sVar6 = 0;
                }
                else {
                  sVar6 = strlen(pcVar7);
                }
                auVar13._8_8_ = sVar6;
                auVar13._0_8_ = pcVar7;
                if (local_8 == sVar6) goto LAB_00845828;
              }
              else {
                auVar13 = (**(code **)(*param_2 + 400))(param_2);
                if (local_8 == auVar13._8_8_) {
LAB_00845828:
                  iVar5 = FUN_01005c68(&local_10,auVar13._0_8_,auVar13._8_8_);
                  if (iVar5 == 0) {
                    uVar2 = *puVar12;
                    pcVar7 = *(char **)(param_2[0x21] +
                                        (ulong)((uint)*(ushort *)(*plVar9 + 0x18) +
                                               (int)param_2[0x22] *
                                               (int)(param_2[0x1f] - param_2[0x1e] >> 3)) * 0x18 +
                                       0x10);
                    cVar3 = *pcVar7;
                    while (cVar3 != '\x01') {
                      if (cVar3 == param_5) {
                        return uVar2;
                      }
                      pcVar7 = pcVar7 + 1;
                      cVar3 = *pcVar7;
                    }
                    if (plVar11 == (long *)0x0) goto code_r0x008458c4;
                  }
                }
              }
              puVar12 = puVar12 + 1;
              if (puVar12 == puVar1) break;
            } while( true );
          }
        }
        puVar10 = puVar10 + 1;
      } while (puVar8 != puVar10);
    }
  }
  return uVar4;
code_r0x008458c4:
  puVar12 = puVar12 + 1;
  plVar11 = plVar9;
  uVar4 = uVar2;
  goto joined_r0x008457b8;
}

