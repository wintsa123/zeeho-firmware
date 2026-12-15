// 功能：功能未能确认；可见将 1 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00872e9c
// address: 0x872e9c
// body: available
// range: 0x872e9c-0x873177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00872e9c(long *param_1,long param_2,uint param_3,uint param_4,int param_5,char param_6)

{
  ushort uVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long local_30;
  long lStack_28;
  char local_20;
  long local_18;
  long local_10;
  char local_8;
  
  if (param_5 != 10) {
    if (param_6 == '\0') {
      cVar3 = FUN_007c9100(param_2,1,param_3);
      if (cVar3 == '\0') goto LAB_00872fc0;
      cVar3 = *(char *)(*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10);
      local_10 = *(long *)(*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10 + 8);
      local_18 = CONCAT71(local_18._1_7_,cVar3);
    }
    else {
      cVar3 = *(char *)(*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10);
      local_10 = *(long *)(*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10 + 8);
      local_18 = CONCAT71(local_18._1_7_,cVar3);
    }
    if (cVar3 == '\0') {
      uVar4 = FUN_00b44b5c(&local_18);
    }
    else {
      uVar4 = FUN_005c814c(&local_18);
    }
    if ((uVar4 & 7) == 0) {
      uVar1 = *(ushort *)(param_2 + 0x18);
      if (uVar1 == 0x8d) {
        FUN_00872e9c(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1]
                     ,~param_4 + (uVar4 >> 3),param_5 + 1,0);
        return param_1;
      }
      if (uVar1 < 0x8e) {
        if (uVar1 == 0x83) {
          FUN_00872e9c(&local_30,**(undefined8 **)(param_2 + 0x20),
                       (*(undefined8 **)(param_2 + 0x20))[1],param_4,param_5 + 1,0);
          if ((local_20 != '\0') &&
             (FUN_00872e9c(&local_18,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),param_4,param_5 + 1,0),
             local_8 != '\0')) {
            if (local_30 == 0) {
              *(undefined1 *)(param_1 + 2) = 1;
              *param_1 = local_18;
              param_1[1] = local_10;
              return param_1;
            }
            if (local_18 == 0) {
              *(char *)(param_1 + 2) = local_20;
              if (local_20 == '\0') {
                return param_1;
              }
              *param_1 = local_30;
              param_1[1] = lStack_28;
              return param_1;
            }
          }
        }
        else if (uVar1 == 0x86) {
          puVar7 = *(undefined8 **)(param_2 + 0x20);
          sVar2 = *(short *)(puVar7[5] + 0x18);
          if ((sVar2 == 10) || (sVar2 == 0x21)) {
            lVar5 = *(long *)(puVar7[5] + 0x50);
            puVar6 = *(undefined8 **)(lVar5 + 0x18);
            if (0x40 < *(uint *)(lVar5 + 0x20)) {
              puVar6 = (undefined8 *)*puVar6;
            }
            if (((ulong)puVar6 & 7) == 0) {
              if ((ulong)puVar6 >> 3 <= (ulong)param_4) {
                FUN_00872e9c(param_1,*puVar7,puVar7[1],param_4 - (int)((ulong)puVar6 >> 3),
                             param_5 + 1,0);
                return param_1;
              }
              goto LAB_00872f68;
            }
          }
        }
      }
      else if (0x9b < uVar1) {
        if (uVar1 < 0x9f) {
          local_18 = **(long **)(param_2 + 0x20);
          local_10 = (*(long **)(param_2 + 0x20))[1];
          uVar4 = FUN_0071b450(&local_18);
          if ((uVar4 & 7) == 0) {
            if (param_4 < uVar4 >> 3) {
              FUN_00872e9c(param_1,local_18,local_10,param_4,param_5 + 1,0);
              return param_1;
            }
            if (*(short *)(param_2 + 0x18) == 0x9d) {
LAB_00872f68:
              *param_1 = 0;
              *(undefined1 *)(param_1 + 2) = 1;
              *(undefined4 *)(param_1 + 1) = 0;
              return param_1;
            }
          }
        }
        else if (((uVar1 == 0xca) && ((*(byte *)(param_2 + 0x1a) >> 3 & 1) == 0)) &&
                ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0)) {
          local_10 = *(undefined8 *)(param_2 + 0x58);
          local_18 = CONCAT71(local_18._1_7_,*(undefined1 *)(param_2 + 0x50));
          uVar4 = FUN_0062f470(&local_18);
          if ((uVar4 & 7) == 0) {
            if (param_4 < uVar4 >> 3) {
              *param_1 = param_2;
              *(undefined1 *)(param_1 + 2) = 1;
              *(uint *)(param_1 + 1) = param_4;
              return param_1;
            }
            if ((*(byte *)(param_2 + 0x1b) >> 2 & 3) == 3) goto LAB_00872f68;
          }
        }
      }
    }
  }
LAB_00872fc0:
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

