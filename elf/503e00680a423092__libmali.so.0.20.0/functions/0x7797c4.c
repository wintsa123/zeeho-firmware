// 功能：功能未能确认；根据 *(char *)(lVar3 + 0x10) 分派处理分支。
// rea decompile_all
// name: FUN_007797c4
// address: 0x7797c4
// body: available
// range: 0x7797c4-0x779a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007797c4(long param_1,long *param_2,undefined1 *param_3)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  int local_8;
  int local_4;
  
  lVar8 = param_2[1];
  if (lVar8 != 0) {
    do {
      lVar3 = FUN_00f0b6b8(lVar8);
      if (*(char *)(lVar3 + 0x10) == 'O') {
        lVar4 = *(long *)(lVar3 + -0x18);
        if (((lVar4 == 0) || (*(char *)(lVar4 + 0x10) != '\0')) ||
           ((*(byte *)(lVar4 + 0x21) >> 5 & 1) == 0)) goto switchD_0077983c_caseD_46;
        uVar6 = *(uint *)(lVar4 + 0x24);
        if (uVar6 < 0x569) {
          if ((0x565 < uVar6) || (uVar6 == 0x564)) goto switchD_0077983c_caseD_44;
LAB_007799f8:
          cVar1 = *(char *)(*param_2 + 8);
          if (cVar1 == '\x10') {
            cVar1 = *(char *)(**(long **)(*param_2 + 0x10) + 8);
          }
          if (cVar1 == '\x02') {
            uVar7 = (ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff;
            uVar6 = (uint)uVar7;
            if (uVar6 == 0) goto LAB_00779a94;
            puVar5 = (undefined8 *)(lVar3 + uVar7 * -0x18);
            if ((*(byte *)(lVar3 + 0x17) >> 6 & 1) == 0) {
              uVar2 = 0;
              do {
                if (param_2 == (long *)*puVar5) goto LAB_00779994;
                uVar2 = uVar2 + 1;
                puVar5 = puVar5 + 3;
              } while (uVar2 != uVar6);
            }
            else {
              puVar5 = *(undefined8 **)(lVar3 + -8);
              uVar2 = 0;
              do {
                if (param_2 == (long *)*puVar5) goto LAB_00779994;
                uVar2 = uVar2 + 1;
                puVar5 = puVar5 + 3;
              } while (uVar2 != uVar6);
            }
            goto LAB_00779998;
          }
          goto LAB_00779868;
        }
        if (1 < uVar6 - 0x657) goto LAB_007799f8;
        cVar1 = FUN_0070bebc();
        if (cVar1 != '\0') {
          lVar4 = FUN_00779494(*(undefined8 *)
                                (lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18),
                               &local_8);
          lVar3 = FUN_00779494(*(undefined8 *)
                                (lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18 + 0x18
                                ),&local_4);
          if (((lVar4 != 0) && (lVar4 == lVar3)) && ((local_8 == 0 && (local_4 == 1)))) {
            param_3[3] = 1;
            goto LAB_0077986c;
          }
        }
LAB_0077991c:
        param_3[2] = 1;
      }
      else {
        switch(*(char *)(lVar3 + 0x10)) {
        case 'D':
        case 'E':
        case 'T':
        case 'U':
        case 'V':
switchD_0077983c_caseD_44:
          FUN_007797c4(param_1,lVar3,param_3);
          break;
        default:
switchD_0077983c_caseD_46:
          cVar1 = *(char *)(*param_2 + 8);
          if (cVar1 == '\x10') {
            cVar1 = *(char *)(**(long **)(*param_2 + 0x10) + 8);
          }
          if (cVar1 == '\x02') {
            uVar7 = (ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff;
            uVar6 = (uint)uVar7;
            if (uVar6 == 0) {
LAB_00779a94:
              uVar7 = 0;
            }
            else {
              puVar5 = (undefined8 *)(lVar3 + uVar7 * -0x18);
              if ((*(byte *)(lVar3 + 0x17) >> 6 & 1) == 0) {
                uVar2 = 0;
                do {
                  if (param_2 == (long *)*puVar5) break;
                  uVar2 = uVar2 + 1;
                  puVar5 = puVar5 + 3;
                } while (uVar6 != uVar2);
              }
              else {
                puVar5 = *(undefined8 **)(lVar3 + -8);
                uVar2 = 0;
                do {
                  if (param_2 == (long *)*puVar5) break;
                  uVar2 = uVar2 + 1;
                  puVar5 = puVar5 + 3;
                } while (uVar6 != uVar2);
              }
LAB_00779994:
              uVar7 = (ulong)uVar2;
            }
LAB_00779998:
            cVar1 = FUN_00e3b9e8(*(undefined8 *)(param_1 + 0x28),lVar3,uVar7);
            if (cVar1 == '\0') goto LAB_0077991c;
            param_3[1] = 1;
          }
          else {
LAB_00779868:
            *param_3 = 1;
          }
        }
      }
LAB_0077986c:
      lVar8 = *(long *)(lVar8 + 8);
    } while (lVar8 != 0);
  }
  return;
}

