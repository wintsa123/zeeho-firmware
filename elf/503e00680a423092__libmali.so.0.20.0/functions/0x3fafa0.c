// 功能：功能未能确认；函数体调用了 FUN_003f7260、FUN_003f7640。
// rea decompile_all
// name: FUN_003fafa0
// address: 0x3fafa0
// body: available
// range: 0x3fafa0-0x3fb1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003fafa0(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulong unaff_x24;
  undefined **ppuVar10;
  undefined4 uVar11;
  ulong uVar12;
  uint local_134;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined *local_c8;
  undefined *local_c0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_50;
  byte bStack_4f;
  undefined6 uStack_4e;
  
  local_134 = 2;
  uVar11 = 1;
  iVar1 = 0;
  uVar9 = 0x2b;
  uVar8 = 0x19;
  uVar6 = 0;
  uVar4 = 4;
  uVar3 = 1;
  uVar5 = 0xd;
  pcVar7 = "gl_LastFragColorARM";
  local_c8 = PTR_s_gl_LastFragColorARM_013504f0;
  local_c0 = DAT_013504f8;
  ppuVar10 = &PTR_s_gl_LastFragDepthARM_01350528;
  do {
    uVar12 = (ulong)uVar5;
    if (((uVar5 < 0x2e) && (*(int *)((long)param_1 + uVar12 * 4 + 0x14) != 0)) ||
       ((*(uint *)(param_1 + 2) & *(uint *)(&DAT_013508f4 + uVar12 * 0x20)) != 0)) {
      lVar2 = FUN_003f7260(param_1[0x1b],uVar3,uVar4,3,uVar6);
      if (((lVar2 == 0) || (lVar2 = FUN_003f7640(*param_1,lVar2), lVar2 == 0)) ||
         ((iVar1 != 0 && (lVar2 = FUN_003f92e0(*param_1,lVar2,iVar1), lVar2 == 0)))) {
LAB_003fb178:
        FUN_00512fa0(param_1[1]);
        return 0;
      }
      *(char *)(lVar2 + 4) = (char)uVar11;
      FUN_003f6ea0(&local_90);
      bStack_4f = bStack_4f & 0x80 | bStack_4f & 0x1f | (byte)((local_134 & 3) << 5);
      unaff_x24 = unaff_x24 & 0xffffffff00000000 | (ulong)local_c0 & 0xffffffff;
      local_e0 = CONCAT62(uStack_4e,CONCAT11(bStack_4f,local_50));
      local_120 = local_90;
      uStack_118 = uStack_88;
      local_110 = local_80;
      uStack_108 = uStack_78;
      local_100 = local_70;
      uStack_f8 = uStack_68;
      local_f0 = local_60;
      uStack_e8 = uStack_58;
      lVar2 = FUN_003fa5e0(param_1,pcVar7,unaff_x24,lVar2,&local_120,4,uVar8,uVar9);
      if ((lVar2 == 0) || (iVar1 = FUN_003d4c00(param_1 + 0x1d,pcVar7,unaff_x24,uVar12), iVar1 == 0)
         ) {
        FUN_00512fa0(param_1[1]);
        goto LAB_003fb178;
      }
    }
    local_134 = *(uint *)((long)ppuVar10 + 0x14);
    local_c8 = *ppuVar10;
    local_c0 = ppuVar10[1];
    pcVar7 = *ppuVar10;
    uVar5 = *(uint *)(ppuVar10 + 2);
    uVar3 = *(undefined4 *)(ppuVar10 + 3);
    uVar4 = *(undefined4 *)((long)ppuVar10 + 0x1c);
    uVar6 = *(undefined4 *)(ppuVar10 + 4);
    uVar11 = *(undefined4 *)((long)ppuVar10 + 0x24);
    uVar8 = *(undefined4 *)(ppuVar10 + 5);
    uVar9 = *(undefined4 *)((long)ppuVar10 + 0x2c);
    iVar1 = *(int *)(ppuVar10 + 6);
    ppuVar10 = ppuVar10 + 7;
    if (pcVar7 == (char *)0x0) {
      return 1;
    }
  } while( true );
}

