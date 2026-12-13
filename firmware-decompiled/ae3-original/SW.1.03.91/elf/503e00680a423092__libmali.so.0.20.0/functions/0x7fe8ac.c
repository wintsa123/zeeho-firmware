// 功能：功能未能确认；检查条件 param_2 == 4。
// rea decompile_all
// name: FUN_007fe8ac
// address: 0x7fe8ac
// body: available
// range: 0x7fe8ac-0x7fea8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007fe8ac(long *param_1,uint param_2,char param_3,int param_4,undefined8 param_5,
                 long param_6,undefined8 param_7)

{
  byte *pbVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  ulong unaff_x22;
  long lVar10;
  long lVar11;
  ulong unaff_x27;
  undefined1 auVar12 [16];
  undefined1 local_20 [12];
  undefined1 local_10 [16];
  
  uVar7 = *(undefined8 *)(param_6 + 0x10);
  uVar8 = param_2 | (int)param_1[0xe] << 3;
  if (param_3 == '\0') {
    if (((int)param_1[0xe] != 0) && ((int)*(uint *)param_1[0xd] < 0)) {
      uVar8 = uVar8 | (*(ushort *)
                        (*(long *)(*(ulong *)(*(long *)(*(long *)(*(long *)(param_6 + 0x20) + 0x28)
                                                       + 0x18) +
                                             ((ulong)*(uint *)param_1[0xd] & 0x7fffffff) * 0x10) &
                                  0xfffffffffffffff8) + 0x18) + 1) * 0x10000;
    }
  }
  else {
    uVar8 = uVar8 | param_4 << 0x10 | 0x80000000U;
  }
  local_20 = FUN_007e2ee4(param_6,uVar8,param_5,5,0,1,0);
  FUN_007fa05c(param_7,local_20);
  if (param_2 == 4) {
    lVar5 = param_1[1];
    if ((int)lVar5 != 0) {
      lVar11 = 0;
      lVar10 = 0;
      do {
        pbVar1 = (byte *)(param_1[10] + lVar10);
        lVar10 = lVar10 + 1;
        puVar2 = (undefined4 *)(param_1[0xd] + lVar11);
        lVar11 = lVar11 + 4;
        unaff_x22 = unaff_x22 & 0xffffffffffffff00 | (ulong)*pbVar1;
        auVar12 = FUN_007d8e58(param_6,*puVar2,unaff_x22,0);
        local_10 = auVar12;
        FUN_007fe780(param_7,local_10);
      } while ((int)lVar5 != (int)lVar10);
      return;
    }
  }
  else {
    lVar5 = param_1[1];
    if ((int)lVar5 != 0) {
      lVar11 = 0;
      lVar10 = 0;
      uVar8 = 0;
      do {
        iVar6 = FUN_007f6154(uVar7,*(undefined8 *)(param_6 + 0x30),
                             *(undefined8 *)(*param_1 + lVar11),
                             ((undefined8 *)(*param_1 + lVar11))[1]);
        bVar4 = *(byte *)(param_1[10] + lVar10);
        if (iVar6 != 0) {
          uVar3 = iVar6 + uVar8;
          uVar9 = uVar8;
          do {
            unaff_x27 = unaff_x27 & 0xffffffffffffff00 | (ulong)bVar4;
            uVar8 = uVar9 + 1;
            auVar12 = FUN_007d8e58(param_6,*(undefined4 *)(param_1[0xd] + (ulong)uVar9 * 4),
                                   unaff_x27,0);
            local_10 = auVar12;
            FUN_007fe780(param_7,local_10);
            uVar9 = uVar8;
          } while (uVar8 != uVar3);
        }
        lVar10 = lVar10 + 1;
        lVar11 = lVar11 + 0x10;
      } while ((int)lVar5 != (int)lVar10);
    }
  }
  return;
}

