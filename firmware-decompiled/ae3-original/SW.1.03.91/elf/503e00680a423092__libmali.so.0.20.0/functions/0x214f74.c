// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00214f74
// address: 0x214f74
// body: available
// range: 0x214f74-0x215487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00214f74(long param_1,undefined8 param_2,long *param_3)

{
  uint *puVar1;
  short sVar2;
  undefined1 (*pauVar3) [12];
  bool bVar4;
  byte bVar5;
  int iVar8;
  byte bVar6;
  char cVar7;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long extraout_x1;
  long lVar12;
  uint *puVar13;
  undefined1 (*pauVar14) [12];
  undefined1 (*pauVar15) [12];
  undefined8 uVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  undefined1 auVar21 [12];
  ulong local_260;
  ulong local_258;
  undefined1 local_240;
  undefined7 uStack_23f;
  undefined8 local_238;
  long local_230;
  long local_228;
  long local_220;
  long lStack_218;
  undefined1 local_210 [16];
  long local_200;
  undefined4 local_1f8;
  long local_1f0;
  undefined4 local_1e8;
  undefined1 local_1e0 [16];
  undefined1 (*local_1d0) [12];
  uint local_1c8;
  undefined4 local_1c4;
  undefined1 local_1c0 [128];
  undefined1 *local_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 auStack_130 [256];
  undefined1 auStack_30 [8];
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined8 local_8;
  
  local_240 = **(undefined1 **)(param_1 + 0x28);
  local_238 = *(undefined8 *)(*(undefined1 **)(param_1 + 0x28) + 8);
  iVar8 = FUN_0062f3e0(&local_240);
  plVar11 = *(long **)(param_1 + 0x20);
  lVar9 = *plVar11;
  local_228 = plVar11[1];
  lVar12 = plVar11[5];
  lStack_218 = plVar11[6];
  if ((*(long *)(lVar9 + 0x30) != 0) && (*(long *)(*(long *)(lVar9 + 0x30) + 0x20) == 0)) {
    local_230 = lVar9;
    local_220 = lVar12;
    if (*(short *)(lVar12 + 0x18) == 0x31) {
LAB_00215060:
      if (*(short *)(lVar9 + 0x18) != 0x74) {
        lVar9 = 0;
      }
      if (*(short *)(lVar12 + 0x18) != 0x74) {
        lVar12 = 0;
      }
      if ((lVar12 == 0) || (lVar9 == 0)) {
        bVar4 = false;
      }
      else {
        bVar4 = false;
        auVar20 = FUN_007ca0c0(lVar9,0);
        if (auVar20._0_8_ != 0) {
          auVar21 = FUN_007ca0c0(lVar12,0);
          if (auVar20._0_8_ == auVar21._0_8_) {
            bVar4 = auVar20._8_4_ == auVar21._8_4_;
          }
        }
      }
      local_1d0 = (undefined1 (*) [12])local_1c0;
      local_18 = local_28;
      local_1c8 = 0;
      local_140 = auStack_130;
      local_1c4 = 8;
      local_138 = 0;
      local_28[0] = 0;
      local_134 = 0x10;
      local_20 = 0;
      local_8 = 0;
      local_10 = local_18;
      auVar18 = FUN_008478c0(param_1);
      puVar13 = auVar18._0_8_;
      puVar1 = puVar13 + auVar18._8_8_;
      do {
        if (puVar13 == puVar1) {
          local_210 = FUN_0062f260(&local_240);
          cVar7 = FUN_007c5468(local_210);
          if (cVar7 != '\0') {
            pauVar14 = (undefined1 (*) [12])((long)local_1d0 + (ulong)local_1c8 * 0x10);
            pauVar15 = local_1d0;
            while (pauVar15 != pauVar14) {
              pauVar3 = pauVar15 + 1;
              lVar12 = *(long *)(*(long *)*pauVar15 + 0x28);
              lVar9 = (ulong)*(uint *)(*pauVar15 + 8) * 0x10;
              bVar5 = *(byte *)(lVar12 + lVar9);
              uVar16 = *(undefined8 *)(lVar12 + lVar9 + 8);
              local_258 = local_258 & 0xffffffffffffff00 | (ulong)bVar5;
              cVar7 = FUN_007c5680(local_210,local_258,uVar16);
              pauVar15 = (undefined1 (*) [12])(*pauVar3 + 4);
              if (cVar7 != '\0') {
                local_210[0] = bVar5;
                local_210._8_8_ = uVar16;
              }
            }
          }
          cVar7 = FUN_0062f260(&local_240);
          if ((local_210[0] != cVar7) ||
             ((local_210[0] == '\0' && (extraout_x1 != local_210._8_8_)))) {
            pauVar15 = (undefined1 (*) [12])((long)local_1d0 + (ulong)local_1c8 * 0x10);
            pauVar14 = local_1d0;
            while( true ) {
              if (pauVar14 == pauVar15) break;
              lVar12 = *(long *)(*(long *)*pauVar14 + 0x28);
              lVar9 = (ulong)*(uint *)(*pauVar14 + 8) * 0x10;
              local_260 = local_260 & 0xffffffffffffff00 | (ulong)*(byte *)(lVar12 + lVar9);
              cVar7 = (**(code **)(*param_3 + 0x380))
                                (param_3,local_260,*(undefined8 *)(lVar12 + lVar9 + 8),
                                 local_210._0_8_,local_210._8_8_);
              if (cVar7 == '\0') {
                local_1f0 = *(long *)(param_1 + 0x40);
                FUN_00620e6c(&local_1f0);
                local_1e8 = *(undefined4 *)(param_1 + 0x3c);
                auVar20 = FUN_007e0588(param_2,*(undefined8 *)*pauVar14,
                                       *(undefined8 *)(*pauVar14 + 8),&local_1f0,local_210._0_8_,
                                       local_210._8_8_);
              }
              else {
                local_200 = *(long *)(param_1 + 0x40);
                FUN_00620e6c(&local_200);
                local_1f8 = *(undefined4 *)(param_1 + 0x3c);
                auVar20 = FUN_007e06b4(param_2,*(undefined8 *)*pauVar14,
                                       *(undefined8 *)(*pauVar14 + 8),&local_200,local_210._0_8_,
                                       local_210._8_8_);
              }
              *pauVar14 = auVar20;
              if ((cVar7 == '\0') && (local_1f0 != 0)) {
                FUN_00ef1b74(&local_1f0);
              }
              if ((cVar7 != '\0') && (local_200 != 0)) {
                FUN_00ef1b74(&local_200);
              }
              pauVar14 = (undefined1 (*) [12])(pauVar14[1] + 4);
            }
          }
          local_1e0._0_8_ = *(long *)(param_1 + 0x40);
          FUN_00620e6c(local_1e0);
          local_1e0._8_4_ = *(undefined4 *)(param_1 + 0x3c);
          auVar19 = FUN_007e204c(param_2,CONCAT71(uStack_23f,local_240),local_238,local_1e0,
                                 local_1d0,local_1c8);
          auVar18._8_8_ = local_1e0._8_8_;
          auVar18._0_8_ = local_1e0._0_8_;
          if (local_1e0._0_8_ != 0) {
            FUN_00ef1b74(local_1e0);
            auVar18._8_8_ = local_1e0._8_8_;
            auVar18._0_8_ = local_1e0._0_8_;
          }
LAB_00215424:
          local_1e0 = auVar18;
          FUN_00877b7c(auStack_30,local_20);
          if (local_140 != auStack_130) {
            free(local_140);
          }
          FUN_007fa02c(&local_1d0);
          return auVar19;
        }
        uVar17 = *puVar13;
        auVar18 = FUN_0062f260(&local_240);
        auVar18 = FUN_007d7930(param_2,auVar18._0_8_,auVar18._8_8_);
        if (-1 < (int)uVar17) {
          plVar11 = &local_230;
          if (iVar8 <= (int)uVar17) {
            uVar17 = uVar17 - iVar8;
            plVar11 = &local_220;
          }
          lVar9 = *plVar11;
          local_1e0._12_4_ = auVar18._12_4_;
          if (*(short *)(lVar9 + 0x18) == 0x74) {
            local_1e0._8_4_ = *(undefined4 *)(*(long *)(lVar9 + 0x20) + (ulong)uVar17 * 0x28 + 8);
            auVar18._8_8_ = local_1e0._8_8_;
            auVar18._0_8_ = *(undefined8 *)(*(long *)(lVar9 + 0x20) + (ulong)uVar17 * 0x28);
            goto LAB_002151ac;
          }
          if (*(short *)(lVar9 + 0x18) == 0x7b) {
            local_1e0._8_4_ = *(undefined4 *)(*(undefined8 **)(lVar9 + 0x20) + 1);
            auVar18._8_8_ = local_1e0._8_8_;
            auVar18._0_8_ = **(undefined8 **)(lVar9 + 0x20);
            goto LAB_002151ac;
          }
LAB_002151fc:
          auVar19 = ZEXT816(0);
          goto LAB_00215424;
        }
LAB_002151ac:
        local_1e0._0_8_ = auVar18._0_8_;
        sVar2 = *(short *)(local_1e0._0_8_ + 0x18);
        local_1e0 = auVar18;
        if ((((((int)sVar2 & 0xffffffefU) != 0x21) && (1 < ((int)sVar2 - 10U & 0xffff))) &&
            (sVar2 != 0x22)) && (!bVar4)) {
          uVar10 = FUN_0087a048(&local_140,local_1e0);
          auVar18 = local_1e0;
          if ((uVar10 >> 0x20 & 0xff) == 0) goto LAB_002151fc;
        }
        puVar13 = puVar13 + 1;
        FUN_00623230(&local_1d0,local_1e0);
      } while( true );
    }
    if ((*(long *)(lVar12 + 0x30) != 0) && (*(long *)(*(long *)(lVar12 + 0x30) + 0x20) == 0)) {
      bVar5 = FUN_00872e5c(lVar9,local_228,0);
      bVar6 = FUN_00872e5c(local_220,lStack_218,0);
      if (((bVar5 <= bVar6) || (cVar7 = FUN_007c6358(lVar9), cVar7 != '\0')) &&
         ((bVar6 <= bVar5 || (cVar7 = FUN_007c6358(lVar12), cVar7 != '\0')))) goto LAB_00215060;
    }
  }
  return ZEXT816(0);
}

