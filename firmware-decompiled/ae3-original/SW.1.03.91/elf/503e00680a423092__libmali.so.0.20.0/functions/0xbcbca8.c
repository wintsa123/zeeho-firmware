// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00bcbca8
// address: 0xbcbca8
// body: available
// range: 0xbcbca8-0xbcbdff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bcbca8(long *param_1)

{
  undefined1 *__s2;
  undefined1 *__s2_00;
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 *local_c0;
  uint local_b8;
  undefined1 auStack_b0 [32];
  undefined1 *local_90;
  uint local_88;
  undefined1 auStack_80 [32];
  undefined1 *local_60 [2];
  undefined1 auStack_50 [32];
  undefined1 *local_30;
  undefined1 auStack_20 [32];
  
  uVar3 = FUN_00bcb3c4();
  FUN_00bcbc38(&local_c0,uVar3);
  uVar3 = FUN_00bcb324();
  FUN_00bcbc38(local_60,uVar3);
  __s2_00 = local_90;
  __s2 = local_c0;
  puVar4 = (undefined8 *)*param_1;
  puVar5 = (undefined8 *)param_1[1];
  if (puVar4 != puVar5) {
    do {
      if (((local_b8 == *(uint *)(puVar4 + 1)) &&
          (iVar2 = memcmp((void *)*puVar4,__s2,(ulong)local_b8 << 3), iVar2 == 0)) &&
         (*(uint *)(puVar4 + 7) == local_88)) {
        iVar2 = memcmp((void *)puVar4[6],__s2_00,(ulong)local_88 << 3);
        if (iVar2 != 0) {
          cVar1 = FUN_00bcafe8(puVar4,local_60);
          goto joined_r0x00bcbd2c;
        }
      }
      else {
        cVar1 = FUN_00bcafe8(puVar4,local_60);
joined_r0x00bcbd2c:
        if (cVar1 == '\0') break;
      }
      puVar4 = puVar4 + 0xc;
      *param_1 = (long)puVar4;
    } while (puVar4 != puVar5);
  }
  if (local_30 != auStack_20) {
    free(local_30);
  }
  if (local_60[0] != auStack_50) {
    free(local_60[0]);
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  if (local_c0 != auStack_b0) {
    free(local_c0);
  }
  return;
}

