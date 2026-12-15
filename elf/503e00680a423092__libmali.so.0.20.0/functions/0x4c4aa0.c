// 功能：功能未能确认；函数体调用了 FUN_004c2da0、FUN_0053bd20。
// rea decompile_all
// name: FUN_004c4aa0
// address: 0x4c4aa0
// body: available
// range: 0x4c4aa0-0x4c4d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004c4aa0(long param_1,undefined8 param_2,long param_3,long param_4,long param_5,char param_6)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long local_30 [2];
  undefined1 auStack_20 [32];
  
  lVar4 = FUN_004c2da0(param_1,param_4);
  if ((lVar4 != 0) && (iVar2 = FUN_0053bd20(param_2,param_5,lVar4), iVar2 == 0)) {
    iVar2 = FUN_004d0a80(*(undefined8 *)(param_1 + 0x58),param_5,auStack_20);
    if (iVar2 != 0) {
      while (lVar5 = FUN_004d0ba0(auStack_20), lVar5 != 0) {
        iVar2 = *(int *)(lVar5 + 0x48);
        if (iVar2 == 0x48) {
          lVar6 = FUN_004d0400(param_1,lVar4,*(undefined4 *)(lVar5 + 0x44));
joined_r0x004c4c54:
          if (lVar6 == 0) {
            return 0;
          }
        }
        else {
          if ((param_6 != '\0') && (iVar2 == 0x44)) {
            lVar6 = FUN_004cc620(param_1,lVar4,0x4a,*(undefined4 *)(lVar5 + 0x44));
            goto joined_r0x004c4c54;
          }
          lVar6 = FUN_004c8f40(lVar4,iVar2,*(undefined4 *)(lVar5 + 0x44));
          if (lVar6 == 0) {
            return 0;
          }
          uVar8 = 0;
          while (uVar3 = FUN_004c8e60(lVar5), uVar8 < uVar3) {
            lVar7 = FUN_004c8ea0(lVar5,uVar8);
            if (lVar7 == 0) {
              return 0;
            }
            FUN_0053bac0(param_2,lVar7,local_30);
            if (local_30[0] == 0) {
              return 0;
            }
            iVar2 = FUN_004d0e60(lVar6,uVar8,local_30[0]);
            uVar8 = uVar8 + 1;
            if (iVar2 == 0) {
              return 0;
            }
          }
          *(uint *)(lVar6 + 0x40) =
               *(uint *)(lVar6 + 0x40) & 0xfffe0000 |
               *(uint *)(lVar6 + 0x40) & 1 | (*(uint *)(lVar5 + 0x40) >> 1 & 0xffff) << 1;
          uVar1 = *(undefined8 *)(lVar5 + 0xa0);
          *(undefined8 *)(lVar6 + 0x98) = *(undefined8 *)(lVar5 + 0x98);
          *(undefined8 *)(lVar6 + 0xa0) = uVar1;
          uVar1 = *(undefined8 *)(lVar5 + 0xb0);
          *(undefined8 *)(lVar6 + 0xa8) = *(undefined8 *)(lVar5 + 0xa8);
          *(undefined8 *)(lVar6 + 0xb0) = uVar1;
          if ((*(byte *)(lVar5 + 0x40) & 1) != 0) {
            FUN_004cfa80(lVar6,lVar4);
          }
          iVar2 = *(int *)(lVar5 + 0x48);
          if (iVar2 == 0x44) {
            *(long *)(*(long *)(param_4 + 0x60) + (ulong)*(uint *)(lVar6 + 0x98) * 8) = lVar6;
          }
          else if (iVar2 == 0xe1) {
            iVar2 = FUN_00513ea0(param_4 + 0x68,lVar6);
            if (iVar2 == 0) {
              return 0;
            }
          }
          else if (iVar2 == 0x42) {
            *(int *)(*(long *)(lVar5 + 0x98) + 200) = *(int *)(*(long *)(lVar5 + 0x98) + 200) + 1;
          }
        }
        iVar2 = FUN_0053bd20(param_2,lVar5,lVar6);
        if (iVar2 != 0) {
          return 0;
        }
        for (lVar5 = *(long *)(lVar5 + 0x30); lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x18)) {
          iVar2 = FUN_0053bac0(param_2,*(undefined8 *)(lVar5 + 8),local_30);
          if (iVar2 != 0) {
            return 0;
          }
          lVar7 = FUN_004c9c00(param_4,local_30[0],lVar6);
          if (lVar7 == 0) {
            return 0;
          }
        }
      }
      *(undefined4 *)(lVar4 + 0xc0) = *(undefined4 *)(param_5 + 0xc0);
      if (*(long *)(param_5 + 0xe8) != 0) {
        FUN_0053bac0(param_2,*(long *)(param_5 + 0xe8),local_30);
        *(long *)(lVar4 + 0xe8) = local_30[0];
        if (local_30[0] == 0) {
          return 0;
        }
      }
      if (*(long *)(param_5 + 0xe0) != 0) {
        FUN_0053bac0(param_2,*(long *)(param_5 + 0xe0),local_30);
        *(long *)(lVar4 + 0xe0) = local_30[0];
        if (local_30[0] == 0) {
          return 0;
        }
      }
      thunk_FUN_0053c2a0(local_30,param_3 + (long)*(int *)(param_5 + 0xc0) * 0x40);
      do {
        lVar4 = FUN_00513f20(local_30);
        if (lVar4 == 0) {
          return 1;
        }
        iVar2 = FUN_004c4aa0(param_1,param_2,param_3,param_4,lVar4,param_6);
      } while (iVar2 != 0);
    }
  }
  return 0;
}

