// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00ad81ec
// address: 0xad81ec
// body: available
// range: 0xad81ec-0xad8403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad81ec(long *param_1,undefined8 param_2,undefined8 param_3,ulong param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *__dest;
  
  piVar7 = (int *)param_1[10];
  uVar5 = (ulong)*(uint *)(param_1 + 0xb);
  piVar8 = piVar7;
LAB_00ad8228:
  if (piVar8 != piVar7 + (uVar5 & 0xffffffff) * 2) {
    do {
      uVar2 = FUN_00ad6714(param_2,param_3,*piVar8,param_4 & 0xfffffffffffffff8 | 6,0xffffffff);
      if ((param_5 == 0) || (-1 < *piVar8)) {
LAB_00ad8274:
        uVar3 = piVar8[1];
      }
      else {
        uVar3 = piVar8[1];
        if ((uVar2 & (uVar3 ^ 0xffffffff)) == 0) {
          FUN_00a5e8e0(param_5,*piVar8,1);
          goto LAB_00ad8274;
        }
      }
      if ((uVar3 & uVar2) == 0) goto LAB_00ad838c;
      piVar8[1] = uVar3 & uVar2;
      piVar8 = piVar8 + 2;
      if (piVar8 == (int *)(param_1[10] + (ulong)*(uint *)(param_1 + 0xb) * 8)) break;
    } while( true );
  }
  puVar9 = (undefined4 *)*param_1;
  uVar5 = (ulong)*(uint *)(param_1 + 1);
  __dest = puVar9;
  while (__dest != puVar9 + (uVar5 & 0xffffffff) * 2) {
    while( true ) {
      uVar2 = FUN_00ad6714(param_2,param_3,*__dest,param_4 & 0xfffffffffffffff8,0xffffffff);
      if ((uVar2 & __dest[1]) == 0) break;
      __dest[1] = uVar2 & __dest[1];
      __dest = __dest + 2;
      if (__dest == (undefined4 *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 8)) goto LAB_00ad8308;
    }
    uVar5 = (ulong)*(uint *)(param_1 + 1);
    puVar9 = (undefined4 *)*param_1;
    sVar6 = (long)puVar9 + (uVar5 * 8 - (long)(__dest + 2));
    if (7 < (long)sVar6) {
      memmove(__dest,__dest + 2,sVar6);
      uVar5 = (ulong)*(uint *)(param_1 + 1);
      puVar9 = (undefined4 *)*param_1;
    }
    uVar5 = uVar5 - 1;
    *(int *)(param_1 + 1) = (int)uVar5;
  }
LAB_00ad8308:
  if (param_5 != 0) {
    piVar8 = (int *)param_1[0x14];
    piVar7 = piVar8 + (ulong)*(uint *)(param_1 + 0x15) * 2;
    if (piVar8 != piVar7) {
      do {
        while( true ) {
          iVar1 = *piVar8;
          piVar8 = piVar8 + 2;
          if ((-1 < iVar1) ||
             (iVar4 = FUN_00ad6714(param_2,param_3,iVar1,param_4 & 0xfffffffffffffff8 | 6,0xffffffff
                                  ), iVar4 != 0)) break;
          FUN_00a5e8e0(param_5,iVar1,1);
          if (piVar7 == piVar8) {
            return;
          }
        }
      } while (piVar7 != piVar8);
    }
  }
  return;
LAB_00ad838c:
  uVar5 = (ulong)*(uint *)(param_1 + 0xb);
  piVar7 = (int *)param_1[10];
  sVar6 = (long)piVar7 + (uVar5 * 8 - (long)(piVar8 + 2));
  if (7 < (long)sVar6) {
    memmove(piVar8,piVar8 + 2,sVar6);
    uVar5 = (ulong)*(uint *)(param_1 + 0xb);
    piVar7 = (int *)param_1[10];
  }
  uVar5 = uVar5 - 1;
  *(int *)(param_1 + 0xb) = (int)uVar5;
  goto LAB_00ad8228;
}

