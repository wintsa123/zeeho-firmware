// 功能：功能未能确认；函数体调用了 FUN_0050c500、FUN_0050c860。
// rea decompile_all
// name: FUN_004c39c0
// address: 0x4c39c0
// body: available
// range: 0x4c39c0-0x4c3beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004c39c0(long param_1,undefined1 *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong extraout_x1;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  lVar7 = *(long *)(param_1 + 0x88);
  if (*(int *)(*(long *)(lVar7 + 0x298) + 0x10) != 0) {
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = 0;
      lVar7 = *(long *)(param_1 + 0x88);
    }
    plVar8 = *(long **)(lVar7 + 0x290);
    if (plVar8 != (long *)0x0) {
      do {
        FUN_0050c500(*(undefined8 *)(lVar7 + 0x288),plVar8[1],0,0);
        FUN_0050c500(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x288),plVar8[1],1,0);
        plVar8 = (long *)*plVar8;
        lVar7 = *(long *)(param_1 + 0x88);
      } while (plVar8 != (long *)0x0);
      plVar8 = *(long **)(lVar7 + 0x290);
      if (plVar8 != (long *)0x0) {
        do {
          uVar10 = plVar8[1];
          uVar3 = FUN_0050c860(*(undefined8 *)(lVar7 + 0x288));
          uVar9 = (ulong)(uVar3 & 0x1f);
          uVar2 = uVar3 >> 5;
          FUN_004c3220(uVar10,auStack_40);
          while (lVar7 = FUN_004c3260(auStack_40), lVar7 != 0) {
            FUN_004d0b00(lVar7,auStack_20);
            uVar6 = extraout_x1;
            while (lVar7 = FUN_004d0ba0(auStack_20,uVar6), lVar7 != 0) {
              uVar6 = (ulong)*(uint *)(lVar7 + 0x48);
              if (*(uint *)(lVar7 + 0x48) == 0x42) {
                lVar1 = *(long *)(lVar7 + 0x98) + 4;
                uVar6 = uVar10;
                if (*(uint *)(lVar1 + uVar9) != uVar2) {
                  auVar11 = FUN_0050c240(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x288),uVar10,
                                         *(long *)(lVar7 + 0x98),0);
                  uVar6 = auVar11._8_8_;
                  if (auVar11._0_8_ == 0) {
                    return 0;
                  }
                  if (uVar2 != *(uint *)(lVar1 + uVar9)) {
                    *(uint *)(lVar1 + uVar9) = uVar2;
                  }
                }
              }
            }
          }
          lVar7 = *(long *)(*(long *)(param_1 + 0x88) + 0x288);
          *(ushort *)(lVar7 + 8) =
               *(ushort *)(lVar7 + 8) & ((ushort)(1 << ((uVar3 & 0x1f) >> 2)) ^ 0xffff);
          plVar8 = (long *)*plVar8;
          lVar7 = *(long *)(param_1 + 0x88);
        } while (plVar8 != (long *)0x0);
      }
    }
    uVar9 = FUN_0050c860(*(undefined8 *)(lVar7 + 0x288));
    uVar10 = FUN_0050c860(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x288));
    plVar8 = *(long **)(*(long *)(param_1 + 0x88) + 0x290);
    *(undefined8 *)(*(long *)(param_1 + 0x88) + 0x290) = 0;
    for (; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
      if ((*(char *)(plVar8[1] + 0xe0) != '\0') &&
         (iVar4 = FUN_004c32e0(param_1,plVar8[1],uVar9 & 0xffffffff,uVar10 & 0xffffffff,param_2),
         iVar4 == 0)) {
        return 0;
      }
    }
    lVar7 = *(long *)(*(long *)(param_1 + 0x88) + 0x288);
    *(ushort *)(lVar7 + 8) =
         *(ushort *)(lVar7 + 8) & ((ushort)(1 << ((uVar9 & 0xffffffff) >> 2 & 7)) ^ 0xffff);
    lVar7 = *(long *)(*(long *)(param_1 + 0x88) + 0x288);
    *(ushort *)(lVar7 + 8) =
         *(ushort *)(lVar7 + 8) & ((ushort)(1 << ((uVar10 & 0xffffffff) >> 2 & 7)) ^ 0xffff);
    lVar7 = *(long *)(param_1 + 0x88);
    uVar5 = FUN_003d5540(*(undefined8 *)(lVar7 + 0x290));
    *(undefined8 *)(lVar7 + 0x290) = uVar5;
  }
  return 1;
}

