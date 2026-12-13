// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_006816cc
// address: 0x6816cc
// body: available
// range: 0x6816cc-0x68191b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006816cc(long param_1,undefined8 *param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined8 uVar8;
  uint local_58;
  uint local_54;
  int *local_50;
  uint local_48;
  int aiStack_40 [16];
  
  iVar5 = *(int *)((long)param_2 + 0xc);
  if (iVar5 == 0x7fffffff) {
    iVar5 = FUN_006810b8(param_1,*(undefined8 *)*param_2);
  }
  iVar5 = iVar5 + *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0x110) = iVar5;
  if (iVar5 < *(int *)(param_1 + 0x114)) {
    iVar5 = *(int *)(param_1 + 0x114);
  }
  *(int *)(param_1 + 0x114) = iVar5;
  uVar8 = *(undefined8 *)*param_2;
  FUN_00680a58(&local_50,param_1,uVar8);
  piVar1 = local_50 + local_48;
  if (local_50 != piVar1) {
    piVar7 = local_50;
    do {
      while( true ) {
        iVar5 = *piVar7;
        FUN_00677cf0(&local_58,iVar5,*(undefined8 *)(param_1 + 0x118));
        if ((0 < iVar5) || (cVar3 = FUN_0067aa00(param_1,iVar5), cVar3 != '\0')) break;
        piVar7 = piVar7 + 1;
        if (piVar1 == piVar7) goto LAB_006817a8;
      }
      piVar7 = piVar7 + 1;
      FUN_00677c28(param_1 + 0x128,&local_58);
    } while (piVar1 != piVar7);
  }
LAB_006817a8:
  if (local_50 != aiStack_40) {
    free(local_50);
  }
  FUN_00680cc4(&local_50,param_1,uVar8);
  piVar1 = local_50 + local_48;
  if (local_50 != piVar1) {
    piVar7 = local_50;
    do {
      FUN_00677cf0(&local_58,*piVar7,*(undefined8 *)(param_1 + 0x118));
      if (local_58 != local_54) {
        uVar2 = local_58 >> 6;
        if (uVar2 == local_54 >> 6) {
          *(ulong *)(*(long *)(param_1 + 0x138) + (ulong)uVar2 * 8) =
               *(ulong *)(*(long *)(param_1 + 0x138) + (ulong)uVar2 * 8) |
               (1L << (local_54 & 0x3f)) - (1L << (local_58 & 0x3f));
        }
        else {
          uVar4 = local_58 + 0x3f & 0xffffffc0;
          uVar6 = uVar4 + 0x40;
          *(ulong *)(*(long *)(param_1 + 0x138) + (ulong)uVar2 * 8) =
               *(ulong *)(*(long *)(param_1 + 0x138) + (ulong)uVar2 * 8) | -1L << (local_58 & 0x3f);
          if (local_54 < uVar6) {
            uVar6 = uVar4;
          }
          else {
            while( true ) {
              *(undefined8 *)(*(long *)(param_1 + 0x138) + (ulong)(uVar6 - 0x40 >> 6) * 8) =
                   0xffffffffffffffff;
              if (local_54 < uVar6 + 0x40) break;
              uVar6 = uVar6 + 0x40;
            }
          }
          if (uVar6 < local_54) {
            *(ulong *)(*(long *)(param_1 + 0x138) + (ulong)(uVar6 >> 6) * 8) =
                 *(ulong *)(*(long *)(param_1 + 0x138) + (ulong)(uVar6 >> 6) * 8) |
                 (1L << (local_54 & 0x3f)) - 1U;
          }
        }
      }
      piVar7 = piVar7 + 1;
    } while (piVar1 != piVar7);
  }
  if (local_50 != aiStack_40) {
    free(local_50);
  }
  return;
}

