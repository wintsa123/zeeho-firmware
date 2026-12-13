// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0085ad34
// address: 0x85ad34
// body: available
// range: 0x85ad34-0x85b283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0085ad34(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  byte bVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong *puVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  ulong unaff_x26;
  ulong unaff_x27;
  ulong unaff_x28;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [12];
  int local_1f0;
  long local_188;
  undefined4 local_180;
  char local_178 [8];
  undefined8 local_170;
  undefined1 local_168 [16];
  long *local_158;
  long local_150;
  int local_148;
  uint uStack_144;
  undefined8 local_140;
  ulong local_138;
  undefined1 local_130 [16];
  undefined1 *local_120;
  uint local_118;
  uint local_114;
  undefined1 auStack_110 [128];
  undefined1 *local_90;
  undefined8 local_88;
  undefined1 auStack_80 [128];
  
  local_188 = *(long *)(param_2 + 0x40);
  if (local_188 != 0) {
    FUN_00ef4498(&local_188,local_188,2);
  }
  puVar5 = *(undefined8 **)(param_2 + 0x20);
  local_180 = *(undefined4 *)(param_2 + 0x3c);
  bVar4 = *(byte *)(param_2 + 0x1b);
  uVar1 = *puVar5;
  uVar2 = puVar5[1];
  local_178[0] = *(char *)(param_2 + 0x50);
  local_170 = *(undefined8 *)(param_2 + 0x58);
  uVar3 = *(uint *)(puVar5 + 6);
  lVar14 = puVar5[5];
  if (local_178[0] == '\0') {
    local_1f0 = FUN_00b44b50();
  }
  else {
    local_1f0 = FUN_005c80c4(local_178);
  }
  local_168 = FUN_0062f260(local_178);
  local_88 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_90 = (undefined1 *)CONCAT71(local_90._1_7_,**(undefined1 **)(param_2 + 0x28));
  auVar16 = FUN_0062f260(&local_90);
  if (local_168[0] == '\0') {
    uVar6 = FUN_00b44b5c(local_168);
  }
  else {
    uVar6 = FUN_005c814c(local_168);
  }
  local_114 = 8;
  uVar9 = (uint)(uVar6 >> 3) & 0x1fffffff;
  local_118 = 0;
  local_88 = 0x800000000;
  local_120 = auStack_110;
  local_90 = auStack_80;
  if (local_1f0 == 0) {
    iVar12 = 0;
  }
  else {
    uVar15 = 0;
    iVar13 = 0;
    uVar6 = (ulong)uVar3;
    do {
      puVar8 = *(ulong **)(param_2 + 0x60);
      local_158 = (long *)(*puVar8 & 0xfffffffffffffff8);
      if (local_158 == (long *)0x0) {
        uStack_144 = *(uint *)((long)puVar8 + 0x14);
        local_158 = (long *)0x0;
        local_150 = 0;
        local_148 = (uint)local_148._1_3_ << 8;
      }
      else if (((uint)*puVar8 >> 2 & 1) == 0) {
        lVar11 = *local_158;
        local_150 = (ulong)uVar15 + puVar8[1];
        local_148 = CONCAT31(local_148._1_3_,(char)puVar8[2]);
        if (*(char *)(lVar11 + 8) == '\x10') {
          lVar11 = **(long **)(lVar11 + 0x10);
        }
        uStack_144 = *(uint *)(lVar11 + 8) >> 8;
      }
      else {
        local_150 = (ulong)uVar15 + puVar8[1];
        local_148 = CONCAT31(local_148._1_3_,(char)puVar8[2]);
        uStack_144 = *(uint *)((long)local_158 + 0xc);
        local_158 = (long *)((ulong)local_158 | 4);
      }
      FUN_00a7a8d4();
      lVar11 = uVar6 * 0x10;
      lVar10 = *(long *)(param_2 + 0x60);
      unaff_x27 = unaff_x27 & 0xffffffff00000000 | uVar6;
      local_140 = *(undefined8 *)(lVar10 + 0x28);
      local_138 = *(ulong *)(lVar10 + 0x30);
      local_130._0_8_ = *(undefined8 *)(lVar10 + 0x38);
      uVar7 = FUN_007d7f2c(param_3,bVar4 >> 2 & 3,&local_188,auVar16._0_8_,auVar16._8_8_,uVar1,uVar2
                          );
      unaff_x26 = unaff_x26 & 0xffffffffffffff00 |
                  (ulong)*(byte *)(*(long *)(lVar14 + 0x28) + lVar11);
      FUN_007e2ee4(param_3,uVar9,&local_188,unaff_x26,
                   *(undefined8 *)(*(long *)(lVar14 + 0x28) + lVar11 + 8),0,0);
      unaff_x28 = unaff_x28 & 0xffffffffffffff00 |
                  (ulong)*(byte *)(*(long *)(lVar14 + 0x28) + lVar11);
      auVar17 = FUN_007e3d8c(param_3,0x35,&local_188,unaff_x28,
                             *(undefined8 *)(*(long *)(lVar14 + 0x28) + lVar11 + 8),lVar14,unaff_x27
                            );
      lVar14 = auVar17._0_8_;
      uVar6 = auVar17._8_8_ & 0xffffffff;
      local_138 = local_138 & 0xffffffff00000000;
      local_140 = uVar7;
      if (local_114 <= local_118) {
        FUN_00ffe354(&local_120,auStack_110,0,0x10);
      }
      *(undefined8 *)(local_120 + (ulong)local_118 * 0x10) = local_140;
      *(ulong *)((long)(local_120 + (ulong)local_118 * 0x10) + 8) = local_138;
      local_138 = CONCAT44(local_138._4_4_,1);
      local_118 = local_118 + 1;
      local_140 = uVar7;
      if (local_88._4_4_ <= (uint)local_88) {
        FUN_00ffe354(&local_90,auStack_80,0,0x10);
      }
      iVar13 = iVar13 + 1;
      uVar15 = uVar15 + uVar9;
      *(undefined8 *)(local_90 + (ulong)(uint)local_88 * 0x10) = local_140;
      *(ulong *)((long)(local_90 + (ulong)(uint)local_88 * 0x10) + 8) = local_138;
      iVar12 = (uint)local_88 + 1;
      local_88 = CONCAT44(local_88._4_4_,iVar12);
    } while (iVar13 != local_1f0);
  }
  auVar16 = FUN_007e1d48(param_3,2,&local_188,1,0,local_90,iVar12,0);
  auVar18 = FUN_007e1d48(param_3,0x74,&local_188,**(undefined1 **)(param_2 + 0x28),
                         *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),local_120,local_118,0
                        );
  local_140 = auVar18._0_8_;
  local_138 = CONCAT44(local_138._4_4_,auVar18._8_4_);
  local_130 = auVar16;
  auVar16 = FUN_007e80cc(param_3,&local_140,2,&local_188);
  if (local_90 != auStack_80) {
    free(local_90);
  }
  if (local_120 != auStack_110) {
    free(local_120);
  }
  if (local_188 != 0) {
    FUN_00ef1b74(&local_188);
  }
  return auVar16;
}

