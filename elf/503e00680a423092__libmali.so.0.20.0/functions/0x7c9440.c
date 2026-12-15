// 功能：功能未能确认；函数体调用了 FUN_00b44b3c、FUN_00b45f20。
// rea decompile_all
// name: FUN_007c9440
// address: 0x7c9440
// body: available
// range: 0x7c9440-0x7c964b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_007c9440(char *param_1,long param_2,byte *param_3)

{
  char cVar1;
  undefined1 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  byte bVar5;
  undefined8 uVar6;
  undefined1 auStack_18 [8];
  char local_10;
  undefined8 local_8;
  
  bVar5 = *param_3;
  if (bVar5 == 0) {
    cVar1 = FUN_00b44b3c(param_3);
    if (cVar1 == '\0') goto LAB_007c957c;
    uVar6 = *(undefined8 *)(param_2 + 0x30);
    uVar2 = FUN_00b45f20(param_3);
    bVar5 = *param_3;
    uVar4 = extraout_x1;
    if (bVar5 != 0) goto LAB_007c94b8;
    uVar3 = FUN_00b44b50(param_3);
    uVar3 = uVar3 >> 1 & 0x7fffffff;
LAB_007c9548:
    local_10 = FUN_005c820c(uVar2,uVar3);
  }
  else {
    if (0x68 < (byte)(bVar5 - 0xe)) {
LAB_007c957c:
      FUN_00b2b05c(auStack_18,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x30),
                   *(undefined8 *)param_3,*(undefined8 *)(param_3 + 8));
      goto LAB_007c9598;
    }
    uVar6 = *(undefined8 *)(param_2 + 0x30);
    if (bVar5 < 0x54) {
      if (bVar5 < 0x4e) {
        if (bVar5 < 0x3b) {
          if (bVar5 < 0x34) {
            if (0x2b < bVar5) goto LAB_007c9644;
            if (bVar5 < 0x23) {
              if (bVar5 < 0x19) goto LAB_007c960c;
              goto LAB_007c94b0;
            }
LAB_007c95e8:
            uVar2 = 4;
          }
          else {
LAB_007c95e0:
            uVar2 = 6;
          }
        }
        else {
          if (0x47 < bVar5) goto LAB_007c95e8;
          if (bVar5 < 0x42) {
            uVar2 = 7;
            if (bVar5 != 0x3b) {
LAB_007c960c:
              uVar2 = 2;
            }
          }
          else {
LAB_007c94b0:
            uVar2 = 3;
          }
        }
      }
      else {
LAB_007c9644:
        uVar2 = 5;
      }
    }
    else {
      if (bVar5 < 0x6b) {
        if (100 < bVar5) {
LAB_007c961c:
          uVar2 = 10;
          goto LAB_007c94b4;
        }
        if (0x5e < bVar5) {
LAB_007c963c:
          uVar2 = 9;
          goto LAB_007c94b4;
        }
        if (bVar5 < 0x5a) goto LAB_007c95e0;
      }
      else {
        if (0x72 < bVar5) {
          if (0x76 < bVar5) goto LAB_007c960c;
          goto LAB_007c961c;
        }
        if (0x6d < bVar5) goto LAB_007c963c;
      }
      uVar2 = 8;
    }
LAB_007c94b4:
    uVar4 = 0;
LAB_007c94b8:
    uVar3 = FUN_005c80c4(param_3);
    uVar3 = uVar3 >> 1 & 0x7fffffff;
    if ((0xb < (byte)(bVar5 + 0x95)) && (0x1d < (byte)(bVar5 - 0x3c))) goto LAB_007c9548;
    local_10 = FUN_0071b1b8(uVar2,uVar3);
  }
  local_8 = 0;
  if (local_10 == '\0') {
    local_10 = FUN_00b45044(uVar6,uVar2,uVar4,uVar3);
    local_8 = extraout_x1_00;
  }
LAB_007c9598:
  *param_1 = local_10;
  param_1[0x10] = local_10;
  *(undefined8 *)(param_1 + 8) = local_8;
  *(undefined8 *)(param_1 + 0x18) = local_8;
  return param_1;
}

