// 功能：功能未能确认；可见将 1 写入 lVar7 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_0041d03c
// address: 0x41d03c
// body: available
// range: 0x41d03c-0x41d03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0041d03c(int *param_1)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  char *pcStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char *pcStack_20;
  undefined8 uStack_18;
  
  piVar2 = param_1 + 2;
  *(undefined1 *)(*(long *)(param_1 + 0x20) + 0x60) = 0;
  do {
    iVar6 = *param_1;
    pcStack_38 = "<dummy>";
    uStack_30 = 7;
    if (((iVar6 == 0xf7) || (*param_1 = 0xf7, iVar6 == 6)) &&
       (iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&pcStack_38), iVar6 == 6)) {
      do {
        iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),piVar2);
        *param_1 = iVar6;
      } while (iVar6 == 6);
      *param_1 = 0xf7;
      FUN_00423880(*(undefined8 *)(param_1 + 0x20));
      if (iVar6 != 4) goto LAB_0041d0c4;
LAB_0041d1a4:
      iVar6 = *param_1;
      pcStack_38 = "<dummy>";
      uStack_30 = 7;
      if ((iVar6 == 0xf7) || (*param_1 = 0xf7, iVar6 == 6)) {
        iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),&pcStack_38);
        if (iVar6 == 6) {
          do {
            iVar6 = FUN_004238e0(*(undefined8 *)(param_1 + 0x20),piVar2);
            *param_1 = iVar6;
          } while (iVar6 == 6);
          *param_1 = 0xf7;
          goto LAB_0041d220;
        }
        uStack_18 = CONCAT44(uStack_2c,uStack_30);
        pcStack_20 = pcStack_38;
        FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        pcVar3 = pcStack_20;
        uVar4 = uStack_18;
      }
      else {
LAB_0041d220:
        pcStack_20 = *(char **)piVar2;
        uStack_18 = *(undefined8 *)(param_1 + 4);
        FUN_00423880(*(undefined8 *)(param_1 + 0x20));
        pcVar3 = pcStack_20;
        uVar4 = uStack_18;
      }
      pcStack_20 = pcVar3;
      uStack_18 = uVar4;
      if (iVar6 != 5) {
        uVar8 = 0;
        goto LAB_0041d248;
      }
    }
    else {
      FUN_00423880(*(undefined8 *)(param_1 + 0x20));
      if (iVar6 == 4) goto LAB_0041d1a4;
LAB_0041d0c4:
      if (iVar6 != 0xf6) {
        if (iVar6 != 5) break;
      }
    }
    param_1[6] = 2;
  } while( true );
  lVar7 = *(long *)(param_1 + 0x24);
  param_1[6] = 0;
  iVar6 = *(int *)(lVar7 + 0x10);
  goto joined_r0x0041d284;
  while (uVar8 = (ulong)uVar1, uVar1 != 0xd) {
LAB_0041d248:
    uVar1 = (int)uVar8 + 1;
    cVar5 = FUN_00513c40(pcVar3,uVar4,(&PTR_s_define_01352350)[uVar8 * 3],(&DAT_01352358)[uVar8 * 3]
                        );
    if (cVar5 != '\0') {
      if ((&DAT_01352360)[uVar8 * 6] == 0xc) {
        pcStack_38 = (char *)((ulong)pcStack_38 & 0xffffffffffffff00);
        iVar6 = FUN_0041a5c0(param_1,pcStack_20,uStack_18);
        if (iVar6 == 0) {
          return 0;
        }
        if ((char)pcStack_38 != '\0') {
          param_1[6] = 2;
        }
        goto LAB_0041d108;
      }
      break;
    }
  }
  lVar7 = *(long *)(param_1 + 0x24);
  iVar6 = *(int *)(lVar7 + 0x10);
joined_r0x0041d284:
  if (iVar6 == 0) {
    *(undefined4 *)(lVar7 + 0x10) = 1;
  }
  *(undefined4 *)(*(long *)(param_1 + 0x20) + 0xc) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10) = 1;
  *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x14) = 1;
LAB_0041d108:
  *(undefined1 *)(*(long *)(param_1 + 0x20) + 0x60) = 1;
  if (((*(uint *)(*(long *)(param_1 + 0x24) + 0x10) < 2) ||
      (iVar6 = FUN_0041f180(*(undefined8 *)(param_1 + 0x20)), iVar6 != 0)) &&
     ((iVar6 = FUN_003fe9e0(param_1), iVar6 != 0 && (iVar6 = FUN_003feaa0(param_1), iVar6 != 0)))) {
    return 1;
  }
  FUN_00512fa0(*(undefined8 *)(param_1 + 0x22));
  return 0;
}

