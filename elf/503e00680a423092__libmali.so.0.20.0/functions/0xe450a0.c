// 功能：功能未能确认；根据 uVar5 分派处理分支。
// rea decompile_all
// name: FUN_00e450a0
// address: 0xe450a0
// body: available
// range: 0xe450a0-0xe45337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e450a0(long param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 *local_8;
  
  bVar4 = *(byte *)(param_1 + 0x10);
  bVar9 = 0x17 < bVar4 || bVar4 == 5;
  if (0x17 < bVar4 || bVar4 == 5) {
    uVar5 = *(uint *)(param_1 + 0x14) & 0xfffffff;
    if (uVar5 != 0) {
      lVar8 = 0;
      do {
        if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
          lVar7 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar7 = *(long *)(param_1 + -8);
        }
        if ((*(byte *)(*(long *)(lVar7 + lVar8) + 0x10) < 0x11) &&
           (cVar1 = FUN_00e8eccc(), cVar1 != '\0')) goto switchD_00e45198_caseD_1;
        lVar8 = lVar8 + 0x18;
      } while (lVar8 != ((ulong)(uVar5 - 1) + 1) * 0x18);
      bVar4 = *(byte *)(param_1 + 0x10);
    }
    if (bVar4 < 0x18) {
      uVar5 = (uint)*(ushort *)(param_1 + 0x12);
    }
    else {
      uVar5 = bVar4 - 0x18;
    }
    switch(uVar5) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0x1e:
    case 0x20:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x32:
    case 0x33:
    case 0x36:
    case 0x3b:
    case 0x41:
      break;
    default:
      goto switchD_00e45198_caseD_b;
    case 0x12:
    case 0x15:
      uVar6 = FUN_00e40e40(param_1);
      local_8 = &local_10;
      cVar1 = FUN_00c15e98(&local_8,uVar6);
      if (cVar1 == '\0') {
        return false;
      }
      bVar4 = FUN_007c4698(local_10,0);
      return (bool)(bVar4 ^ 1);
    case 0x13:
    case 0x16:
      uVar6 = FUN_00e40e40(param_1);
      local_8 = &local_10;
      cVar1 = FUN_00c15e98(&local_8,uVar6);
      if ((cVar1 != '\0') && (cVar3 = FUN_007c4698(local_10,0), cVar3 == '\0')) {
        cVar3 = FUN_007c4698(local_10,0xffffffffffffffff);
        if (cVar3 == '\0') {
          return (bool)cVar1;
        }
        uVar6 = FUN_00e40e70(param_1);
        local_8 = &local_18;
        cVar1 = FUN_00c15e98(&local_8,uVar6);
        if (cVar1 != '\0') {
          bVar4 = FUN_00846f50(local_18);
          return (bool)(bVar4 ^ 1);
        }
      }
      break;
    case 0x1f:
      if (((*(ushort *)(param_1 + 0x12) >> 7 & 7) < 2) && ((*(ushort *)(param_1 + 0x12) & 1) == 0))
      {
        lVar8 = FUN_00ecdb68(param_1);
        cVar1 = FUN_00e78644(lVar8 + 0x70,0x2d);
        if (cVar1 == '\0') {
          lVar8 = FUN_00ecdb68(param_1);
          cVar1 = FUN_00e78644(lVar8 + 0x70,0x2a);
          if (cVar1 == '\0') {
            lVar8 = FUN_00ecdb68(param_1);
            cVar1 = FUN_00e78644(lVar8 + 0x70,0x2b);
            if (cVar1 == '\0') {
              FUN_00ecdb60(param_1);
              uVar6 = FUN_00efe4a4();
              uVar2 = FUN_00daefc0(*(undefined8 *)(param_1 + -0x18),
                                   (1 << ((ulong)(*(ushort *)(param_1 + 0x12) >> 1) & 0x1f)) >> 1,
                                   uVar6,param_2,param_3);
              return (bool)uVar2;
            }
          }
        }
      }
      break;
    case 0x37:
      lVar8 = *(long *)(param_1 + -0x18);
      if ((lVar8 != 0) && (*(char *)(lVar8 + 0x10) == '\0')) {
        uVar2 = FUN_00e78644(lVar8 + 0x70,0x2f);
        return (bool)uVar2;
      }
    }
  }
switchD_00e45198_caseD_1:
  bVar9 = false;
switchD_00e45198_caseD_b:
  return bVar9;
}

