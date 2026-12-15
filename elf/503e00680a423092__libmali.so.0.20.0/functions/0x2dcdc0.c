// 功能：功能未能确认；可见对 gles_vertexp_bb_neon_transform_and_produce_clip_bits 的调用。
// rea decompile_all
// name: FUN_002dcdc0
// address: 0x2dcdc0
// body: available
// range: 0x2dcdc0-0x2dd08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002dcdc0(long param_1,long param_2,undefined8 param_3,undefined8 param_4,long *param_5,
            uint *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long *local_a8;
  long *local_a0;
  undefined8 local_98;
  int local_90;
  uint local_88;
  long local_80;
  int local_78;
  uint local_74;
  undefined8 local_70;
  undefined4 local_68;
  long local_40;
  undefined4 local_38;
  undefined8 *local_10;
  long local_8;
  
  local_10 = *(undefined8 **)(param_2 + 0x838);
  if (local_10 == (undefined8 *)0x0) {
    return 1;
  }
  local_80 = param_1 + 0x8238;
  plVar9 = (long *)*local_10;
  local_88 = 0;
  local_78 = *(int *)((long)plVar9 + 0x2c);
  local_74 = 0;
  local_90 = 0x3f;
  *(int *)(param_1 + 0x8238) = (int)plVar9[5];
  *(undefined4 *)(param_1 + 0x823c) = *(undefined4 *)((long)plVar9 + 0x2c);
  local_68 = 0;
  local_38 = 0;
  local_70 = local_10[2];
  local_40 = local_10[2] + (ulong)*(uint *)(local_10 + 3) * 8;
  if (*(char *)((long)plVar9 + 0xe) != '\0') {
    lVar7 = 0;
LAB_002dce50:
    iVar2 = (int)plVar9[5];
    lVar8 = local_80 + lVar7;
    if (iVar2 == *(int *)(local_80 + lVar7)) {
      iVar2 = iVar2 + *(int *)((long)plVar9 + 0x2c);
      *(int *)(local_80 + lVar7) = iVar2;
    }
    else {
      *(int *)(lVar8 + 4) = iVar2 - *(int *)(local_80 + lVar7);
      iVar2 = *(int *)((long)plVar9 + 0x2c) + (int)plVar9[5];
      *(int *)(lVar8 + 8) = iVar2;
      lVar8 = lVar8 + 8;
    }
    *(int *)(lVar8 + 4) = local_78 - iVar2;
    return 0;
  }
  uVar10 = 0x3f;
  local_a8 = plVar9;
  local_98 = param_4;
  local_8 = param_1;
  if (*(char *)((long)plVar9 + 0xc) == '\0') {
    local_a0 = plVar9 + 2;
    uVar4 = gles_vertexp_bb_neon_transform_and_produce_clip_bits(0x3f,local_a0,param_4);
    uVar10 = uVar4 >> 8 & 0x3f;
    local_90 = (int)uVar10;
    if (local_90 != 0) {
      if ((uVar4 & 0x3f) != 0) {
        lVar7 = (ulong)local_88 << 3;
        goto LAB_002dce50;
      }
      goto LAB_002dcec0;
    }
  }
  else {
LAB_002dcec0:
    if (*(char *)((long)plVar9 + 0xd) == '\0') {
      plVar9 = local_a8 + 6;
      plVar6 = local_a8 + 0xc;
      iVar2 = FUN_002dcbe0(&local_a8,plVar9,1,uVar10);
      iVar3 = FUN_002dcbe0(&local_a8,plVar6,2,uVar10);
      if (iVar2 == iVar3) {
        if (iVar2 == 0) {
          return 0;
        }
        if (iVar2 == 1) goto LAB_002dcec8;
      }
      else {
        if (iVar3 != 1) {
          if (iVar2 != 1) goto LAB_002dcff4;
          plVar6 = plVar9;
        }
        uVar5 = local_74 + 1 & 1;
        FUN_002e25a0(&local_70 + (ulong)local_74 * 6,plVar6,&local_70 + (ulong)uVar5 * 6);
        local_74 = uVar5;
      }
LAB_002dcff4:
      lVar7 = ((ulong)local_74 & 1) + 1;
      uVar5 = *(uint *)(&local_98 + lVar7 * 6);
      plVar9 = (&local_a0)[lVar7 * 6];
      if (0x80 < uVar5) {
        uVar1 = uVar5 - 1;
        uVar5 = 0x80;
        *(undefined4 *)((long)plVar9 + 0x3fc) = *(undefined4 *)((long)plVar9 + (ulong)uVar1 * 8 + 4)
        ;
      }
      *param_6 = uVar5;
      *param_5 = (long)plVar9;
      goto LAB_002dcf04;
    }
  }
LAB_002dcec8:
  uVar5 = *(uint *)(local_a8 + 1);
  if (0x80 < uVar5) {
    uVar1 = uVar5 - 1;
    uVar5 = 0x80;
    *(undefined4 *)(*local_a8 + 0x3fc) = *(undefined4 *)(*local_a8 + (ulong)uVar1 * 8 + 4);
    *(undefined4 *)(local_a8 + 1) = 0x80;
  }
  *param_6 = uVar5;
  *param_5 = *local_a8;
LAB_002dcf04:
  *(uint *)(param_1 + 0x8638) = local_88 + 1;
  return 1;
}

