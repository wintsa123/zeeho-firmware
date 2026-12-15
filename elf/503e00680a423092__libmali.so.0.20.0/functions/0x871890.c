// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_00871890
// address: 0x871890
// body: available
// range: 0x871890-0x871b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00871890(long *param_1,long param_2,uint param_3,byte *param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  char local_10 [8];
  undefined8 local_8;
  
  if ((param_2 != 0) && ((param_5 & 7) == 0)) {
    bVar1 = *param_4;
    if (bVar1 == 0) {
      uVar4 = FUN_00b44b5c();
    }
    else {
      uVar4 = FUN_005c814c(param_4);
    }
    if (((7 < uVar4) && ((uVar4 - 1 & uVar4) == 0)) && ((*(byte *)(param_2 + 0x1a) >> 3 & 1) == 0))
    {
      local_10[0] = *(char *)(param_2 + 0x50);
      local_8 = *(undefined8 *)(param_2 + 0x58);
      if (local_10[0] == '\0') {
        uVar4 = FUN_00b44b5c(local_10);
      }
      else {
        uVar4 = FUN_005c814c(local_10);
      }
      if (bVar1 == 0) {
        uVar5 = FUN_00b44b5c();
      }
      else {
        uVar5 = FUN_005c814c(param_4);
      }
      if (uVar5 <= uVar4) {
        if (param_5 != 0) {
          lVar11 = param_1[1];
          uVar12 = *(undefined8 *)(*param_1 + 0x30);
          uVar8 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
          uVar7 = FUN_00a7a5a8(*(undefined8 *)(param_2 + 0x60));
          cVar3 = FUN_00b2e394(lVar11,uVar12,uVar8,*(undefined8 *)param_4,
                               *(undefined8 *)(param_4 + 8),uVar7,param_5 >> 3,0);
          if (cVar3 == '\0') {
            return 0;
          }
        }
        lVar10 = *(long *)(param_2 + 0x20);
        lVar11 = 0x50;
        if (*(short *)(param_2 + 0x18) != 0xcb) {
          lVar11 = 0x28;
        }
        cVar3 = *(char *)(*(long *)(*(long *)(lVar10 + lVar11) + 0x28) +
                         (ulong)*(uint *)(lVar10 + lVar11 + 8) * 0x10);
        if ((cVar3 != 'z') && (cVar3 != '\0')) {
          if (*(short *)(param_2 + 0x18) == 0xca) {
            cVar3 = FUN_007c9100(param_2,1,0);
            if (cVar3 != '\0') {
              if ((char)param_1[3] != '\0') {
                if (*param_4 == 0) {
                  return 0;
                }
                if (**(byte **)(param_2 + 0x28) == 0) {
                  return 0;
                }
                if (((int)(uint)*(ushort *)
                                 (param_1[1] +
                                  ((ulong)**(byte **)(param_2 + 0x28) * 0x7c + (ulong)*param_4 +
                                  0x4000) * 2 + 0xf54) >> ((param_3 & 7) << 2) & 0xfU) != 0) {
                  return 0;
                }
              }
              if (*(ushort *)(param_2 + 0x3a) < 3) {
                if ((*(byte *)(param_2 + 0x1b) >> 2 & 3) != 0) {
                  local_8 = *(undefined8 *)(param_2 + 0x58);
                  local_10[0] = *(char *)(param_2 + 0x50);
                  uVar4 = FUN_0062f470(local_10);
                  iVar6 = FUN_0062f470(param_4);
                  if (uVar4 < iVar6 + param_5) {
                    return 0;
                  }
                }
                    /* WARNING: Could not recover jumptable at 0x00871b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                uVar9 = (**(code **)(*(long *)param_1[1] + 0x1b8))
                                  ((long *)param_1[1],param_2,param_3,*(undefined8 *)param_4,
                                   *(undefined8 *)(param_4 + 8));
                return uVar9;
              }
            }
          }
          else {
            local_10[0] = *(char *)(param_2 + 0x50);
            local_8 = *(undefined8 *)(param_2 + 0x58);
            if (local_10[0] == '\0') {
              uVar4 = FUN_00b44b5c(local_10);
            }
            else {
              uVar4 = FUN_005c814c(local_10);
            }
            bVar1 = *param_4;
            if (bVar1 == 0) {
              iVar6 = FUN_00b44b5c();
            }
            else {
              iVar6 = FUN_005c814c(param_4);
            }
            if (iVar6 + param_5 <= uVar4) {
              if ((char)param_1[3] == '\0') {
                return 1;
              }
              bVar2 = *(byte *)(*(long *)(*(long *)(lVar10 + 0x28) + 0x28) +
                               (ulong)*(uint *)(lVar10 + 0x30) * 0x10);
              if (((bVar2 != 0) && (*(long *)(param_1[1] + ((long)(int)(uint)bVar2 + 0xe) * 8) != 0)
                  ) && (bVar1 != 0)) {
                return (ulong)(*(char *)(param_1[1] + (ulong)bVar2 * 0x7c + (ulong)bVar1 + 0x10774)
                              == '\0');
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

