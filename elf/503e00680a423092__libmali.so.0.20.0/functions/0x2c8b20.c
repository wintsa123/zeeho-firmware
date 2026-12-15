// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002c8b20
// address: 0x2c8b20
// body: available
// range: 0x2c8b20-0x2c8c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002c8b20(ulong param_1,int param_2,long param_3)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long local_8;
  
  if (param_2 < 0) {
    param_1 = FUN_002b8d80(param_1,2,0x40);
  }
  else if (param_2 != 0) {
    if (param_3 == 0) {
      param_1 = FUN_002b8d80(param_1,2,0x3b);
    }
    else {
      lVar5 = *(long *)(param_1 + 0x28);
      __mutex = (pthread_mutex_t *)(lVar5 + 0x800);
      lVar4 = 0;
      FUN_00284920(param_1 + 0x3618);
      pthread_mutex_lock(__mutex);
      do {
        while( true ) {
          iVar1 = *(int *)(param_3 + lVar4 * 4);
          if (((iVar1 != 0) && (iVar2 = FUN_0053bac0(lVar5 + 0xe38,iVar1,&local_8), iVar2 == 0)) &&
             (local_8 != 0)) break;
          lVar4 = lVar4 + 1;
          FUN_00284e00(__mutex,iVar1);
          if (param_2 <= (int)lVar4) goto LAB_002c8c24;
        }
        uVar3 = *(uint *)(local_8 + 0x68) >> 8;
        if ((uVar3 & 1) != 0) {
          *(uint *)(local_8 + 0x68) = *(uint *)(local_8 + 0x68) & 0xfffdfeff;
        }
        FUN_00285280(local_8,param_1,FUN_002d1520);
        FUN_00284e00(__mutex,iVar1);
        if ((uVar3 & 1) != 0) {
          pthread_mutex_unlock(__mutex);
          FUN_00312080(iVar1,*(undefined8 *)(param_1 + 0x28));
          pthread_mutex_lock(__mutex);
        }
        lVar4 = lVar4 + 1;
      } while ((int)lVar4 < param_2);
LAB_002c8c24:
      uVar3 = pthread_mutex_unlock(__mutex);
      param_1 = (ulong)uVar3;
    }
  }
  return param_1;
}

