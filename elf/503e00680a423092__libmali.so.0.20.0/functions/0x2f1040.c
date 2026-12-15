// 功能：功能未能确认；函数体调用了 FUN_00280a00、FUN_003947c0。
// rea decompile_all
// name: FUN_002f1040
// address: 0x2f1040
// body: available
// range: 0x2f1040-0x2f11cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f1040(long param_1,long param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 local_8;
  
  iVar4 = FUN_00280a00(param_2);
  if (((((((iVar4 == 0x8cd5) && (*(uint *)(param_2 + 0x224) < 2)) &&
         (*(uint *)(param_1 + 0x66818) < 2)) &&
        ((param_5 == 0 && (*(long *)(param_1 + 0x66810) == 0x100000001)))) &&
       (((iVar4 = *(int *)(param_2 + 0x234), iVar4 == param_7 &&
         ((iVar1 = *(int *)(param_1 + 0x13a28), iVar1 == param_4 &&
          (*(int *)(param_1 + 0x13a30) == iVar1 + param_6)))) && (*(int *)(param_1 + 0x13a2c) == 0))
       )) && (*(int *)(param_1 + 0x13a34) == iVar4)) &&
     ((*(int *)(param_2 + 0x10) == 0 ||
      (((local_8 = *(undefined8 *)(param_2 + 0x48), (int)*(undefined8 *)(param_2 + 0x40) != 0x8e ||
        (cVar3 = FUN_003947c0(&local_8), cVar3 == '\0')) &&
       ((0x8c < *(uint *)(param_2 + 0x40) ||
        ((*(uint *)(&DAT_013b73ac + (ulong)*(uint *)(param_2 + 0x40) * 0x10) >> 9 & 1) == 0))))))))
  {
    uVar2 = param_3 & 4;
    uVar6 = 1;
    while (param_3 != 0) {
      if ((uVar6 & param_3) == 0) {
LAB_002f1164:
        uVar6 = uVar6 << 1;
      }
      else {
        param_3 = param_3 & (uVar6 ^ 0xffffffff);
        puVar5 = (undefined4 *)FUN_00280fc0(param_2,uVar6);
        FUN_00329920(*(undefined8 *)(param_2 + 0x278),*puVar5);
        if (uVar2 == 0) goto LAB_002f1164;
        uVar6 = uVar6 << 1;
        FUN_00329ac0(*(undefined8 *)(param_2 + 0x278),*puVar5,puVar5[1],iVar1,0,param_6,iVar4);
      }
    }
  }
  return;
}

