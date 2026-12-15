// 功能：功能未能确认；根据 (long)(char)pbVar9[uVar3] * 4 + 0xd2f234 分派处理分支。
// rea decompile_all
// name: FUN_00d2f17c
// address: 0xd2f17c
// body: available
// range: 0xd2f17c-0xd2f45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d2f17c(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                  undefined8 param_5)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  long local_10;
  long local_8;
  
  if (1 < *(byte *)(param_1 + 8) - 0xd) {
    local_10 = 0;
    local_8 = 0;
    lVar4 = FUN_00e425e8(param_3,&local_10,param_5);
    lVar5 = FUN_00e425e8(param_2,&local_8,param_5);
    if (lVar4 == lVar5) {
      lVar4 = 1;
      pbVar9 = &switchD_00d2f230::switchdataD_012a9a14;
LAB_00d2f1f4:
      uVar3 = *(byte *)(param_1 + 8) - 1;
      if (uVar3 < 0x10) {
        switch((long)(char)pbVar9[uVar3] * 4 + 0xd2f234) {
        default:
          goto switchD_00d2f230_caseD_d2f204;
        case 0xd2f234:
          uVar6 = 0x20;
          break;
        case 0xd2f2a8:
          uVar6 = FUN_00e9f3a8(param_5,*(uint *)(param_1 + 8) >> 8);
          uVar6 = (uVar6 & 0x1fffffff) << 3;
          break;
        case 0xd2f2c0:
          pbVar10 = *(byte **)(param_1 + 0x18);
          param_1 = *(long *)(param_1 + 0x20);
          lVar5 = 1;
          pbVar9 = pbVar10;
LAB_00d2f2d8:
          switch(pbVar9[8]) {
          case 1:
            uVar11 = 0x10;
            break;
          case 2:
            uVar11 = 0x20;
            break;
          case 3:
          case 9:
            uVar11 = 0x40;
            break;
          case 4:
            uVar11 = 0x50;
            break;
          case 5:
          case 6:
            uVar11 = 0x80;
            break;
          case 7:
            uVar6 = FUN_00e9f3a8(param_5,0);
            uVar11 = (uVar6 & 0x1fffffff) << 3;
            break;
          default:
            goto switchD_00d2f230_caseD_d2f2e8;
          case 0xb:
            uVar11 = (ulong)(*(uint *)(pbVar9 + 8) >> 8);
            break;
          case 0xd:
            plVar7 = (long *)FUN_00ea0920(param_5);
            uVar11 = *plVar7 << 3;
            break;
          case 0xe:
                    /* WARNING: Could not recover jumptable at 0x00d2f3f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar6 = (*(code *)((long)(char)(&DAT_012a9a34)
                                           [*(byte *)(*(long *)(pbVar9 + 0x18) + 8) - 1] * 4 +
                              0xd2f3f8))();
            return uVar6;
          case 0xf:
            uVar6 = FUN_00e9f3a8(param_5,*(uint *)(pbVar9 + 8) >> 8);
            uVar11 = (uVar6 & 0x1fffffff) << 3;
            break;
          case 0x10:
            goto switchD_00d2f36c_caseD_10;
          }
          uVar8 = FUN_00ea1a00(param_5,pbVar10);
          uVar8 = uVar8 & 0xffffffff;
          uVar6 = 0;
          if (uVar8 != 0) {
            uVar6 = ((uVar8 - 1) + (lVar5 * uVar11 + 7 >> 3)) / uVar8;
          }
          uVar6 = param_1 * 8 * uVar8 * uVar6;
          break;
        case 0xd2f2e8:
          goto switchD_00d2f230_caseD_d2f2e8;
        case 0xd2f2f8:
          uVar6 = 0x10;
          break;
        case 0xd2f300:
          uVar6 = 0x50;
          break;
        case 0xd2f308:
          uVar6 = 0x40;
          break;
        case 0xd2f310:
          plVar7 = (long *)FUN_00ea0920(param_5,param_1);
          uVar6 = *plVar7 << 3;
          break;
        case 0xd2f328:
          uVar6 = (ulong)(*(uint *)(param_1 + 8) >> 8);
          break;
        case 0xd2f334:
          uVar6 = FUN_00e9f3a8(param_5,0);
          uVar6 = (uVar6 & 0x1fffffff) << 3;
          break;
        case 0xd2f348:
          uVar6 = 0x80;
        }
        if (((lVar4 * uVar6 | param_4) & 7) == 0) {
          uVar6 = lVar4 * uVar6 >> 3;
          if (local_10 < local_8) {
            bVar1 = (long)(local_10 + (param_4 >> 3)) <= local_8;
          }
          else {
            bVar1 = (long)(local_8 + uVar6) <= local_10;
          }
          if (((!bVar1) && (local_10 <= local_8)) && (uVar6 + local_8 <= (param_4 >> 3) + local_10))
          {
            return (ulong)(uint)((int)local_8 - (int)local_10);
          }
        }
      }
    }
  }
switchD_00d2f230_caseD_d2f204:
  return 0xffffffff;
switchD_00d2f36c_caseD_10:
  pbVar2 = pbVar9 + 0x20;
  pbVar9 = *(byte **)(pbVar9 + 0x18);
  lVar5 = lVar5 * *(long *)pbVar2;
  goto LAB_00d2f2d8;
switchD_00d2f230_caseD_d2f2e8:
  plVar7 = (long *)(param_1 + 0x20);
  param_1 = *(long *)(param_1 + 0x18);
  lVar4 = lVar4 * *plVar7;
  goto LAB_00d2f1f4;
}

