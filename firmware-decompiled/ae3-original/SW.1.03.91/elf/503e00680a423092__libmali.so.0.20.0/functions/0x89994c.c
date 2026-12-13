// 功能：功能未能确认；根据 uVar7 分派处理分支。
// rea decompile_all
// name: FUN_0089994c
// address: 0x89994c
// body: available
// range: 0x89994c-0x89a173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0089994c(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  undefined4 uVar13;
  ulong *puVar14;
  long lVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined8 uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [12];
  undefined1 auVar26 [12];
  long **pplVar27;
  undefined1 *local_228;
  ushort local_210;
  uint local_1fc;
  ulong local_1f8;
  ulong local_188;
  long *local_180;
  long lStack_178;
  undefined8 local_170;
  char local_158;
  undefined7 uStack_157;
  undefined8 local_150;
  undefined1 *local_148;
  undefined8 local_140;
  undefined1 *local_138;
  undefined8 uStack_130;
  long local_128;
  undefined4 local_120;
  undefined1 local_118 [16];
  long *local_108;
  long local_100;
  int local_f8;
  uint uStack_f4;
  ulong local_f0;
  ulong local_e8;
  undefined1 local_e0 [12];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [32];
  undefined1 *local_a0;
  uint local_98;
  uint local_94;
  undefined1 auStack_90 [64];
  undefined1 *local_50;
  uint local_48;
  uint uStack_44;
  undefined1 auStack_40 [64];
  
  lVar23 = **(long **)(param_2 + 0x20);
  uVar1 = *(uint *)(*(long **)(param_2 + 0x20) + 1);
  uVar19 = (ulong)uVar1;
  cVar6 = **(char **)(param_2 + 0x28);
  local_150 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  lVar3 = uVar19 * 0x10;
  bVar2 = *(byte *)(*(long *)(lVar23 + 0x28) + lVar3);
  uVar20 = *(undefined8 *)(*(long *)(lVar23 + 0x28) + lVar3 + 8);
  if ((((*(short *)(lVar23 + 0x18) == 0xca) && ((*(byte *)(lVar23 + 0x1b) >> 2 & 3) == 0)) &&
      ((*(ushort *)(lVar23 + 0x1a) >> 7 & 7) == 0)) &&
     ((local_158 = cVar6, cVar5 = FUN_007c9100(lVar23,1,uVar19), cVar5 != '\0' &&
      ((*(byte *)(lVar23 + 0x1a) >> 3 & 1) == 0)))) {
    if (cVar6 == '\0') {
      cVar6 = FUN_00b44b3c(&local_158);
    }
    else {
      cVar6 = (byte)(cVar6 - 0xeU) < 0x69;
    }
    if (cVar6 != '\0') {
      uVar7 = FUN_0062f3e0();
      if (((uVar7 - 1 & uVar7) == 0) &&
         (cVar6 = (**(code **)(*(long *)param_1[1] + 0x3d0))((long *)param_1[1],param_2,0),
         cVar6 != '\0')) {
        local_d0 = auStack_c0;
        local_c8 = 0;
        local_c4 = 4;
        cVar6 = FUN_00865a1c(CONCAT71(uStack_157,local_158),local_150,param_2,lVar23,uVar19,
                             *(undefined2 *)(param_2 + 0x18),&local_d0,param_1[1]);
        if (cVar6 != '\0') {
          local_138 = (undefined1 *)CONCAT71(uStack_157,local_158);
          uVar7 = (uint)bVar2;
          local_148 = (undefined1 *)CONCAT71(local_148._1_7_,bVar2);
          bVar4 = *(short *)(param_2 + 0x18) != 0x9c;
          iVar10 = 8;
          if (bVar4) {
            iVar10 = 0xc;
          }
          uVar13 = 2;
          if (bVar4) {
            uVar13 = 3;
          }
          uStack_130 = local_150;
          local_140 = uVar20;
LAB_00899b20:
          if (uVar7 == 0) goto switchD_00899c0c_default;
          if ((byte)local_138 == 0) goto switchD_00899c0c_default;
          uVar8 = (int)(uint)*(ushort *)
                              (param_1[1] +
                               ((ulong)(uint)(byte)local_138 * 0x7c + (ulong)(byte)uVar7 + 0x47a8) *
                               2 + 4) >> iVar10 & 0xf;
          if ((uVar8 == 0) || (uVar8 == 4)) {
            if (cVar6 != '\0') {
              local_128 = *(long *)(param_2 + 0x40);
              FUN_00620e6c();
              local_120 = *(undefined4 *)(param_2 + 0x3c);
              uVar8 = FUN_0062f3e0(&local_158);
              uVar9 = FUN_0062f3e0(&local_138);
              uVar7 = 0;
              if (uVar9 != 0) {
                uVar7 = uVar8 / uVar9;
              }
              iVar10 = FUN_0062f470(&local_148);
              local_48 = 0;
              uStack_44 = 4;
              local_94 = 4;
              uVar8 = iVar10 + 7U >> 3;
              lVar15 = *(long *)(lVar23 + 0x20);
              local_98 = 0;
              uVar19 = *(ulong *)(lVar15 + 0x30);
              lVar21 = *(long *)(lVar15 + 0x28);
              uVar16 = (ulong)*(uint *)(lVar15 + 0x30);
              local_a0 = auStack_90;
              local_50 = auStack_40;
              if (uVar7 != 0) {
                uVar9 = 0;
                local_1fc = 0;
                do {
                  FUN_00a7a8d4(*(undefined8 *)(lVar23 + 0x60));
                  local_118._0_8_ = *(long *)(lVar23 + 0x40);
                  uVar20 = *param_1;
                  if (local_118._0_8_ != 0) {
                    FUN_00ef4498(local_118,local_118._0_8_,2);
                  }
                  local_118._8_4_ = *(undefined4 *)(lVar23 + 0x3c);
                  puVar14 = *(ulong **)(lVar23 + 0x60);
                  puVar17 = *(undefined8 **)(lVar23 + 0x20);
                  local_108 = (long *)(*puVar14 & 0xfffffffffffffff8);
                  if (local_108 == (long *)0x0) {
                    uStack_f4 = *(uint *)((long)puVar14 + 0x14);
                    local_108 = (long *)0x0;
                    local_100 = 0;
                    local_f8 = (uint)local_f8._1_3_ << 8;
                  }
                  else if (((uint)*puVar14 >> 2 & 1) == 0) {
                    lVar15 = *local_108;
                    local_100 = (ulong)uVar9 + puVar14[1];
                    local_f8 = CONCAT31(local_f8._1_3_,(char)puVar14[2]);
                    if (*(char *)(lVar15 + 8) == '\x10') {
                      lVar15 = **(long **)(lVar15 + 0x10);
                    }
                    uStack_f4 = *(uint *)(lVar15 + 8) >> 8;
                  }
                  else {
                    local_100 = (ulong)uVar9 + puVar14[1];
                    local_f8 = CONCAT31(local_f8._1_3_,(char)puVar14[2]);
                    uStack_f4 = *(uint *)((long)local_108 + 0xc);
                    local_108 = (long *)((ulong)local_108 | 4);
                  }
                  uVar22 = uVar19 & 0xffffffff00000000 | uVar16;
                  local_170 = CONCAT44(uStack_f4,local_f8);
                  local_f0 = puVar14[5];
                  local_e8 = puVar14[6];
                  local_e0._0_8_ = puVar14[7];
                  local_180 = local_108;
                  lStack_178 = local_100;
                  pplVar27 = &local_180;
                  uVar11 = FUN_007d7f2c(uVar20,uVar13,local_118,local_138,uStack_130,*puVar17,
                                        puVar17[1],puVar17,lVar21,uVar22,&local_180);
                  if (local_118._0_8_ != 0) {
                    FUN_00ef1b74(local_118);
                  }
                  uVar18 = *param_1;
                  uVar12 = (ulong)*(byte *)(*(long *)(lVar21 + 0x28) + uVar16 * 0x10);
                  uVar20 = *(undefined8 *)(*(long *)(lVar21 + 0x28) + uVar16 * 0x10 + 8);
                  local_1f8 = local_1f8 & 0xffffffffffffff00 | uVar12;
                  local_188 = local_188 & 0xffffffffffffff00 | uVar12;
                  auVar24 = FUN_007e2ee4(uVar18,uVar8,&local_128,local_1f8,uVar20,0,0);
                  uVar16 = CONCAT62((int6)((ulong)pplVar27 >> 0x10),local_210);
                  local_210 = local_210 & 0xf000;
                  auVar24 = FUN_007e3d8c(uVar18,0x35,&local_128,local_188,uVar20,lVar21,uVar22,
                                         uVar20,auVar24,uVar16 & 0xfffffffffffff000);
                  lVar21 = auVar24._0_8_;
                  uVar19 = uVar19 & 0xffffffff00000000;
                  uVar16 = auVar24._8_8_ & 0xffffffff;
                  local_e8 = local_e8 & 0xffffffff00000000;
                  local_f0 = uVar11;
                  if (local_94 <= local_98) {
                    FUN_00ffe354(&local_a0,auStack_90,0,0x10);
                  }
                  *(ulong *)(local_a0 + (ulong)local_98 * 0x10) = local_f0;
                  *(ulong *)((long)(local_a0 + (ulong)local_98 * 0x10) + 8) = local_e8;
                  local_e8 = CONCAT44(local_e8._4_4_,1);
                  local_98 = local_98 + 1;
                  local_f0 = uVar11;
                  if (uStack_44 <= local_48) {
                    FUN_00ffe354(&local_50,auStack_40,0,0x10);
                  }
                  local_1fc = local_1fc + 1;
                  uVar9 = uVar9 + uVar8;
                  *(ulong *)(local_50 + (ulong)local_48 * 0x10) = local_f0;
                  *(ulong *)((long)(local_50 + (ulong)local_48 * 0x10) + 8) = local_e8;
                  local_48 = local_48 + 1;
                } while (local_1fc != uVar7);
              }
              local_228 = local_118;
              auVar25 = FUN_007e1d48(*param_1,2,&local_128,1,0,local_50,local_48,0);
              auVar24 = FUN_007e1d48(*param_1,0x77,&local_128,CONCAT71(uStack_157,local_158),
                                     local_150,local_a0,local_98,0);
              FUN_0087c148(param_1,auVar25._0_8_);
              local_118 = auVar24;
              FUN_0089269c(param_1,param_2,local_228,1);
              uVar20 = *param_1;
              local_f0 = *(ulong *)(lVar23 + 0x40);
              FUN_00620e6c(&local_f0);
              local_e8 = CONCAT44(local_e8._4_4_,*(undefined4 *)(lVar23 + 0x3c));
              auVar26 = FUN_007df47c(uVar20,0x9f,&local_f0,
                                     *(undefined1 *)(*(long *)(lVar23 + 0x28) + lVar3),
                                     *(undefined8 *)(*(long *)(lVar23 + 0x28) + lVar3 + 8),
                                     auVar24._0_8_,auVar24._8_8_,0);
              if (local_f0 != 0) {
                FUN_00ef1b74(&local_f0);
              }
              FUN_00892d00(param_1,&local_d0,lVar23,uVar1,auVar24._0_8_,auVar24._8_8_,
                           *(undefined2 *)(param_2 + 0x18));
              local_e8 = CONCAT44(local_e8._4_4_,auVar26._8_4_);
              local_f0 = auVar26._0_8_;
              local_e0 = auVar25;
              FUN_00896d80(param_1,lVar23,&local_f0,1);
              FUN_007f9280(&local_50);
              FUN_007f9280(&local_a0);
              if (local_128 != 0) {
                FUN_00ef1b74(&local_128);
              }
              goto LAB_00899b70;
            }
          }
          else {
            do {
              uVar7 = uVar7 - 0xe;
              switch(uVar7) {
              case 0:
              case 0xb:
              case 0x15:
              case 0x1e:
              case 0x26:
              case 0x2d:
              case 0x2e:
              case 0x34:
              case 0x3a:
              case 0x40:
              case 0x46:
              case 0x51:
              case 0x57:
              case 0x60:
              case 0x65:
                goto switchD_00899c0c_caseD_0;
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
              case 0xc:
              case 0xd:
              case 0xe:
              case 0xf:
              case 0x10:
              case 0x11:
              case 0x12:
              case 0x13:
              case 0x14:
              case 0x16:
              case 0x17:
              case 0x18:
              case 0x19:
              case 0x1a:
              case 0x1b:
              case 0x1c:
              case 0x1d:
              case 0x1f:
              case 0x20:
              case 0x21:
              case 0x22:
              case 0x23:
              case 0x24:
              case 0x25:
              case 0x27:
              case 0x28:
              case 0x29:
              case 0x2a:
              case 0x2b:
              case 0x2c:
              case 0x2f:
              case 0x30:
              case 0x31:
              case 0x32:
              case 0x33:
              case 0x35:
              case 0x36:
              case 0x37:
              case 0x38:
              case 0x39:
              case 0x3b:
              case 0x3c:
              case 0x3d:
              case 0x3e:
              case 0x3f:
              case 0x41:
              case 0x42:
              case 0x43:
              case 0x44:
              case 0x45:
              case 0x47:
              case 0x48:
              case 0x49:
              case 0x4a:
              case 0x4b:
              case 0x4c:
              case 0x4d:
              case 0x4e:
              case 0x4f:
              case 0x50:
              case 0x52:
              case 0x53:
              case 0x54:
              case 0x55:
              case 0x56:
              case 0x58:
              case 0x59:
              case 0x5a:
              case 0x5b:
              case 0x5c:
              case 0x5d:
              case 0x5e:
              case 0x5f:
              case 0x61:
              case 0x62:
              case 99:
              case 100:
              case 0x66:
              case 0x67:
              case 0x68:
                goto switchD_00899c0c_caseD_1;
              }
switchD_00899c0c_default:
            } while (uVar7 != 0);
            uVar7 = FUN_00b44b50(&local_148);
            if (1 < uVar7) goto switchD_00899c0c_caseD_1;
          }
        }
switchD_00899c0c_caseD_0:
        param_2 = 0;
LAB_00899b70:
        if (local_d0 != auStack_c0) {
          free(local_d0);
        }
        goto LAB_008999b4;
      }
    }
  }
  param_2 = 0;
LAB_008999b4:
  auVar24._8_8_ = 0;
  auVar24._0_8_ = param_2;
  return auVar24;
switchD_00899c0c_caseD_1:
  FUN_007c9440(&local_50,*param_1,&local_138);
  uStack_130 = CONCAT44(uStack_44,local_48);
  local_138 = local_50;
  FUN_007c9440(&local_50,*param_1,&local_148);
  local_140 = CONCAT44(uStack_44,local_48);
  local_148 = local_50;
  uVar7 = (uint)local_50 & 0xff;
  goto LAB_00899b20;
}

