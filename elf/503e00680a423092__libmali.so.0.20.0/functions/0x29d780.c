// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_0029d780
// address: 0x29d780
// body: available
// range: 0x29d780-0x29daaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0029d780(long param_1,int param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  
  if (param_2 != 0x8d41) {
    FUN_002b8d80(param_1,1,0x35);
    return 0;
  }
  if (param_4 == (uint *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  lVar5 = *(long *)(param_1 + 0x3520);
  if (lVar5 == 0) {
    FUN_002b8d80(param_1,3,0x65);
    return 0;
  }
  uVar1 = *(uint *)(lVar5 + 0x48);
  uVar6 = (ulong)uVar1;
  uVar4 = *(undefined8 *)(lVar5 + 0x50);
  if (param_3 == 0x8d50) {
    if (uVar1 < 0x8d) {
      uVar1 = *(uint *)(&DAT_013b73ac + uVar6 * 0x10) >> 0xc;
      goto joined_r0x0029d94c;
    }
  }
  else {
    if (param_3 < 0x8d51) {
      if (param_3 == 0x8d42) {
        *param_4 = *(uint *)(lVar5 + 0x58);
        return 1;
      }
      if (param_3 < 0x8d43) {
        if (param_3 == 0x8cab) {
          *param_4 = (uint)*(ushort *)(lVar5 + 0x60);
          return 1;
        }
      }
      else {
        if (param_3 == 0x8d43) {
          *param_4 = (uint)*(ushort *)(lVar5 + 0x5c);
          return 1;
        }
        if (param_3 == 0x8d44) {
          if (uVar1 == 0) {
            *param_4 = 0x8056;
            return 1;
          }
          uVar3 = 0;
          if (uVar1 < 0x8d) {
            uVar3 = (uint)*(ushort *)(&DAT_013b73a4 + uVar6 * 0x10);
          }
          *param_4 = uVar3;
          return 1;
        }
      }
LAB_0029d978:
      FUN_002b8d80(param_1,1,0xb);
      return 0;
    }
    if (param_3 == 0x8d53) {
      if ((0x8c < uVar1) || (uVar3 = 0, (*(uint *)(&DAT_013b73ac + uVar6 * 0x10) >> 0x16 & 1) != 0))
      {
        uVar4 = FUN_002f9ac0(uVar6,uVar4);
        bVar2 = FUN_002f9f20(uVar4,3);
        uVar3 = (uint)bVar2;
      }
      goto LAB_0029d968;
    }
    if (param_3 < 0x8d54) {
      if (param_3 == 0x8d51) {
        if ((0x8c < uVar1) || (uVar3 = 0, (*(uint *)(&DAT_013b73ac + uVar6 * 0x10) >> 0xc & 1) != 0)
           ) {
          uVar4 = FUN_002f9ac0(uVar6,uVar4);
          bVar2 = FUN_002f9f20(uVar4,1);
          uVar3 = (uint)bVar2;
        }
      }
      else {
        if (param_3 != 0x8d52) goto LAB_0029d978;
        if ((0x8c < uVar1) || (uVar3 = 0, (*(uint *)(&DAT_013b73ac + uVar6 * 0x10) >> 0xc & 1) != 0)
           ) {
          uVar4 = FUN_002f9ac0(uVar6,uVar4);
          bVar2 = FUN_002f9f20(uVar4,2);
          uVar3 = (uint)bVar2;
        }
      }
      goto LAB_0029d968;
    }
    if (param_3 != 0x8d54) {
      if (param_3 == 0x8d55) {
        uVar3 = 0;
        if ((uVar1 < 0x8d) && ((*(uint *)(&DAT_013b73ac + uVar6 * 0x10) >> 0xe & 1) != 0)) {
          switch(uVar1) {
          case 0xe:
          case 0x12:
          case 0x13:
          case 0x15:
          case 0x16:
            uVar3 = 8;
            break;
          default:
            uVar3 = 0;
          }
        }
        *param_4 = uVar3;
        return 1;
      }
      goto LAB_0029d978;
    }
    uVar3 = 0;
    if (0x8c < uVar1) goto LAB_0029d968;
    uVar1 = *(uint *)(&DAT_013b73ac + uVar6 * 0x10) >> 0xd;
joined_r0x0029d94c:
    uVar3 = 0;
    if ((uVar1 & 1) == 0) goto LAB_0029d968;
  }
  uVar4 = FUN_002f9ac0(uVar6,uVar4);
  bVar2 = FUN_002f9f20(uVar4,0);
  uVar3 = (uint)bVar2;
LAB_0029d968:
  *param_4 = uVar3;
  return 1;
}

