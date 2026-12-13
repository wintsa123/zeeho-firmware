// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_0052d900
// address: 0x52d900
// body: available
// range: 0x52d900-0x52dc63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0052d900(long param_1,undefined8 param_2,long param_3,long param_4,undefined4 param_5,
            uint param_6,char param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 local_50;
  ulong local_48;
  undefined4 local_40;
  undefined8 local_38 [2];
  long local_28 [5];
  
  local_48 = 0xffffffff00000004;
  local_40 = 0xffffffff;
  if ((1 < param_6) && (local_48 = 0x600000004, param_6 != 2)) {
    local_40 = 0x1c;
  }
  if (param_7 != '\0') {
    iVar1 = FUN_0050b4a0(param_5);
    *(undefined4 *)((long)local_38 + (ulong)(iVar1 - 1) * 4 + -0x10) = 0x18;
  }
  uVar2 = FUN_0050b4a0(param_5);
  if ((*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x14) == '\0') ||
     (param_4 = FUN_004ca5a0(param_1,param_2,2,1,2), param_4 != 0)) {
    uVar3 = FUN_0050b460(*(undefined4 *)(param_4 + 0x44));
    if (uVar3 < 2) {
      uVar4 = FUN_0050b3c0(*(undefined4 *)(param_4 + 0x44),2);
      param_4 = FUN_004c0be0(param_1,param_2,0x3f,uVar4,param_4);
      if (param_4 == 0) {
        return 0;
      }
    }
    iVar1 = FUN_0050b480(*(undefined4 *)(param_3 + 0x44));
    if (iVar1 != 2) {
      uVar4 = FUN_0050b400(*(undefined4 *)(param_3 + 0x44),2);
      param_3 = FUN_004d1660(param_1,param_2,0x2b,uVar4,param_3);
      if (param_3 == 0) {
        return 0;
      }
    }
    uVar3 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
    if ((1 < uVar3) || (param_3 = FUN_004d1660(param_1,param_2,0x3f,0x10202,param_3), param_3 != 0))
    {
      if (uVar2 != 1) {
        FUN_004cd4c0(local_28);
        FUN_004cd620(local_38);
        uVar4 = FUN_0050b480(param_5);
        uVar5 = FUN_0050b460(param_5);
        uVar4 = FUN_004c1c80(param_1,uVar4,uVar5,1);
        if (uVar2 != 0) {
          lVar8 = 0;
          do {
            if (*(int *)((long)local_38 + lVar8 * 4 + -0x10) == -1) {
              uVar5 = FUN_0050b460(uVar4,param_2,0xffffffff,param_3,param_4,0xffffffff,&local_50);
              lVar6 = FUN_004ca5a0(param_1,param_2,0,1,uVar5);
              local_28[lVar8 + 2] = lVar6;
            }
            else {
              lVar6 = FUN_0052d7e0(param_1,param_2,0x10202);
              if (lVar6 == 0) {
                return 0;
              }
              lVar6 = FUN_004c0c80(param_1,param_2,0xfa,uVar4,local_50,lVar6);
              local_28[lVar8 + 2] = lVar6;
            }
            if (lVar6 == 0) {
              return 0;
            }
            *(undefined1 *)((long)local_28 + lVar8) = 0;
            *(char *)((long)local_38 + lVar8) = (char)lVar8;
            lVar6 = FUN_004d1400(param_1,param_2,param_5,local_28[0],local_28[1],lVar6);
            local_28[lVar8 + 2] = lVar6;
            if (lVar6 == 0) {
              return 0;
            }
            *(undefined1 *)((long)local_28 + lVar8) = 0xff;
            lVar8 = lVar8 + 1;
          } while ((uint)lVar8 < uVar2);
        }
        uVar7 = thunk_FUN_004d0fa0(param_1,param_2,param_5,local_38[0],local_38[1],uVar2,
                                   local_28 + 2);
        return uVar7;
      }
      lVar8 = FUN_0052d7e0(param_1,param_2,0x10202,param_3,param_4,local_48 & 0xffffffff,&local_50);
      if (lVar8 != 0) {
        uVar7 = FUN_004c0c80(param_1,param_2,0xfa,param_5,local_50,lVar8);
        return uVar7;
      }
    }
  }
  return 0;
}

