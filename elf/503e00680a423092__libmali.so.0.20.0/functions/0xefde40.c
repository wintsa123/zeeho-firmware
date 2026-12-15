// 功能：功能未能确认；函数体调用了 FUN_00efdacc、FUN_00ef12d0。
// rea decompile_all
// name: FUN_00efde40
// address: 0xefde40
// body: available
// range: 0xefde40-0xefdf87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00efde40(undefined8 param_1,long *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  int iVar9;
  undefined4 local_1c;
  char *local_18;
  char *local_10;
  undefined8 local_8;
  
  local_18 = "llvm.module.flags";
  local_8 = CONCAT62(local_8._2_6_,0x100);
  local_8 = CONCAT71(local_8._1_7_,3);
  lVar6 = FUN_00efdacc(param_1,&local_18);
  if ((lVar6 != 0) && (iVar4 = FUN_00ef12d0(), iVar4 != 0)) {
    iVar9 = 0;
    do {
      while( true ) {
        iVar1 = iVar9 + 1;
        lVar7 = FUN_00ef12dc(lVar6,iVar9);
        iVar9 = iVar1;
        if ((*(uint *)(lVar7 + 8) < 3) ||
           (cVar3 = FUN_00efdd9c(*(undefined8 *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8),&local_1c
                                ), cVar3 == '\0')) break;
        lVar7 = lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8;
        pcVar8 = *(char **)(lVar7 + 8);
        if ((pcVar8 == (char *)0x0) || (*pcVar8 != '\0')) break;
        uVar5 = *(uint *)(param_2 + 1);
        local_8 = *(undefined8 *)(lVar7 + 0x10);
        local_18 = (char *)CONCAT44(local_18._4_4_,local_1c);
        local_10 = pcVar8;
        if (*(uint *)((long)param_2 + 0xc) <= uVar5) {
          FUN_00ffe354(param_2,param_2 + 2,0,0x18);
          uVar5 = *(uint *)(param_2 + 1);
        }
        puVar2 = (undefined8 *)(*param_2 + (ulong)uVar5 * 0x18);
        *puVar2 = local_18;
        puVar2[1] = local_10;
        puVar2[2] = local_8;
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        if (iVar1 == iVar4) {
          return;
        }
      }
    } while (iVar1 != iVar4);
  }
  return;
}

