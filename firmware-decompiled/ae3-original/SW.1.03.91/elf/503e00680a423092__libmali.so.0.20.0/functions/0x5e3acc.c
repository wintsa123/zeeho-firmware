// 功能：功能未能确认；函数体调用了 FUN_005df444、FUN_005e3a4c。
// rea decompile_all
// name: FUN_005e3acc
// address: 0x5e3acc
// body: available
// range: 0x5e3acc-0x5e3d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e3acc(long param_1,ulong param_2,uint param_3)

{
  long *plVar1;
  uint uVar2;
  ushort uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  code *pcVar9;
  long *plVar10;
  long lVar11;
  undefined1 auVar12 [16];
  ulong local_30;
  undefined4 local_28;
  uint local_24;
  undefined1 auStack_20 [16];
  ushort local_10;
  ushort local_e;
  
  lVar5 = *(long *)(param_1 + 0x18) + 8;
  if (*(long *)(param_1 + 0x18) == 0) {
    lVar5 = 0;
  }
  plVar1 = (long *)(param_1 + 0x4e8);
  plVar10 = *(long **)(*(long *)(param_1 + 0x20) + 0x10);
  FUN_005df444(auStack_20,
               *(undefined4 *)(*(long *)(*(long *)(param_2 + 8) + 0x28) + (ulong)param_3 * 0x20 + 4)
               ,lVar5);
  uVar6 = (ulong)local_10;
  do {
    if ((int)uVar6 == 0) {
      return;
    }
    uVar3 = *(ushort *)(uVar6 * 2 + *(long *)(param_1 + 0x5b8));
    uVar7 = (ulong)uVar3;
    if ((uint)uVar3 < *(uint *)(param_1 + 0x4f0)) {
      do {
        lVar5 = *(long *)(param_1 + 0x4e8) + uVar7 * 0x18;
        if ((((int)uVar6 == *(int *)(lVar5 + 0xc)) &&
            (uVar2 = *(uint *)(lVar5 + 0x10), uVar2 != 0xffffffff)) &&
           (*(int *)(*(long *)(param_1 + 0x4e8) + (ulong)uVar2 * 0x18 + 0x14) == -1)) {
          if ((int)uVar7 != -1) {
            auVar12 = FUN_005e3a4c(plVar1);
            plVar4 = auVar12._0_8_;
            uVar6 = auVar12._8_8_ & 0xffffffff;
            if ((plVar1 != plVar4) || (auVar12._8_4_ != -1)) {
              lVar5 = *plVar4;
              do {
                lVar11 = uVar6 * 0x18;
                uVar6 = *(ulong *)(lVar5 + lVar11);
                if (uVar6 != param_2) {
                  uVar2 = *(uint *)(lVar5 + lVar11 + 8);
                  if ((int)uVar2 < 0) {
                    uVar8 = 0;
                    local_28 = 3;
                    local_30 = param_2 & 0xfffffffffffffff9 | 6;
                  }
                  else {
                    *(byte *)(param_2 + 0xfc) = *(byte *)(param_2 + 0xfc) | 0x40;
                    local_28 = *(undefined4 *)
                                (*(long *)(*(long *)(uVar6 + 8) + 0x28) +
                                 (-(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5)
                                + 4);
                    uVar8 = *(undefined8 *)(uVar6 + 8);
                    local_30 = param_2 & 0xfffffffffffffff9;
                  }
                  local_24 = (uint)((int)uVar2 >= 0);
                  local_24 = FUN_00b38680(param_1 + 0x2a8,*(undefined8 *)(param_2 + 8),param_3,uVar8
                                         );
                  pcVar9 = *(code **)(*plVar10 + 0xf0);
                  if (pcVar9 != (code *)&LAB_005c4174) {
                    (*pcVar9)(plVar10,param_2,uVar6,&local_30);
                  }
                  FUN_00ae15c0(uVar6,&local_30,1);
                  lVar5 = *plVar4;
                }
                uVar2 = *(uint *)(lVar5 + lVar11 + 0x14);
                uVar6 = (ulong)uVar2;
              } while ((uVar2 != 0xffffffff) || (plVar1 != plVar4));
            }
          }
          break;
        }
        uVar2 = (int)uVar7 + 0x10000;
        uVar7 = (ulong)uVar2;
      } while (uVar2 < *(uint *)(param_1 + 0x4f0));
    }
    uVar3 = local_e;
    uVar6 = (ulong)local_e;
    local_10 = local_e;
    local_e = 0;
    if (uVar3 == 0) {
      FUN_005dae74(auStack_20);
      uVar6 = (ulong)local_10;
    }
  } while( true );
}

