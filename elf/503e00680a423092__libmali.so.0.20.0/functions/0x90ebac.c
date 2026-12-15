// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0090ebac
// address: 0x90ebac
// body: available
// range: 0x90ebac-0x90f16f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1  [16] FUN_0090ebac(undefined8 *param_1,long *param_2,long param_3,undefined4 param_4)

{
  undefined1 (*pauVar1) [12];
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  ulong *puVar12;
  long lVar13;
  long lVar14;
  ulong *puVar15;
  ulong uVar16;
  undefined8 uVar17;
  uint uVar18;
  ulong unaff_x21;
  long lVar19;
  ulong unaff_x23;
  ulong unaff_x27;
  ulong unaff_x28;
  undefined1 auVar20 [16];
  undefined1 auVar21 [12];
  uint local_240;
  long *local_1b0;
  ulong uStack_1a8;
  ulong local_1a0;
  undefined1 local_190;
  undefined7 uStack_18f;
  ulong local_188;
  undefined1 local_180 [8];
  undefined8 local_178;
  long local_170;
  undefined4 local_168;
  undefined1 local_160 [16];
  undefined8 local_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  long *local_128;
  ulong local_120;
  int local_118;
  uint uStack_114;
  ulong *local_110;
  undefined4 local_108;
  undefined4 local_104;
  ulong local_100 [32];
  
  FUN_00b2b05c(&local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_3 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_3 + 0x28) + 8));
  local_180[0] = *(undefined1 *)(param_3 + 0x50);
  local_178 = *(undefined8 *)(param_3 + 0x58);
  local_170 = *(long *)(param_3 + 0x40);
  local_190 = (undefined1)local_108;
  local_188 = local_100[0];
  FUN_00620e6c(&local_170);
  puVar10 = *(undefined8 **)(param_3 + 0x20);
  local_168 = *(undefined4 *)(param_3 + 0x3c);
  uVar16 = puVar10[6];
  uVar2 = *puVar10;
  uVar3 = puVar10[1];
  lVar19 = puVar10[5];
  FUN_00a7a8d4(*(undefined8 *)(param_3 + 0x60));
  lVar14 = *(long *)(param_3 + 0x60);
  local_130 = *(undefined8 *)(lVar14 + 0x38);
  local_140 = *(undefined8 *)(lVar14 + 0x28);
  uStack_138 = *(undefined8 *)(lVar14 + 0x30);
  auVar20 = FUN_0062f34c(&local_190);
  uVar11 = auVar20._8_8_;
  uVar8 = auVar20._0_8_;
  local_160 = FUN_0062f34c(local_180);
  uVar6 = FUN_0062f3e0(local_180);
  uVar7 = FUN_0062f3e0(&local_190);
  local_110 = local_100;
  local_128 = (long *)0x0;
  local_104 = 0x10;
  local_120 = local_120 & 0xffffffff00000000;
  local_108 = 0;
  FUN_007fa414(&local_110,uVar7,&local_128);
  uVar9 = FUN_0062f470(local_160);
  puVar15 = local_110;
  puVar12 = *(ulong **)(param_3 + 0x60);
  uVar18 = (uint)(uVar9 >> 3) & 0x1fffffff;
  local_1b0 = (long *)*puVar12;
  uStack_1a8 = puVar12[1];
  local_1a0 = puVar12[2];
  auVar21 = FUN_007d7f2c(param_1[1],param_4,&local_170,uVar8,uVar11,uVar2,uVar3,uVar16,lVar19,uVar16
                         ,&local_1b0);
  *puVar15 = auVar21._0_8_;
  *(int *)(puVar15 + 1) = auVar21._8_4_;
  local_128 = (long *)*local_110;
  local_120 = CONCAT44(local_120._4_4_,1);
  FUN_00623230(param_2,&local_128);
  if (uVar6 < 2) {
    uVar9 = 1;
  }
  else {
    lVar5 = (uVar16 & 0xffffffff) * 0x10;
    lVar14 = 0x10;
    local_240 = uVar18;
    do {
      unaff_x27 = unaff_x27 & 0xffffffff00000000 | uVar16 & 0xffffffff;
      uVar9 = (ulong)local_240;
      uVar17 = param_1[1];
      unaff_x21 = unaff_x21 & 0xffffffffffffff00 |
                  (ulong)*(byte *)(*(long *)(lVar19 + 0x28) + lVar5);
      FUN_007e2ee4(uVar17,uVar9,&local_170,unaff_x21,
                   *(undefined8 *)(*(long *)(lVar19 + 0x28) + lVar5 + 8),0,0);
      unaff_x28 = unaff_x28 & 0xffffffffffffff00 |
                  (ulong)*(byte *)(*(long *)(lVar19 + 0x28) + lVar5);
      auVar20 = FUN_007e3d8c(uVar17,0x35,&local_170,unaff_x28,
                             *(undefined8 *)(*(long *)(lVar19 + 0x28) + lVar5 + 8),lVar19,unaff_x27)
      ;
      unaff_x23 = unaff_x23 & 0xffffffff00000000 | auVar20._8_8_ & 0xffffffff;
      puVar15 = *(ulong **)(param_3 + 0x60);
      pauVar1 = (undefined1 (*) [12])((long)local_110 + lVar14);
      local_128 = (long *)(*puVar15 & 0xfffffffffffffff8);
      if (local_128 == (long *)0x0) {
        uStack_114 = *(uint *)((long)puVar15 + 0x14);
        local_128 = (long *)0x0;
        local_120 = 0;
        local_118 = (uint)local_118._1_3_ << 8;
      }
      else if (((uint)*puVar15 >> 2 & 1) == 0) {
        local_120 = uVar9 + puVar15[1];
        local_118 = CONCAT31(local_118._1_3_,(char)puVar15[2]);
        lVar13 = *local_128;
        if (*(char *)(lVar13 + 8) == '\x10') {
          lVar13 = **(long **)(lVar13 + 0x10);
        }
        uStack_114 = *(uint *)(lVar13 + 8) >> 8;
      }
      else {
        local_120 = uVar9 + puVar15[1];
        local_118 = CONCAT31(local_118._1_3_,(char)puVar15[2]);
        uStack_114 = *(uint *)((long)local_128 + 0xc);
        local_128 = (long *)((ulong)local_128 | 4);
      }
      local_1a0 = CONCAT44(uStack_114,local_118);
      local_1b0 = local_128;
      uStack_1a8 = local_120;
      auVar21 = FUN_007d7f2c(param_1[1],param_4,&local_170,uVar8,uVar11,uVar2,uVar3,&local_1b0,
                             auVar20._0_8_,unaff_x23,&local_1b0);
      local_148 = 1;
      *pauVar1 = auVar21;
      local_150 = *(undefined8 *)((long)local_110 + lVar14);
      uVar4 = *(uint *)(param_2 + 1);
      if (*(uint *)((long)param_2 + 0xc) <= uVar4) {
        FUN_00ffe354(param_2,param_2 + 2,0,0x10);
        uVar4 = *(uint *)(param_2 + 1);
      }
      lVar14 = lVar14 + 0x10;
      local_240 = local_240 + uVar18;
      puVar10 = (undefined8 *)(*param_2 + (ulong)uVar4 * 0x10);
      *puVar10 = local_150;
      puVar10[1] = CONCAT44(uStack_144,local_148);
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    } while (lVar14 != ((ulong)(uVar6 - 2) + 2) * 0x10);
    uVar9 = (ulong)uVar6;
  }
  auVar21 = FUN_007d7930(param_1[1],uVar8,uVar11);
  uVar6 = (uint)uVar9;
  while (uVar7 != uVar6) {
    uVar6 = (int)uVar9 + 1;
    local_110[uVar9 * 2] = auVar21._0_8_;
    *(int *)(local_110 + uVar9 * 2 + 1) = auVar21._8_4_;
    uVar9 = (ulong)uVar6;
  }
  auVar20 = FUN_007e204c(param_1[1],CONCAT71(uStack_18f,local_190),local_188,&local_170,local_110,
                         local_108);
  if (local_110 != local_100) {
    free(local_110);
  }
  if (local_170 != 0) {
    FUN_00ef1b74(&local_170);
  }
  return auVar20;
}

