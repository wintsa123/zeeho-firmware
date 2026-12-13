// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00df63ac
// address: 0xdf63ac
// body: available
// range: 0xdf63ac-0xdf65d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df63ac(long *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  undefined1 *local_b0;
  undefined1 *puStack_a8;
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined1 *local_80;
  undefined1 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined1 auStack_60 [8];
  undefined4 local_58 [2];
  undefined8 local_50;
  undefined4 *local_48;
  undefined4 *local_40;
  undefined8 local_38;
  undefined1 auStack_30 [8];
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined8 local_8;
  
  uVar2 = *(uint *)(param_1 + 1);
  if (1 < uVar2) {
    local_48 = local_58;
    local_18 = local_28;
    local_58[0] = 0;
    local_50 = 0;
    local_38 = 0;
    local_28[0] = 0;
    local_20 = 0;
    local_8 = 0;
    local_88 = param_2;
    local_40 = local_48;
    local_10 = local_18;
    if (uVar2 == 2) {
      puVar10 = (undefined8 *)*param_1;
      iVar5 = FUN_00deb188(auStack_60,auStack_30,param_2,puVar10[1],*puVar10,param_3,0);
      if (iVar5 < 0) {
        uVar9 = *puVar10;
        *puVar10 = puVar10[1];
        puVar10[1] = uVar9;
      }
    }
    else {
      lVar12 = *param_1;
      local_70 = &local_88;
      lVar11 = (long)((ulong)uVar2 * 8) >> 3;
      lVar7 = lVar12 + (ulong)uVar2 * 8;
      local_80 = auStack_60;
      local_78 = auStack_30;
      local_68 = param_3;
      do {
        pvVar6 = operator_new(lVar11 << 3,(nothrow_t *)&std::nothrow);
        if (pvVar6 != (void *)0x0) {
          local_b0 = local_80;
          puStack_a8 = local_78;
          local_a0 = local_70;
          uStack_98 = local_68;
          FUN_00df6280(lVar12,lVar7,pvVar6,lVar11,&local_b0);
          goto LAB_00df647c;
        }
        lVar11 = lVar11 >> 1;
      } while (lVar11 != 0);
      local_b0 = local_80;
      puStack_a8 = local_78;
      local_a0 = local_70;
      uStack_98 = local_68;
      FUN_00df5ae8(lVar12,lVar7,&local_b0);
LAB_00df647c:
      operator_delete(pvVar6,(nothrow_t *)&std::nothrow);
      uVar2 = *(uint *)(param_1 + 1);
      uVar8 = 0;
      if (uVar2 != 2) {
        do {
          lVar7 = *param_1;
          uVar1 = (int)uVar8 + 1;
          lVar11 = *(long *)(lVar7 + uVar8 * 8);
          sVar3 = *(short *)(lVar11 + 0x18);
          if (uVar2 == uVar1) {
            uVar8 = (ulong)uVar2;
          }
          else {
            lVar12 = *(long *)(lVar7 + (ulong)uVar1 * 8);
            sVar4 = *(short *)(lVar12 + 0x18);
            uVar8 = (ulong)uVar1;
            while (sVar4 == sVar3) {
              if (lVar12 == lVar11) {
                uVar9 = *(undefined8 *)(lVar7 + uVar8 * 8);
                iVar5 = (int)uVar8;
                *(long *)(lVar7 + uVar8 * 8) = lVar11;
                uVar8 = (ulong)(iVar5 + 1);
                *(undefined8 *)(lVar7 + (ulong)uVar1 * 8) = uVar9;
                if (iVar5 == uVar2 - 2) {
                  FUN_00de6700(auStack_30,local_20);
                  FUN_00de65a0(auStack_60,local_50);
                  return;
                }
              }
              uVar1 = uVar1 + 1;
              if (uVar2 == uVar1) break;
              lVar7 = *param_1;
              lVar12 = *(long *)(lVar7 + (ulong)uVar1 * 8);
              sVar4 = *(short *)(lVar12 + 0x18);
            }
          }
        } while (uVar2 - 2 != (int)uVar8);
      }
    }
    FUN_00de6700(auStack_30,local_20);
    FUN_00de65a0(auStack_60,local_50);
  }
  return;
}

