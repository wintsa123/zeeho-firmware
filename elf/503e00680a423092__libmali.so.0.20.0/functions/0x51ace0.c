// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_0051ace0
// address: 0x51ace0
// body: available
// range: 0x51ace0-0x51b197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0051ace0(long *param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined4 local_48;
  uint local_44;
  uint local_30;
  long local_20;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar1 = *(uint *)*param_1 & 0x3f;
  switch(uVar1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
  case 0xd:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x2d:
    uVar16 = 4;
    uVar14 = 0x20102;
    break;
  case 6:
    uVar16 = 2;
    uVar14 = 0x10102;
    break;
  default:
    uVar16 = 8;
    uVar14 = 0x40102;
  }
  uVar2 = ((uint *)*param_1)[1];
  if ((uVar2 >> 0x11 & 1) == 0) {
    uVar13 = (ulong)(uVar2 >> 8) & 7;
    if ((uint)uVar13 < 5) {
      local_44 = *(uint *)(&DAT_011c2eb0 + uVar13 * 4);
      FUN_004cd4e0(&local_10,uVar16);
      local_48 = FUN_0050b380(0x10002,uVar16);
      local_20 = FUN_004d1400(param_1[2],param_1[4],local_48,local_10,uStack_8,param_2);
      if (local_20 == 0) {
        return 0;
      }
      if (local_44 == 0) {
        return 1;
      }
      goto LAB_0051ae24;
    }
    local_44 = 0x10;
  }
  else {
    local_44 = 1;
  }
  FUN_004cd4e0(&local_10,uVar16);
  local_48 = FUN_0050b380(0x10002,uVar16);
  local_20 = FUN_004d1400(param_1[2],param_1[4],local_48,local_10,uStack_8,param_2);
  if (local_20 == 0) {
    return 0;
  }
LAB_0051ae24:
  local_30 = uVar2 >> 0xd & 0xf;
  lVar17 = 0;
  while( true ) {
    uVar3 = FUN_0050b4a0(uVar14);
    iVar4 = FUN_0050b460(uVar14);
    uVar6 = 4;
    if (iVar4 == 2) {
      uVar6 = 5;
    }
    uVar15 = 5;
    if (iVar4 == 2) {
      uVar15 = 3;
    }
    uVar5 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1[2] + 0x80) + 8),0x35);
    uVar6 = FUN_0051ca40(uVar3,4,uVar6,uVar15,uVar5);
    uVar3 = FUN_003ee520(param_1);
    lVar7 = FUN_004ca5a0(param_1[2],param_1[4],lVar17,1,2);
    if (lVar7 == 0) {
      return 0;
    }
    lVar8 = FUN_004ca5a0(param_1[2],param_1[4],uVar3,1,2);
    if (lVar8 == 0) {
      return 0;
    }
    lVar9 = FUN_003e58c0(param_1[2],param_1[4]);
    if (lVar9 == 0) {
      return 0;
    }
    lVar10 = FUN_004ca5a0(param_1[2],param_1[4],uVar6,1,2);
    if (lVar10 == 0) {
      return 0;
    }
    lVar7 = FUN_004c0dc0(param_1[2],param_1[4],0x14e,uVar14,lVar8,lVar7,lVar9,lVar10);
    if (lVar7 == 0) {
      return 0;
    }
    lVar7 = FUN_004d1660(param_1[2],param_1[4],0x2b,local_48,lVar7);
    if (lVar7 == 0) {
      return 0;
    }
    lVar8 = FUN_003ed8c0(param_1,uVar2 >> 1 & 0xf,local_20,lVar7);
    if (lVar8 == 0) break;
    if (local_30 != 0) {
      if ((local_30 != 0xf) &&
         (lVar8 = FUN_003edb80(param_1,lVar7,lVar8,uVar2 >> 0xd & 0xf,0,0), lVar8 == 0)) {
        return 0;
      }
      lVar7 = lVar8;
    }
    lVar7 = FUN_003ee200(param_1,uVar1,lVar7);
    if (lVar7 == 0) {
      return 0;
    }
    lVar7 = FUN_004d1660(param_1[2],param_1[4],0x2b,uVar14,lVar7);
    if (lVar7 == 0) {
      return 0;
    }
    uVar3 = FUN_0050b4a0(*(undefined4 *)(lVar7 + 0x44));
    iVar4 = FUN_0050b460(*(undefined4 *)(lVar7 + 0x44));
    uVar6 = 3;
    if (iVar4 != 2) {
      uVar6 = 5;
    }
    uVar15 = 5;
    if (iVar4 != 2) {
      uVar15 = 4;
    }
    uVar5 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_1[2] + 0x80) + 8),0x35);
    uVar6 = FUN_0051ca40(uVar3,4,uVar15,uVar6,uVar5);
    uVar3 = FUN_003ee520(param_1);
    lVar8 = FUN_004ca5a0(param_1[2],param_1[4],lVar17,1,2);
    if (lVar8 == 0) {
      return 0;
    }
    lVar9 = FUN_004ca5a0(param_1[2],param_1[4],uVar3,1,2);
    if (lVar9 == 0) {
      return 0;
    }
    lVar10 = FUN_003e58c0(param_1[2],param_1[4]);
    if (lVar10 == 0) {
      return 0;
    }
    lVar11 = FUN_004ca5a0(param_1[2],param_1[4],uVar6,1,2);
    if (lVar11 == 0) {
      return 0;
    }
    lVar12 = param_1[2];
    if ((((uint)((*(uint *)(*param_1 + 4) >> 8 & 7) == 0) &
         (*(uint *)(*param_1 + 4) >> 0x11 & 1 ^ 1)) == 0) ||
       ((**(uint **)(*(long *)(lVar12 + 0x80) + 8) & 0xffff0000) == 0xe0000)) {
      lVar7 = FUN_004c0e60(lVar12,param_1[4],0x156,*(undefined4 *)(lVar7 + 0x44),lVar9,lVar8,lVar10,
                           lVar11,lVar7);
    }
    else {
      lVar7 = FUN_004c0dc0(lVar12,param_1[4],0x142,*(undefined4 *)(lVar7 + 0x44),lVar7,lVar10,lVar11
                           ,lVar9);
    }
    if (lVar7 == 0) {
      return 0;
    }
    lVar17 = lVar17 + 1;
    if (local_44 <= (uint)lVar17) {
      return 1;
    }
  }
  return 0;
}

