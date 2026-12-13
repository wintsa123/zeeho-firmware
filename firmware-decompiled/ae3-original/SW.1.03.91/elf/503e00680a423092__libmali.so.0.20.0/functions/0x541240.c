// 功能：功能未能确认；可见对 pthread_mutex_destroy、fclose 的调用。
// rea decompile_all
// name: FUN_00541240
// address: 0x541240
// body: available
// range: 0x541240-0x54144b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00541240(uint *param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  *(undefined4 *)(param_2 + 0x1c4) = 0;
  uVar9 = (ulong)param_3;
  uVar2 = param_1[1];
  uVar3 = (&DAT_01362b38)[uVar9 * 10];
  puVar7 = (&PTR_s_mali_out_01362b40)[uVar9 * 5];
  uVar1 = uVar3 & (*param_1 ^ 0xffffffff);
  *(uint *)(param_2 + 0xa0) = uVar1;
  *(undefined **)(param_2 + 0x1a8) = puVar7;
  *(uint *)(param_2 + 0x1b0) = param_3;
  FUN_00540d80(param_2 + 0xa0);
  uVar4 = *(uint *)(param_2 + 0xa4);
  if (uVar4 != uVar1) {
    uVar6 = FUN_0053f240(3);
    FUN_0053f360(&DAT_011cafa8,uVar6,"In file: ../cdbg/src/mali_cdbg_channels.c  line: 648",
                 "cdbgp_channel_open",
                 "Initing dest bitpattern 0x%x for channel %d: failed dests bitpattern is 0x%x. Some debug output may not appear from this channel."
                 ,uVar1,param_3,uVar1 & (uVar4 ^ 0xffffffff));
  }
  *(uint *)(param_2 + 0x1c0) = uVar3 & uVar2;
  *(uint **)(param_2 + 0x1b8) = param_1;
  lVar10 = uVar9 * 0x28;
  uVar8 = *(ulong *)(&DAT_01362b28 + lVar10);
  iVar5 = FUN_00542220(param_2,uVar8 & 0xffffffff,*(undefined4 *)(&DAT_01362b20 + lVar10),uVar9);
  if (iVar5 == 0) {
    uVar9 = *(ulong *)(&DAT_01362b30 + lVar10);
    *(int *)(param_2 + 0x98) = (int)uVar8;
    uVar6 = FUN_00542120(param_2,uVar9 & 0xffffffff);
    if ((int)uVar6 == 0) {
      *(int *)(param_2 + 0x1c4) = (int)uVar9;
      return uVar6;
    }
    FUN_005421a0(param_2);
    thunk_FUN_00542de0(param_2);
  }
  else {
    FUN_005421a0(param_2);
  }
  uVar1 = *(uint *)(param_2 + 0xa4);
  if ((uVar1 >> 3 & 1) != 0) {
    pthread_mutex_destroy((pthread_mutex_t *)(param_2 + 0x178));
    FUN_00540aa0(param_2 + 0x168);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    pthread_mutex_destroy((pthread_mutex_t *)(param_2 + 0x138));
    fclose((FILE *)**(undefined8 **)(param_2 + 0x128));
  }
  if ((uVar1 >> 1 & 1) != 0) {
    pthread_mutex_destroy((pthread_mutex_t *)(param_2 + 0xf8));
    fflush((FILE *)**(undefined8 **)(param_2 + 0xe8));
  }
  if ((uVar1 & 1) != 0) {
    pthread_mutex_destroy((pthread_mutex_t *)(param_2 + 0xb8));
    fflush((FILE *)**(undefined8 **)(param_2 + 0xa8));
  }
  *(undefined4 *)(param_2 + 0xa4) = 0;
  *(undefined4 *)(param_2 + 0xa0) = 0;
  return 3;
}

