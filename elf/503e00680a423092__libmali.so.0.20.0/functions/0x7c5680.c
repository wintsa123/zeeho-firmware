// 功能：功能未能确认；根据 uVar8 分派处理分支。
// rea decompile_all
// name: FUN_007c5680
// address: 0x7c5680
// body: available
// range: 0x7c5680-0x7c5733 inclusive
// range: 0x7c57cc-0x7c58a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_007c5680(byte *param_1,undefined8 param_2,ulong *param_3)

{
  long lVar1;
  byte bVar2;
  short sVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  undefined *puVar10;
  long lVar11;
  undefined *extraout_x1;
  ulong uVar12;
  long extraout_x1_00;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  char acStack_40 [8];
  undefined8 uStack_38;
  undefined8 local_10;
  ulong *local_8;
  
  bVar4 = (byte)param_2;
  bVar2 = *param_1;
  local_10 = param_2;
  local_8 = param_3;
  if (bVar4 == bVar2) {
LAB_007c56d8:
    if (bVar4 != 0) {
      return (undefined *)0x0;
    }
    if (param_3 == *(ulong **)(param_1 + 8)) {
      return (undefined *)0x0;
    }
  }
  else if (bVar2 != 0) {
    puVar9 = (undefined *)(ulong)(bVar2 - 1);
    if (bVar2 - 1 < 0xff) goto switchD_007c5730_caseD_78;
    goto LAB_007c56d8;
  }
  uVar7 = FUN_00b44b5c();
  uVar8 = (uint)bVar4;
  if (uVar8 == 0) {
    uVar8 = FUN_00b44b5c(&local_10);
    return (undefined *)(ulong)(uVar7 < uVar8);
  }
  puVar9 = extraout_x1;
  if (0xfe < uVar8 - 1) {
switchD_007c5730_caseD_78:
                    /* WARNING: Could not recover jumptable at 0x007c5718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar9 = (undefined *)
             (*(code *)((long)(char)(&DAT_01284154)[(ulong)puVar9 & 0xffffffff] * 4 + 0x7c571c))();
    return puVar9;
  }
  puVar9 = &DAT_007c5734;
  lVar1 = (long)(char)(&switchD_007c5730::switchdataD_01284254)[uVar8 - 1] * 4;
  switch(uVar8) {
  case 1:
    sVar3 = *(short *)(&UNK_007c574c + lVar1);
    if ((sVar3 == 10) || (sVar3 == 0x21)) {
      return &DAT_007c5734 + lVar1;
    }
    if (sVar3 == 0x74) {
      acStack_40[0] = *(char *)(*(long *)(&UNK_007c575c + lVar1) + 0x7c57340);
      uStack_38 = *(undefined8 *)(*(long *)(&UNK_007c575c + lVar1) + 0x7c57348);
      if (acStack_40[0] == '\0') {
        uVar7 = FUN_00b44b50(acStack_40);
      }
      else {
        uVar7 = FUN_005c80c4(acStack_40);
      }
      if (uVar7 != 0) {
        uVar14 = 0;
        lVar15 = 0;
        puVar9 = (undefined *)0x0;
        uVar12 = 1;
        if ((uint)param_3[1] < 0x41) goto LAB_007c5a24;
        do {
          uVar13 = *(ulong *)(*param_3 + (uVar14 >> 6) * 8);
          puVar10 = puVar9;
          while( true ) {
            puVar9 = puVar10;
            if ((uVar13 & uVar12) != 0) {
              puVar9 = *(undefined **)(*(long *)(&UNK_007c5754 + lVar1) + lVar15);
              if ((*(short *)(puVar9 + 0x18) != 10) && (*(short *)(puVar9 + 0x18) != 0x21)) {
                return (undefined *)0x0;
              }
              if (puVar10 != (undefined *)0x0) {
                lVar11 = *(long *)(puVar10 + 0x50);
                if (*(uint *)(lVar11 + 0x20) < 0x41) {
                  cVar5 = *(long *)(lVar11 + 0x18) == *(long *)(*(long *)(puVar9 + 0x50) + 0x18);
                }
                else {
                  cVar5 = FUN_00fd9568(lVar11 + 0x18,*(long *)(puVar9 + 0x50) + 0x18);
                }
                if (cVar5 == '\0') {
                  return (undefined *)0x0;
                }
              }
              cVar5 = **(char **)(puVar9 + 0x28);
              lVar11 = *(long *)(*(char **)(puVar9 + 0x28) + 8);
              cVar6 = FUN_0062f260(acStack_40);
              if (cVar5 != cVar6) {
                return (undefined *)0x0;
              }
              if ((cVar5 == '\0') && (lVar11 != extraout_x1_00)) {
                return (undefined *)0x0;
              }
            }
            uVar8 = (int)uVar14 + 1;
            uVar14 = (ulong)uVar8;
            lVar15 = lVar15 + 0x28;
            if (uVar8 == uVar7) {
              return puVar9;
            }
            uVar12 = 1L << (uVar8 & 0x3f);
            if (0x40 < (uint)param_3[1]) break;
LAB_007c5a24:
            uVar13 = *param_3;
            puVar10 = puVar9;
          }
        } while( true );
      }
    }
    return (undefined *)0x0;
  case 2:
  case 0xe:
  case 0x3c:
    puVar9 = (undefined *)(ulong)(uVar7 == 0);
    break;
  case 3:
  case 0x12:
  case 0x19:
  case 0x3f:
  case 0x42:
    puVar9 = (undefined *)(ulong)(uVar7 < 8);
    break;
  case 4:
  case 8:
  case 0x13:
  case 0x1a:
  case 0x23:
  case 0x40:
  case 0x43:
  case 0x48:
    puVar9 = (undefined *)(ulong)(uVar7 < 0x10);
    break;
  case 5:
  case 9:
  case 0x14:
  case 0x1c:
  case 0x24:
  case 0x2c:
  case 0x41:
  case 0x44:
  case 0x49:
  case 0x4e:
  case 0x5a:
  case 0x5f:
  case 0x6b:
  case 0x6e:
    puVar9 = (undefined *)(ulong)(uVar7 < 0x20);
    break;
  case 6:
  case 10:
  case 0x15:
  case 0x1d:
  case 0x26:
  case 0x2d:
  case 0x34:
  case 0x45:
  case 0x4a:
  case 0x4f:
  case 0x54:
  case 0x5c:
  case 0x60:
  case 0x65:
  case 0x6c:
  case 0x6f:
  case 0x73:
  case 0x77:
    puVar9 = (undefined *)(ulong)(uVar7 < 0x40);
    break;
  case 7:
  case 0xc:
  case 0xd:
  case 0x16:
  case 0x1e:
  case 0x27:
  case 0x2f:
  case 0x35:
  case 0x3b:
  case 0x46:
  case 0x4b:
  case 0x50:
  case 0x55:
  case 0x5d:
  case 0x62:
  case 0x66:
  case 0x6d:
  case 0x70:
  case 0x74:
    puVar9 = (undefined *)(ulong)(uVar7 < 0x80);
    break;
  case 0xb:
    puVar9 = (undefined *)(ulong)(uVar7 < 0x50);
    break;
  case 0xf:
  case 0x3d:
    puVar9 = (undefined *)(ulong)(uVar7 < 2);
    break;
  case 0x10:
    puVar9 = (undefined *)(ulong)(uVar7 < 3);
    break;
  case 0x11:
  case 0x3e:
    puVar9 = (undefined *)(ulong)(uVar7 < 4);
    break;
  case 0x17:
  case 0x20:
  case 0x29:
  case 0x31:
  case 0x38:
  case 0x4d:
  case 0x52:
  case 0x57:
  case 100:
  case 0x69:
  case 0x72:
  case 0x76:
    puVar9 = (undefined *)(ulong)(uVar7 < 0x200);
    break;
  case 0x18:
  case 0x21:
  case 0x2a:
  case 0x32:
  case 0x39:
  case 0x53:
  case 0x58:
  case 0x6a:
    puVar9 = (undefined *)(ulong)(uVar7 < 0x400);
    break;
  case 0x1b:
    puVar9 = (undefined *)(ulong)(uVar7 < 0x18);
    break;
  case 0x1f:
  case 0x28:
  case 0x30:
  case 0x37:
  case 0x47:
  case 0x4c:
  case 0x51:
  case 0x56:
  case 0x5e:
  case 99:
  case 0x68:
  case 0x71:
  case 0x75:
    puVar9 = (undefined *)(ulong)(uVar7 < 0x100);
    break;
  case 0x22:
  case 0x2b:
  case 0x33:
  case 0x3a:
  case 0x59:
    puVar9 = (undefined *)(ulong)(uVar7 < 0x800);
    break;
  case 0x25:
  case 0x5b:
    puVar9 = (undefined *)(ulong)(uVar7 < 0x30);
    break;
  case 0x2e:
  case 0x61:
    puVar9 = (undefined *)(ulong)(uVar7 < 0x60);
    break;
  case 0x36:
  case 0x67:
  case 0xf8:
  case 0xf9:
  case 0xfa:
  case 0xfb:
  case 0xfc:
  case 0xfd:
  case 0xfe:
  case 0xff:
    puVar9 = (undefined *)(ulong)(uVar7 < 0xc0);
    break;
  default:
    goto switchD_007c5730_caseD_78;
  case 0x7b:
    return (undefined *)0x0;
  }
  return puVar9;
}

