// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0067d6f8
// address: 0x67d6f8
// body: available
// range: 0x67d6f8-0x67d9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0067d6f8(long param_1,undefined8 param_2,ulong *param_3,ulong *param_4)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint *puVar12;
  uint local_8c;
  long local_78;
  uint local_70;
  uint local_6c;
  void *local_68 [3];
  undefined1 auStack_50 [16];
  void *local_40;
  undefined1 auStack_28 [8];
  undefined8 local_20;
  void *local_18;
  
  FUN_01008da0(&local_78,"eval_regp",9,"Eval Register pressure",0x16,DAT_013e0018,
               *(undefined8 *)(DAT_013e0018 + -0x18),&DAT_01213000,DAT_013e0008,
               *(undefined8 *)(DAT_013e0008 + -0x18),DAT_013f9cf8);
  if (param_3 == param_4) {
    local_8c = 0;
  }
  else {
    uVar6 = FUN_0067c528(param_1 + 0x10c0,param_2,param_3,param_4);
    FUN_0067a488(auStack_50,uVar6);
    local_8c = FUN_0067d5ec(auStack_28);
    FUN_0067962c(local_68,auStack_28,*(undefined8 *)(param_1 + 0x20));
    uVar11 = local_8c;
    do {
      param_4 = (ulong *)(*param_4 & 0xfffffffffffffff8);
      if ((param_4 == (ulong *)0x0) || (((uint)*param_4 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)param_4 + 0x36) >> 2 & 1) != 0) {
          param_4 = (ulong *)(*param_4 & 0xfffffffffffffff8);
        }
      }
      puVar12 = (uint *)param_4[5];
      uVar7 = FUN_00a5a2a0(param_4);
      puVar1 = puVar12 + (uVar7 & 0xffffffff) * 8;
      for (; puVar12 != puVar1; puVar12 = puVar12 + 8) {
        uVar9 = puVar12[1];
        if (((int)uVar9 < 1) ||
           ((*(ulong *)((long)local_68[0] + (ulong)(uVar9 >> 6) * 8) >> (uVar9 & 0x3f) & 1) == 0)) {
          FUN_00679938(&local_70,uVar9,*puVar12 >> 8 & 0xfff,local_20);
          iVar4 = FUN_00679e40(auStack_28,&local_70,1);
          uVar11 = uVar11 - iVar4;
        }
      }
      uVar10 = param_4[5];
      uVar7 = FUN_00a5a2a0(param_4);
      puVar12 = (uint *)(uVar10 + (uVar7 & 0xffffffff) * 0x20);
      puVar1 = (uint *)(param_4[5] + (ulong)(uint)param_4[6] * 0x20);
      if (puVar12 != puVar1) {
        do {
          if (((char)*puVar12 == '\0') && ((*puVar12 & 0x1000000) == 0)) {
            iVar4 = 0;
            FUN_00679938(&local_70,puVar12[1],*puVar12 >> 8 & 0xfff,local_20);
            uVar9 = local_70;
            uVar8 = local_6c;
            if (local_6c != local_70) {
              do {
                pvVar3 = local_18;
                uVar2 = uVar9 >> 6;
                uVar10 = 1L << (uVar9 & 0x3f);
                uVar7 = *(ulong *)((long)local_18 + (ulong)uVar2 * 8);
                if (((uVar7 >> (uVar9 & 0x3f) & 1) == 0) &&
                   ((uVar10 & *(ulong *)(*(long *)(param_1 + 0x10a8) + (ulong)uVar2 * 8)) == 0)) {
                  iVar5 = FUN_00679cd4(auStack_28,uVar9);
                  iVar4 = iVar4 + iVar5;
                  *(ulong *)((long)pvVar3 + (ulong)uVar2 * 8) = uVar7 | uVar10;
                  uVar8 = local_6c;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 != uVar8);
            }
            uVar11 = uVar11 + iVar4;
          }
          puVar12 = puVar12 + 8;
        } while (puVar1 != puVar12);
      }
      if (local_8c < uVar11) {
        local_8c = uVar11;
      }
    } while (param_3 != param_4);
    free(local_68[0]);
    free(local_18);
    free(local_40);
  }
  if (local_78 != 0) {
    FUN_01008760();
  }
  return local_8c;
}

