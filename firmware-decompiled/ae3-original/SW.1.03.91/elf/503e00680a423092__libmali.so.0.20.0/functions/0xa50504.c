// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00a50504
// address: 0xa50504
// body: available
// range: 0xa50504-0xa5075b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a50504(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  
  if (*(long *)(param_1 + 8) != *(long *)(param_1 + 0x10)) {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0xf) {
      FUN_0101f278(param_2,"Constant Pool:\n",0xf);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18),"Constant Pool:\n",0xf);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0xf;
    }
    iVar1 = (int)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 4);
    if (iVar1 != 0) {
      lVar5 = 0;
      lVar6 = 0;
      do {
        puVar3 = *(undefined4 **)(param_2 + 0x18);
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)puVar3) < 5) {
          lVar2 = FUN_0101f278(param_2,&DAT_01295428,5);
        }
        else {
          *puVar3 = 0x70632020;
          *(undefined4 *)((long)puVar3 + 1) = 0x23706320;
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
          lVar2 = param_2;
        }
        lVar2 = FUN_0101f034(lVar2,lVar6);
        pcVar4 = *(char **)(lVar2 + 0x18);
        if ((ulong)(*(long *)(lVar2 + 0x10) - (long)pcVar4) < 2) {
          FUN_0101f278(lVar2,": ",2);
        }
        else {
          pcVar4[0] = ':';
          pcVar4[1] = ' ';
          *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 2;
        }
        lVar2 = *(long *)(param_1 + 8);
        if (*(int *)(lVar2 + lVar5 + 8) < 0) {
          (**(code **)(**(long **)(lVar2 + lVar5) + 0x28))(*(long **)(lVar2 + lVar5),param_2);
          pcVar4 = *(char **)(param_2 + 0x18);
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar4) < 8) goto LAB_00a506d4;
LAB_00a505d0:
          builtin_strncpy(pcVar4,", align=",8);
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 8;
          lVar2 = param_2;
        }
        else {
          FUN_00e6dc0c(*(undefined8 *)(lVar2 + lVar5),param_2,0,0);
          pcVar4 = *(char **)(param_2 + 0x18);
          if (7 < (ulong)(*(long *)(param_2 + 0x10) - (long)pcVar4)) goto LAB_00a505d0;
LAB_00a506d4:
          lVar2 = FUN_0101f278(param_2,", align=",8);
        }
        FUN_0101f054(lVar2,*(uint *)(*(long *)(param_1 + 8) + lVar5 + 8) & 0x7fffffff);
        if (*(char **)(param_2 + 0x10) == *(char **)(param_2 + 0x18)) {
          lVar6 = lVar6 + 1;
          lVar5 = lVar5 + 0x10;
          FUN_0101f278(param_2,"\n",1);
          if (iVar1 == (int)lVar6) {
            return;
          }
        }
        else {
          lVar6 = lVar6 + 1;
          **(char **)(param_2 + 0x18) = '\n';
          lVar5 = lVar5 + 0x10;
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
          if (iVar1 == (int)lVar6) {
            return;
          }
        }
      } while( true );
    }
  }
  return;
}

