// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_009131f4
// address: 0x9131f4
// body: available
// range: 0x9131f4-0x913677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1  [16] FUN_009131f4(undefined8 *param_1,long param_2)

{
  undefined1 (*pauVar1) [12];
  uint uVar2;
  undefined2 uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong unaff_x28;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  uint local_1f0;
  uint local_1d0;
  uint local_1b4;
  undefined1 local_160;
  undefined7 uStack_15f;
  undefined8 local_158;
  char local_150;
  undefined7 uStack_14f;
  long local_148;
  long local_140;
  undefined4 local_138;
  char local_130 [8];
  long local_128;
  undefined8 local_120;
  undefined4 local_118;
  long *local_110;
  undefined4 local_108;
  undefined4 local_104;
  long local_100 [32];
  
  local_160 = **(undefined1 **)(param_2 + 0x28);
  local_158 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  FUN_00b2b05c(&local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),CONCAT71(uStack_15f,local_160)
               ,local_158);
  local_150 = (char)local_108;
  local_148 = local_100[0];
  if ((char)local_108 == '\0') {
    local_1b4 = FUN_00b44b50(&local_150);
  }
  else {
    local_1b4 = FUN_005c80c4(&local_150);
  }
  plVar7 = *(long **)(param_2 + 0x20);
  local_140 = *(long *)(param_2 + 0x40);
  local_1d0 = *(uint *)(plVar7 + 1);
  lVar17 = *plVar7;
  uVar16 = plVar7[1];
  lVar13 = plVar7[5];
  if (local_140 != 0) {
    FUN_00ef4498(&local_140,local_140,2);
  }
  lVar14 = (ulong)local_1d0 * 0x10;
  local_138 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(&local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(lVar17 + 0x28) + lVar14),
               *(undefined8 *)(*(long *)(lVar17 + 0x28) + lVar14 + 8));
  if ((char)local_110 == '\a') {
    uVar16 = uVar16 & 0xffffffff00000000 | (ulong)local_1d0;
    auVar18 = FUN_0090f7a8(param_1,lVar17,uVar16);
    lVar17 = auVar18._0_8_;
    local_1d0 = auVar18._8_4_;
    lVar14 = (auVar18._8_8_ & 0xffffffff) << 4;
  }
  lVar13 = *(long *)(lVar13 + 0x50);
  local_130[0] = *(char *)(*(long *)(lVar17 + 0x28) + lVar14);
  local_128 = *(long *)(*(long *)(lVar17 + 0x28) + lVar14 + 8);
  if (*(uint *)(lVar13 + 0x20) < 0x41) {
    uVar15 = *(ulong *)(lVar13 + 0x18);
    if (uVar15 == 0) goto LAB_00913340;
LAB_00913318:
    uVar8 = FUN_0062f3e0(local_130);
    uVar10 = (ulong)local_1b4;
    uVar11 = 0;
    if (uVar10 != 0) {
      uVar11 = uVar15 / uVar10;
    }
    if (uVar15 == uVar11 * uVar10) goto LAB_0091335c;
  }
  else {
    uVar15 = **(ulong **)(lVar13 + 0x18);
    if (uVar15 != 0) goto LAB_00913318;
LAB_00913340:
    if ((local_150 == local_130[0]) && ((local_130[0] != '\0' || (local_148 == local_128)))) {
      auVar18._8_8_ = uVar16 & 0xffffffff00000000 | (ulong)local_1d0;
      auVar18._0_8_ = lVar17;
      goto LAB_00913570;
    }
    uVar8 = FUN_0062f3e0(local_130);
LAB_0091335c:
    if (local_1b4 + uVar15 < (uVar8 & 0xffffffff)) {
      auVar18 = FUN_007e3d8c(param_1[1],0x79,&local_140,CONCAT71(uStack_14f,local_150),local_148,
                             lVar17,uVar16 & 0xffffffff00000000 | (ulong)local_1d0);
      goto LAB_00913570;
    }
  }
  local_120 = 0;
  local_110 = local_100;
  local_118 = 0;
  local_104 = 0x10;
  local_108 = 0;
  FUN_007fa414(&local_110,local_1b4,&local_120);
  auVar18 = FUN_0062f34c(&local_160);
  uVar5 = FUN_0062f3e0(&local_160);
  if (uVar5 != 0) {
    lVar13 = 0;
    do {
      plVar7 = (long *)*param_1;
      lVar14 = param_1[1];
      pauVar1 = (undefined1 (*) [12])((long)local_110 + lVar13);
      pcVar12 = *(code **)(*plVar7 + 0x30);
      uVar9 = FUN_00a4f330(*(undefined8 *)(lVar14 + 0x20));
      if (pcVar12 == FUN_0062c514) {
        iVar6 = FUN_00e9f3a8(uVar9,0);
        uVar2 = iVar6 * 8;
        if (uVar2 == 0x10) {
          uVar11 = 4;
        }
        else if (uVar2 < 0x11) {
          uVar11 = 2;
          if ((uVar2 != 1) && (uVar11 = 3, uVar2 != 8)) {
LAB_0091345c:
            uVar11 = 0;
          }
        }
        else if (uVar2 == 0x40) {
          uVar11 = 6;
        }
        else {
          uVar11 = 7;
          if ((uVar2 != 0x80) && (uVar11 = 5, uVar2 != 0x20)) goto LAB_0091345c;
        }
      }
      else {
        bVar4 = (*pcVar12)(plVar7,uVar9);
        uVar11 = (ulong)bVar4;
      }
      unaff_x28 = unaff_x28 & 0xffffffffffffff00 | uVar11;
      uVar16 = uVar16 & 0xffffffff00000000 | (ulong)local_1d0;
      lVar13 = lVar13 + 0x10;
      auVar19 = FUN_007e2ee4(lVar14,uVar15,&local_140,unaff_x28,0,0,0);
      uVar2 = local_1f0 & 0xfffff000;
      uVar3 = (undefined2)uVar2;
      local_1f0 = CONCAT22(local_1f0._2_2_,uVar3);
      auVar20 = FUN_007e3d8c(lVar14,0x76,&local_140,auVar18._0_8_,auVar18._8_8_,lVar17,uVar16,uVar2,
                             auVar19,uVar3);
      *pauVar1 = auVar20;
      uVar15 = uVar15 + 1;
    } while (lVar13 != ((ulong)(uVar5 - 1) + 1) * 0x10);
  }
  auVar20 = FUN_007d7930(param_1[1],auVar18._0_8_,auVar18._8_8_);
  if (uVar5 < local_1b4) {
    do {
      uVar16 = (ulong)uVar5;
      uVar5 = uVar5 + 1;
      local_110[uVar16 * 2] = auVar20._0_8_;
      *(int *)(local_110 + uVar16 * 2 + 1) = auVar20._8_4_;
    } while (uVar5 != local_1b4);
  }
  auVar18 = FUN_007e204c(param_1[1],CONCAT71(uStack_14f,local_150),local_148,&local_140,local_110,
                         local_108);
  if (local_110 != local_100) {
    free(local_110);
  }
LAB_00913570:
  if (local_140 != 0) {
    FUN_00ef1b74(&local_140);
  }
  return auVar18;
}

