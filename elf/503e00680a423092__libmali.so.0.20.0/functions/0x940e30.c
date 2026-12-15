// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00940e30
// address: 0x940e30
// body: available
// range: 0x940e30-0x941247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00940e30(undefined8 *param_1,long param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong unaff_x23;
  code *pcVar12;
  long *plVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [12];
  long local_158;
  uint local_150;
  int local_11c;
  long local_110;
  ulong local_100;
  long local_c8;
  undefined4 local_c0;
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined8 local_b0;
  char local_a8 [8];
  undefined8 local_a0;
  undefined8 *local_90;
  ulong local_88;
  undefined8 local_80 [16];
  
  local_c8 = *(long *)(param_2 + 0x40);
  FUN_00620e6c(&local_c8);
  local_c0 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(&local_90,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_b8 = (undefined1)local_88;
  local_b0 = local_80[0];
  auVar14 = FUN_0062f34c(&local_b8);
  lVar8 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  lVar10 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  local_88 = *(undefined8 *)(lVar10 + lVar8 + 8);
  local_90 = (undefined8 *)CONCAT71(local_90._1_7_,*(undefined1 *)(lVar10 + lVar8));
  uVar4 = FUN_0062f3e0(&local_90);
  uVar5 = FUN_0062f3e0(&local_b8);
  uVar11 = (ulong)uVar5;
  local_90 = local_80;
  local_88 = 0x800000000;
  uVar1 = *(ushort *)(param_2 + 0x38);
  if (8 < uVar11) {
    FUN_00ffe354(&local_90,local_90,uVar11,0x10);
  }
  local_88 = CONCAT44(local_88._4_4_,uVar5);
  for (puVar2 = local_90; local_90 + uVar11 * 2 != puVar2; puVar2 = puVar2 + 2) {
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
    }
  }
  if (uVar1 != 0) {
    local_11c = 0;
    local_110 = 0;
    do {
      lVar8 = *(long *)(param_2 + 0x20) + local_110;
      local_158 = *(long *)(*(long *)(param_2 + 0x20) + local_110);
      local_150 = *(uint *)(lVar8 + 8);
      uVar11 = *(ulong *)(lVar8 + 8);
      lVar8 = (ulong)local_150 * 0x10;
      local_100 = local_100 & 0xffffffffffffff00 |
                  (ulong)*(byte *)(*(long *)(local_158 + 0x28) + lVar8);
      FUN_00b2b05c(local_a8,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_100,
                   *(undefined8 *)(*(long *)(local_158 + 0x28) + lVar8 + 8));
      if (local_a8[0] == '\x01') {
        uVar11 = uVar11 & 0xffffffff00000000;
        auVar15 = FUN_0093b584(param_1,local_158,uVar11 | local_150);
        local_158 = auVar15._0_8_;
        local_150 = auVar15._8_4_;
        lVar8 = (auVar15._8_8_ & 0xffffffff) << 4;
      }
      local_a8[0] = *(char *)(*(long *)(local_158 + 0x28) + lVar8);
      lVar10 = 0;
      local_a0 = *(undefined8 *)(*(long *)(local_158 + 0x28) + lVar8 + 8);
      auVar15 = FUN_0062f34c(local_a8);
      if (uVar4 != 0) {
        do {
          plVar13 = (long *)*param_1;
          lVar8 = param_1[1];
          pcVar12 = *(code **)(*plVar13 + 0x30);
          uVar7 = FUN_00a4f330(*(undefined8 *)(lVar8 + 0x20));
          if (pcVar12 == FUN_0062c514) {
            iVar6 = FUN_00e9f3a8(uVar7,0);
            uVar5 = iVar6 * 8;
            if (uVar5 == 0x10) {
              uVar9 = 4;
            }
            else if (uVar5 < 0x11) {
              uVar9 = 2;
              if ((uVar5 != 1) && (uVar9 = 3, uVar5 != 8)) {
LAB_00941084:
                uVar9 = 0;
              }
            }
            else if (uVar5 == 0x40) {
              uVar9 = 6;
            }
            else {
              uVar9 = 7;
              if ((uVar5 != 0x80) && (uVar9 = 5, uVar5 != 0x20)) goto LAB_00941084;
            }
          }
          else {
            bVar3 = (*pcVar12)(plVar13,uVar7);
            uVar9 = (ulong)bVar3;
          }
          unaff_x23 = unaff_x23 & 0xffffffffffffff00 | uVar9;
          uVar11 = uVar11 & 0xffffffff00000000 | (ulong)local_150;
          FUN_007e2ee4(lVar8,lVar10,&local_c8,unaff_x23,0,0,0);
          auVar16 = FUN_007e3d8c(lVar8,0x76,&local_c8,auVar15._0_8_,auVar15._8_8_,local_158,uVar11);
          puVar2 = local_90;
          uVar9 = (ulong)(uint)(local_11c + (int)lVar10);
          lVar10 = lVar10 + 1;
          auVar17 = FUN_007e045c(param_1[1],auVar16._0_8_,auVar16._8_8_,&local_c8,auVar14._0_8_,
                                 auVar14._8_8_);
          puVar2[uVar9 * 2] = auVar17._0_8_;
          *(int *)(puVar2 + uVar9 * 2 + 1) = auVar17._8_4_;
        } while ((uint)lVar10 < uVar4);
      }
      local_11c = local_11c + uVar4;
      local_110 = local_110 + 0x28;
    } while (local_110 != (ulong)(uVar1 - 1) * 0x28 + 0x28);
  }
  auVar14 = FUN_007e204c(param_1[1],CONCAT71(uStack_b7,local_b8),local_b0,&local_c8,local_90,
                         local_88 & 0xffffffff);
  if (local_90 != local_80) {
    free(local_90);
  }
  if (local_c8 != 0) {
    FUN_00ef1b74(&local_c8);
  }
  return auVar14;
}

