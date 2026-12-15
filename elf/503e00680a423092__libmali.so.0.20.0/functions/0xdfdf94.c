// 功能：功能未能确认；函数体调用了 FUN_00dfd628、FUN_00e0e114。
// rea decompile_all
// name: FUN_00dfdf94
// address: 0xdfdf94
// body: available
// range: 0xdfdf94-0xdfe133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dfdf94(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  lVar4 = FUN_00dfd628();
  if (lVar4 != 0) {
    return;
  }
  lVar4 = FUN_00e0e114(param_1,param_2);
  if (lVar4 != 0) {
    return;
  }
  local_30 = FUN_00efe4a4(*(undefined8 *)(*param_1 + 0x28));
  local_18 = param_1[3];
  local_28 = param_1[2];
  local_20 = param_1[4];
  local_10 = 0;
  local_8 = 1;
  lVar4 = FUN_00da61d8(param_2,&local_30,0);
  if (lVar4 == 0) {
LAB_00dfe064:
    FUN_00dea4e4(param_1,param_2);
  }
  else {
    if (0x17 < *(byte *)(lVar4 + 0x10)) {
      uVar7 = *(ulong *)(lVar4 + 0x28);
      uVar11 = *(ulong *)(param_2 + 0x28);
      if (uVar7 != uVar11) {
        iVar6 = (int)((long *)param_1[5])[2];
        lVar10 = *(long *)param_1[5];
        if (iVar6 != 0) {
          uVar2 = iVar6 - 1;
          uVar5 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2);
          lVar9 = uVar5 * 0x10;
          if (uVar7 == *(ulong *)(lVar10 + lVar9)) {
LAB_00dfe0b4:
            lVar9 = *(long *)(lVar10 + lVar9 + 8);
            if (lVar9 != 0) {
              uVar7 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar2);
              lVar3 = uVar7 * 0x10;
              if (uVar11 != *(ulong *)(lVar10 + lVar3)) {
                if (*(ulong *)(lVar10 + lVar3) != 0xfffffffffffffff8) {
                  iVar6 = 1;
                  do {
                    uVar1 = (int)uVar7 + iVar6;
                    iVar6 = iVar6 + 1;
                    uVar7 = (ulong)(uVar1 & uVar2);
                    lVar3 = uVar7 * 0x10;
                    if (uVar11 == *(ulong *)(lVar10 + lVar3)) goto LAB_00dfe0dc;
                  } while (*(ulong *)(lVar10 + lVar3) != 0xfffffffffffffff8);
                }
                goto LAB_00dfe064;
              }
LAB_00dfe0dc:
              for (plVar8 = *(long **)(lVar10 + lVar3 + 8); plVar8 != (long *)lVar9;
                  plVar8 = (long *)*plVar8) {
                if (plVar8 == (long *)0x0) goto LAB_00dfe064;
              }
            }
          }
          else if (*(ulong *)(lVar10 + lVar9) != 0xfffffffffffffff8) {
            iVar6 = 1;
            do {
              uVar1 = (int)uVar5 + iVar6;
              iVar6 = iVar6 + 1;
              uVar5 = (ulong)(uVar1 & uVar2);
              lVar9 = uVar5 * 0x10;
              if (uVar7 == *(ulong *)(lVar10 + lVar9)) goto LAB_00dfe0b4;
            } while (*(ulong *)(lVar10 + lVar9) != 0xfffffffffffffff8);
          }
        }
      }
    }
    FUN_00dff7c8(param_1,lVar4);
  }
  return;
}

