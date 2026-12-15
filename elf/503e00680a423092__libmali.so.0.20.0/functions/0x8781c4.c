// 功能：功能未能确认；可见对 switchD_007c5b20::caseD_1、NEON_shl 的调用。
// rea decompile_all
// name: FUN_008781c4
// address: 0x8781c4
// body: available
// range: 0x8781c4-0x879ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008781c4(long *param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  bool bVar8;
  undefined1 (*pauVar9) [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  uint *puVar21;
  char cVar22;
  int iVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  long lVar32;
  uint uVar31;
  int *piVar33;
  undefined1 uVar23;
  uint *puVar34;
  uint *puVar35;
  ulong *puVar36;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 *puVar37;
  uint *puVar38;
  int *piVar39;
  undefined4 uVar40;
  byte *pbVar41;
  ulong uVar42;
  int *piVar43;
  long lVar44;
  long lVar45;
  undefined8 uVar46;
  code *pcVar47;
  ulong uVar48;
  ulong uVar49;
  long *plVar50;
  long lVar51;
  ulong uVar52;
  int iVar53;
  int iVar54;
  uint uVar55;
  int iVar56;
  uint uVar57;
  int iVar58;
  uint uVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [12];
  undefined1 auVar64 [12];
  ulong in_stack_fffffffffffffc30;
  long local_338;
  ulong local_330;
  ulong local_320;
  long *local_308;
  ulong local_300;
  long local_2e0;
  ulong local_2d8;
  uint **local_2d0;
  uint local_2c4;
  ulong local_2a8;
  ulong local_288;
  uint local_260;
  uint local_220;
  ulong local_208;
  long local_1c0;
  undefined4 local_1b8;
  byte local_1b0;
  undefined7 uStack_1af;
  undefined8 local_1a8;
  byte local_1a0;
  undefined7 uStack_19f;
  ulong local_198;
  byte local_190;
  undefined7 uStack_18f;
  ulong local_188;
  ulong local_180;
  ulong local_178;
  int *local_170;
  uint local_168;
  undefined4 local_164;
  int local_160 [8];
  uint *local_140;
  undefined8 local_138;
  uint local_130 [8];
  undefined1 local_110 [16];
  long local_100;
  uint local_f8;
  undefined1 local_f0 [12];
  undefined1 local_e0 [16];
  long local_d0 [8];
  undefined1 local_90 [16];
  undefined1 local_80 [128];
  
  local_1c0 = *(long *)(param_2 + 0x40);
  if (local_1c0 != 0) {
    FUN_00ef4498(&local_1c0,local_1c0,2);
  }
  auVar11._8_8_ = local_90._8_8_;
  auVar11._0_8_ = local_90._0_8_;
  auVar10._8_8_ = local_90._8_8_;
  auVar10._0_8_ = local_90._0_8_;
  auVar62._8_8_ = local_90._8_8_;
  auVar62._0_8_ = local_90._0_8_;
  auVar61._8_8_ = local_90._8_8_;
  auVar61._0_8_ = local_90._0_8_;
  pbVar41 = *(byte **)(param_2 + 0x28);
  local_1b8 = *(undefined4 *)(param_2 + 0x3c);
  local_1b0 = *pbVar41;
  local_1a8 = *(undefined8 *)(pbVar41 + 8);
  local_90 = auVar11;
  if ((*(char *)((long)param_1 + 0x19) != '\0') &&
     ((local_1b0 == 0 || (*(long *)(param_1[1] + ((ulong)local_1b0 + 0xe) * 8) == 0)))) {
LAB_00878230:
    lVar44 = 0;
    uVar49 = 0;
    goto LAB_00878238;
  }
  uVar3 = *(ushort *)(param_2 + 0x38);
  lVar44 = *param_1;
  local_90 = auVar61;
  if (uVar3 != 0) {
    uVar26 = 0xffffffff;
    uVar25 = 0;
    plVar50 = *(long **)(param_2 + 0x20);
    do {
      if (*(short *)(*plVar50 + 0x18) != 0x31) {
        local_90 = auVar62;
        if (uVar26 != 0xffffffff) goto LAB_00878308;
        uVar26 = uVar25;
      }
      uVar25 = uVar25 + 1;
      plVar50 = plVar50 + 5;
    } while (uVar3 != uVar25);
    local_90 = auVar10;
    if (uVar26 != 0xffffffff) {
      local_138 = *(ulong *)(pbVar41 + 8);
      local_140 = (uint *)CONCAT71(local_140._1_7_,*pbVar41);
      puVar36 = (ulong *)(*(long **)(param_2 + 0x20) + (ulong)uVar26 * 5);
      local_110._0_8_ = *puVar36;
      local_110._8_8_ = puVar36[1];
      local_90 = auVar11;
      if ((short)*(ulong *)(local_110._0_8_ + 0x18) == 0x9d) {
        cVar22 = FUN_007c9100(local_110._0_8_,1,local_110._8_8_ & 0xffffffff);
        auVar13._8_8_ = local_90._8_8_;
        auVar13._0_8_ = local_90._0_8_;
        auVar12._8_8_ = local_90._8_8_;
        auVar12._0_8_ = local_90._0_8_;
        if (cVar22 != '\0') {
          local_90 = auVar12;
          if ((*(short *)(**(long **)(local_110._0_8_ + 0x20) + 0x18) == 0x76) &&
             ((sVar4 = *(short *)(*(long *)(*(long *)(**(long **)(local_110._0_8_ + 0x20) + 0x20) +
                                           0x28) + 0x18), sVar4 == 10 ||
              (local_90 = auVar13, sVar4 == 0x21)))) {
            iVar27 = switchD_007c5b20::caseD_1(local_110);
            local_90 = FUN_0062f260(&local_140);
            iVar24 = FUN_0062f470(local_90);
            if (iVar27 == iVar24) {
              lVar45 = (local_110._8_8_ & 0xffffffff) * 0x10;
              cVar22 = *(char *)(*(ulong *)(local_110._0_8_ + 0x28) + lVar45);
              lVar51 = **(long **)(local_110._0_8_ + 0x20);
              uVar25 = *(uint *)(*(long **)(local_110._0_8_ + 0x20) + 1);
              uVar46 = *(undefined8 *)(*(ulong *)(local_110._0_8_ + 0x28) + lVar45 + 8);
              local_90[0] = cVar22;
              local_90._8_8_ = uVar46;
              if (cVar22 == '\0') {
                uVar55 = FUN_00b44b5c(local_90);
              }
              else {
                uVar55 = FUN_005c814c(local_90);
              }
              lVar45 = (ulong)uVar25 * 0x10;
              cVar22 = *(char *)(*(long *)(lVar51 + 0x28) + lVar45);
              local_90._8_8_ = *(undefined8 *)(*(long *)(lVar51 + 0x28) + lVar45 + 8);
              local_90[0] = cVar22;
              if (cVar22 == '\0') {
                uVar25 = FUN_00b44b5c(local_90);
              }
              else {
                uVar25 = FUN_005c814c(local_90);
              }
              uVar57 = 0;
              if (uVar25 != 0) {
                uVar57 = uVar55 / uVar25;
              }
              if (uVar55 == uVar57 * uVar25) {
                iVar27 = switchD_007c5b20::caseD_1(*(undefined8 *)(lVar51 + 0x20));
                iVar24 = FUN_0062f470(&local_140);
                if (iVar27 == iVar24) {
                  iVar24 = uVar3 * uVar57;
                  local_90._0_8_ = local_80;
                  local_e0._0_4_ = 0xffffffff;
                  local_90._8_8_ = 0x2000000000;
                  FUN_008779fc(local_90,(long)iVar24,local_e0);
                  lVar45 = 0;
                  iVar27 = 0;
                  if (iVar24 != 0) {
                    do {
                      uVar25 = 0;
                      if (uVar57 != 0) {
                        uVar25 = iVar27 / (int)uVar57;
                      }
                      if (uVar25 == uVar26) {
                        if (iVar27 == uVar26 * uVar57) {
                          lVar32 = *(long *)(*(long *)(*(long *)(lVar51 + 0x20) + 0x28) + 0x50);
                          puVar37 = *(undefined8 **)(lVar32 + 0x18);
                          if (0x40 < *(uint *)(lVar32 + 0x20)) {
                            puVar37 = (undefined8 *)*puVar37;
                          }
                          *(int *)(local_90._0_8_ + lVar45) = (int)puVar37;
                        }
                        else {
                          *(int *)(local_90._0_8_ + lVar45) = iVar24;
                        }
                      }
                      iVar27 = iVar27 + 1;
                      lVar45 = lVar45 + 4;
                    } while (iVar27 != iVar24);
                  }
                  lVar32 = *(long *)(**(long **)(lVar51 + 0x20) + 0x28);
                  lVar45 = (ulong)*(uint *)(*(long **)(lVar51 + 0x20) + 1) * 0x10;
                  pcVar47 = *(code **)(**(long **)(lVar44 + 0x10) + 0x160);
                  uVar23 = *(undefined1 *)(lVar32 + lVar45);
                  uVar46 = *(undefined8 *)(lVar32 + lVar45 + 8);
                  if (pcVar47 == (code *)&LAB_0062affc) {
LAB_008787ec:
                    local_e0._0_8_ = *(undefined8 *)(param_2 + 0x40);
                    FUN_00620e6c(local_e0);
                    local_e0._8_4_ = *(undefined4 *)(param_2 + 0x3c);
                    auVar61 = FUN_007e2ee4(lVar44,0,local_e0,uVar23,uVar46,0,0);
                    auVar61 = FUN_007e6df8(lVar44,uVar23,uVar46,local_e0,
                                           **(undefined8 **)(lVar51 + 0x20),
                                           (*(undefined8 **)(lVar51 + 0x20))[1],auVar61._0_8_,
                                           auVar61._8_8_,local_90._0_8_,local_90._8_8_ & 0xffffffff)
                    ;
                    auVar61 = FUN_007e0ac4(lVar44,local_140,local_138,auVar61._0_8_,auVar61._8_8_);
                    lVar44 = auVar61._0_8_;
                    uVar49 = auVar61._8_8_ & 0xffffffff;
                    if ((long *)local_e0._0_8_ != (long *)0x0) {
                      FUN_00ef1b74(local_e0);
                    }
                    if ((undefined1 *)local_90._0_8_ != local_80) {
                      free((void *)local_90._0_8_);
                    }
                  }
                  else {
                    cVar22 = (*pcVar47)(*(long **)(lVar44 + 0x10),local_90._0_8_,
                                        local_90._8_8_ & 0xffffffff,uVar23,uVar46);
                    if (cVar22 != '\0') goto LAB_008787ec;
                    lVar44 = 0;
                    if ((undefined1 *)local_90._0_8_ == local_80) goto LAB_00878308;
                    free((void *)local_90._0_8_);
                    uVar49 = 0;
                  }
                  if (lVar44 != 0) goto LAB_00878238;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00878308:
  if ((char)param_1[3] != '\0') {
    cVar22 = FUN_00864568(param_1[1],0x7a,local_1b0,local_1a8);
    if (cVar22 == '\0') goto LAB_00878230;
  }
  uVar3 = *(ushort *)(param_2 + 0x38);
  local_170 = local_160;
  local_168 = 0;
  local_164 = 8;
  uVar25 = (uint)uVar3;
  if (uVar3 < 9) {
    local_300 = (ulong)uVar25;
    local_338 = NEON_shl(local_300,2);
    piVar39 = (int *)((long)local_170 + local_338);
    if (piVar39 != local_170) goto LAB_00878370;
    local_138._4_4_ = 8;
    local_140 = local_130;
    local_168 = uVar25;
  }
  else {
    local_300 = (ulong)uVar3;
    local_338 = NEON_shl(local_300,2);
    FUN_00ffe354(&local_170,local_170,uVar3,4);
    piVar39 = (int *)((long)local_170 + local_338);
    local_168 = uVar25;
    if (local_170 != piVar39) {
LAB_00878370:
      local_168 = uVar25;
      memset(local_170,0xff,((long)piVar39 - (long)(local_170 + 1) & 0xfffffffffffffffcU) + 4);
      local_138._4_4_ = 8;
      local_140 = local_130;
      if (uVar3 < 9) goto LAB_008783b4;
    }
    local_138._4_4_ = 8;
    local_138._0_4_ = 0;
    local_140 = local_130;
    local_2d0 = &local_140;
    FUN_00ffe354(local_2d0,local_130,uVar3,4);
  }
LAB_008783b4:
  local_2d0 = &local_140;
  local_138 = CONCAT44(local_138._4_4_,uVar25);
  if ((uint *)((long)local_140 + local_338) != local_140) {
    memset(local_140,0xff,
           (((long)local_140 + local_338) - (long)(local_140 + 1) & 0xfffffffffffffffcU) + 4);
  }
  local_90._0_8_ = local_80;
  local_90._8_8_ = 0x800000000;
  local_e0._0_8_ = (long *)0x0;
  local_e0._8_8_ = local_e0._8_8_ & 0xffffffff00000000;
  FUN_00623230(local_90,local_e0);
  if (uVar3 == 0) {
    bVar8 = false;
  }
  else {
    lVar45 = 0;
    bVar8 = false;
    lVar44 = 0;
    do {
      lVar51 = *(long *)(*(long *)(param_2 + 0x20) + lVar44);
      uVar46 = *(undefined8 *)(*(long *)(param_2 + 0x20) + lVar44 + 8);
      if (*(short *)(lVar51 + 0x18) != 0x31) {
        cVar22 = FUN_007c8ad4(lVar51,uVar46);
        if ((cVar22 == '\0') && (cVar22 = FUN_007c8d98(lVar51,uVar46), cVar22 == '\0')) {
          if (*(short *)(lVar51 + 0x18) == 0x76) {
            puVar36 = *(ulong **)(lVar51 + 0x20);
            sVar4 = *(short *)(puVar36[5] + 0x18);
            if ((sVar4 == 10) || (sVar4 == 0x21)) {
              local_180 = *puVar36;
              local_178 = puVar36[1];
              lVar32 = *(long *)(puVar36[5] + 0x50);
              uVar25 = *(uint *)(lVar32 + 0x20);
              local_110._8_4_ = uVar25;
              if (0x40 < uVar25) goto switchD_00878ab8_default;
              local_110._0_8_ = *(ulong *)(lVar32 + 0x18);
              lVar32 = (local_178 & 0xffffffff) * 0x10;
              cVar22 = *(char *)(*(long *)(local_180 + 0x28) + lVar32);
              uVar52 = *(ulong *)(*(long *)(local_180 + 0x28) + lVar32 + 8);
              local_e0[0] = cVar22;
              local_e0._8_8_ = uVar52;
              uVar49 = FUN_0062f3e0(local_e0);
              uVar49 = uVar49 & 0xffffffff;
LAB_00878558:
              puVar36 = (ulong *)local_110._0_8_;
LAB_0087855c:
              if (uVar49 <= puVar36) {
LAB_0087856c:
                auVar63._8_4_ = local_f0._8_4_;
                auVar63._0_8_ = local_f0._0_8_;
                auVar20._8_8_ = local_110._8_8_;
                auVar20._0_8_ = local_110._0_8_;
                uVar49 = 0;
                lVar44 = 0;
                if (0x40 < uVar25) {
                  local_110 = auVar20;
                  local_f0 = auVar63;
                  if ((ulong *)local_110._0_8_ != (ulong *)0x0) {
                    operator_delete__((void *)local_110._0_8_);
                  }
                }
                goto LAB_00878580;
              }
              if (local_1b0 == 0) {
                uVar25 = FUN_00b45f20(&local_1b0);
                uVar25 = uVar25 & 0xff;
                lVar32 = (local_178 & 0xffffffff) * 0x10;
                cVar22 = *(char *)(*(long *)(local_180 + 0x28) + lVar32);
                uVar52 = *(ulong *)(*(long *)(local_180 + 0x28) + lVar32 + 8);
                lVar32 = extraout_x1;
                goto LAB_008788ec;
              }
              switch(local_1b0) {
              case 0xe:
              case 0xf:
              case 0x10:
              case 0x11:
              case 0x12:
              case 0x13:
              case 0x14:
              case 0x15:
              case 0x16:
              case 0x17:
              case 0x18:
              case 0x3c:
              case 0x3d:
              case 0x3e:
              case 0x3f:
              case 0x40:
              case 0x41:
                uVar25 = 2;
                lVar32 = 0;
                break;
              case 0x19:
              case 0x1a:
              case 0x1b:
              case 0x1c:
              case 0x1d:
              case 0x1e:
              case 0x1f:
              case 0x20:
              case 0x21:
              case 0x22:
              case 0x42:
              case 0x43:
              case 0x44:
              case 0x45:
              case 0x46:
              case 0x47:
                uVar25 = 3;
                lVar32 = 0;
                break;
              case 0x23:
              case 0x24:
              case 0x25:
              case 0x26:
              case 0x27:
              case 0x28:
              case 0x29:
              case 0x2a:
              case 0x2b:
              case 0x48:
              case 0x49:
              case 0x4a:
              case 0x4b:
              case 0x4c:
              case 0x4d:
                uVar25 = 4;
                lVar32 = 0;
                break;
              case 0x2c:
              case 0x2d:
              case 0x2e:
              case 0x2f:
              case 0x30:
              case 0x31:
              case 0x32:
              case 0x33:
              case 0x4e:
              case 0x4f:
              case 0x50:
              case 0x51:
              case 0x52:
              case 0x53:
                uVar25 = 5;
                lVar32 = 0;
                break;
              case 0x34:
              case 0x35:
              case 0x36:
              case 0x37:
              case 0x38:
              case 0x39:
              case 0x3a:
              case 0x54:
              case 0x55:
              case 0x56:
              case 0x57:
              case 0x58:
              case 0x59:
                uVar25 = 6;
                lVar32 = 0;
                break;
              case 0x3b:
                uVar25 = 7;
                lVar32 = 0;
                break;
              case 0x5a:
              case 0x5b:
              case 0x5c:
              case 0x5d:
              case 0x5e:
              case 0x6b:
              case 0x6c:
              case 0x6d:
                uVar25 = 8;
                lVar32 = 0;
                break;
              case 0x5f:
              case 0x60:
              case 0x61:
              case 0x62:
              case 99:
              case 100:
              case 0x6e:
              case 0x6f:
              case 0x70:
              case 0x71:
              case 0x72:
                uVar25 = 9;
                lVar32 = 0;
                break;
              case 0x65:
              case 0x66:
              case 0x67:
              case 0x68:
              case 0x69:
              case 0x6a:
              case 0x73:
              case 0x74:
              case 0x75:
              case 0x76:
                uVar25 = 10;
                lVar32 = 0;
                break;
              default:
                goto switchD_00878a38_default;
              }
LAB_008788ec:
              local_e0[0] = cVar22;
              local_e0._8_8_ = uVar52;
              if (cVar22 == '\0') {
                uVar26 = FUN_00b45f20(local_e0);
                if ((uVar25 != (uVar26 & 0xff)) || ((uVar25 == 0 && (extraout_x1_00 != lVar32))))
                goto LAB_00878ac8;
              }
              else {
switchD_00878a38_default:
                switch(cVar22) {
                case '\x0e':
                case '\x0f':
                case '\x10':
                case '\x11':
                case '\x12':
                case '\x13':
                case '\x14':
                case '\x15':
                case '\x16':
                case '\x17':
                case '\x18':
                case '<':
                case '=':
                case '>':
                case '?':
                case '@':
                case 'A':
                  uVar26 = 2;
                  break;
                case '\x19':
                case '\x1a':
                case '\x1b':
                case '\x1c':
                case '\x1d':
                case '\x1e':
                case '\x1f':
                case ' ':
                case '!':
                case '\"':
                case 'B':
                case 'C':
                case 'D':
                case 'E':
                case 'F':
                case 'G':
                  uVar26 = 3;
                  break;
                case '#':
                case '$':
                case '%':
                case '&':
                case '\'':
                case '(':
                case ')':
                case '*':
                case '+':
                case 'H':
                case 'I':
                case 'J':
                case 'K':
                case 'L':
                case 'M':
                  uVar26 = 4;
                  break;
                case ',':
                case '-':
                case '.':
                case '/':
                case '0':
                case '1':
                case '2':
                case '3':
                case 'N':
                case 'O':
                case 'P':
                case 'Q':
                case 'R':
                case 'S':
                  uVar26 = 5;
                  break;
                case '4':
                case '5':
                case '6':
                case '7':
                case '8':
                case '9':
                case ':':
                case 'T':
                case 'U':
                case 'V':
                case 'W':
                case 'X':
                case 'Y':
                  uVar26 = 6;
                  break;
                case ';':
                  uVar26 = 7;
                  break;
                case 'Z':
                case '[':
                case '\\':
                case ']':
                case '^':
                case 'k':
                case 'l':
                case 'm':
                  uVar26 = 8;
                  break;
                case '_':
                case '`':
                case 'a':
                case 'b':
                case 'c':
                case 'd':
                case 'n':
                case 'o':
                case 'p':
                case 'q':
                case 'r':
                  uVar26 = 9;
                  break;
                case 'e':
                case 'f':
                case 'g':
                case 'h':
                case 'i':
                case 'j':
                case 's':
                case 't':
                case 'u':
                case 'v':
                  uVar26 = 10;
                  break;
                default:
switchD_00878ab8_default:
                  FUN_00fd8bd8(local_110);
                  uVar25 = local_110._8_4_;
                  lVar32 = (local_178 & 0xffffffff) * 0x10;
                  cVar22 = *(char *)(*(long *)(local_180 + 0x28) + lVar32);
                  uVar52 = *(ulong *)(*(long *)(local_180 + 0x28) + lVar32 + 8);
                  local_e0[0] = cVar22;
                  local_e0._8_8_ = uVar52;
                  uVar49 = FUN_0062f3e0(local_e0);
                  uVar49 = uVar49 & 0xffffffff;
                  if (uVar25 < 0x41) goto LAB_00878558;
                  iVar27 = FUN_00fd9f6c(local_110);
                  if (0x40 < uVar25 - iVar27) goto LAB_0087856c;
                  puVar36 = *(ulong **)local_110._0_8_;
                  goto LAB_0087855c;
                }
                if (uVar26 != uVar25) {
LAB_00878ac8:
                  uVar25 = local_110._8_4_;
                  goto LAB_0087856c;
                }
              }
              uVar46 = local_90._0_8_;
              uVar52 = local_90._8_8_ & 0xffffffff;
              lVar32 = FUN_00878058(local_90._0_8_,(undefined1 *)(local_90._0_8_ + uVar52 * 0x10),
                                    &local_180,0);
              uVar49 = lVar32 - uVar46 >> 4;
              if (uVar52 == (uVar49 & 0xffffffff)) {
                FUN_00623230(local_90,&local_180);
              }
              *(int *)((long)local_170 + lVar45) = (int)uVar49;
              lVar51 = *(long *)(*(long *)(*(long *)(lVar51 + 0x20) + 0x28) + 0x50);
              puVar37 = *(undefined8 **)(lVar51 + 0x18);
              if (0x40 < *(uint *)(lVar51 + 0x20)) {
                puVar37 = (undefined8 *)*puVar37;
              }
              *(int *)((long)local_140 + lVar45) = (int)puVar37;
              if ((0x40 < (uint)local_110._8_4_) && ((ulong *)local_110._0_8_ != (ulong *)0x0)) {
                operator_delete__((void *)local_110._0_8_);
              }
              goto LAB_00878480;
            }
          }
          goto LAB_008792a4;
        }
        bVar8 = true;
        *(undefined4 *)((long)local_170 + lVar45) = 0;
      }
LAB_00878480:
      lVar44 = lVar44 + 0x28;
      lVar45 = lVar45 + 4;
    } while (lVar44 != (ulong)(uVar3 - 1) * 0x28 + 0x28);
  }
  uVar25 = CONCAT22(0,uVar3);
  if (1 < (uint)local_90._8_4_) {
    if (local_90._8_4_ == 2) {
      puVar6 = local_140 + (local_138 & 0xffffffff);
      puVar35 = local_140;
      if (local_140 != puVar6) {
        uVar26 = *local_140;
        puVar34 = local_140;
        puVar38 = local_140;
        while( true ) {
          puVar35 = puVar34;
          puVar34 = puVar35;
          puVar21 = puVar38 + 1;
          if (puVar6 == puVar38 + 1) break;
          while( true ) {
            puVar35 = puVar21;
            puVar38 = puVar35;
            if ((int)*puVar35 <= (int)uVar26) break;
            puVar34 = puVar35;
            puVar21 = puVar35 + 1;
            uVar26 = *puVar35;
            if (puVar6 == puVar35 + 1) goto LAB_00879b18;
          }
        }
      }
LAB_00879b18:
      uVar26 = *puVar35;
      plVar50 = (long *)param_1[1];
      lVar45 = *(long *)(local_90._0_8_ + 0x10);
      uVar55 = *(uint *)(local_90._0_8_ + 0x18);
      uVar49 = *(ulong *)(local_90._0_8_ + 0x18);
      lVar44 = (ulong)uVar55 * 0x10;
      local_178 = *(ulong *)(*(long *)(lVar45 + 0x28) + lVar44 + 8);
      local_180 = CONCAT71(local_180._1_7_,*(undefined1 *)(*(long *)(lVar45 + 0x28) + lVar44));
      pcVar47 = *(code **)(*plVar50 + 0x30);
      uVar46 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
      uVar23 = (*pcVar47)(plVar50,uVar46);
      auVar18._8_8_ = local_110._8_8_;
      auVar18._0_8_ = local_110._0_8_;
      auVar17._8_8_ = local_110._8_8_;
      auVar17._0_8_ = local_110._0_8_;
      auVar16._8_8_ = local_110._8_8_;
      auVar16._0_8_ = local_110._0_8_;
      auVar15._8_8_ = local_110._8_8_;
      auVar15._0_8_ = local_110._0_8_;
      if (uVar26 != 0) {
        uVar52 = (ulong)uVar26 - 1 | (ulong)uVar26 - 1 >> 1;
        uVar52 = uVar52 | uVar52 >> 2;
        uVar52 = uVar52 | uVar52 >> 4;
        uVar52 = uVar52 | uVar52 >> 8;
        uVar57 = ((uint)uVar52 | (uint)(uVar52 >> 0x10)) + 1;
        local_110 = auVar15;
        if (((((byte)local_180 != '\0') && (local_110 = auVar16, 2 < uVar57)) &&
            (local_110 = auVar17, uVar26 < uVar57)) && (local_110 = auVar18, uVar25 * 2 < uVar57)) {
          uVar57 = uVar57 >> 1;
          uVar46 = *(undefined8 *)(*param_1 + 0x30);
          auVar61 = FUN_0062f34c(&local_180);
          auVar61 = FUN_00866650(uVar46,auVar61._0_8_,auVar61._8_8_,uVar57);
          auVar19._8_8_ = local_110._8_8_;
          auVar19._0_8_ = local_110._0_8_;
          uVar52 = auVar61._0_8_;
          if ((auVar61[0] != '\0') &&
             (local_110 = auVar19, *(long *)(param_1[1] + (uVar52 & 0xff) * 8 + 0x70) != 0)) {
            lVar44 = *param_1;
            uVar49 = uVar49 & 0xffffffff00000000 | (ulong)uVar55;
            auVar62 = FUN_007e2ee4(lVar44,uVar57,&local_1c0,uVar23,0,0,0);
            in_stack_fffffffffffffc30 = in_stack_fffffffffffffc30 & 0xffffffffffff0000;
            local_110 = FUN_007e3d8c(lVar44,0x79,&local_1c0,uVar52,auVar61._8_8_,lVar45,uVar49,
                                     uVar52,auVar62,in_stack_fffffffffffffc30);
            lVar44 = *param_1;
            auVar62 = FUN_007e2ee4(lVar44,0,&local_1c0,uVar23,0,0,0);
            local_e0 = FUN_007e3d8c(lVar44,0x79,&local_1c0,uVar52,auVar61._8_8_,lVar45,uVar49,uVar52
                                    ,auVar62,in_stack_fffffffffffffc30 & 0xffffffffffff0000);
            local_90._8_4_ = local_90._8_4_ + -1;
            FUN_00623230(local_90,local_e0);
            FUN_00623230(local_90,local_110);
            lVar44 = 0;
LAB_00879cf8:
            do {
              if (lVar44 == local_300 * 4) break;
              if (0 < *(int *)((long)local_170 + lVar44)) {
                uVar40 = 2;
                if (*(int *)((long)local_140 + lVar44) < (int)uVar57) {
                  uVar40 = 1;
                }
                *(undefined4 *)((long)local_170 + lVar44) = uVar40;
                if (*(int *)((long)local_170 + lVar44) == 2) {
                  *(uint *)((long)local_140 + lVar44) = *(int *)((long)local_140 + lVar44) - uVar57;
                  lVar44 = lVar44 + 4;
                  goto LAB_00879cf8;
                }
              }
              lVar44 = lVar44 + 4;
            } while( true );
          }
        }
      }
    }
    uVar49 = (ulong)(uint)local_90._8_4_;
    local_e0._0_8_ = local_d0;
    local_e0._8_8_ = 0x400000000;
    uVar26 = (uint)local_90._8_4_ >> 1;
    if (uVar26 != 0) {
      uVar52 = 1;
      local_2c4 = 0;
      do {
        puVar6 = local_140;
        piVar39 = local_170;
        uVar59 = (uint)uVar52;
        uVar55 = uVar59 + 1;
        lVar44 = *(long *)(local_90._0_8_ + uVar52 * 0x10);
        uVar57 = *(uint *)(local_90._0_8_ + uVar52 * 0x10 + 8);
        local_320 = (ulong)uVar57;
        if (uVar55 < (uint)uVar49) {
          lVar45 = *(long *)(local_90._0_8_ + (ulong)uVar55 * 0x10);
          uVar31 = *(uint *)(local_90._0_8_ + (ulong)uVar55 * 0x10 + 8);
        }
        else {
          local_330._0_4_ = 0;
          lVar45 = 0;
          uVar31 = (uint)local_330;
        }
        auVar64._8_4_ = uVar31;
        auVar64._0_8_ = lVar45;
        local_330 = (ulong)uVar31;
        local_308 = (long *)param_1[1];
        uVar49 = local_288 & 0xffffffff00000000;
        pcVar47 = *(code **)(*local_308 + 0x30);
        uVar46 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
        if (pcVar47 != FUN_0062c514) {
          uVar28 = (*pcVar47)(local_308,uVar46);
          local_300 = (ulong)uVar28 & 0xffffffff000000ff;
          goto LAB_00878c80;
        }
        iVar27 = FUN_00e9f3a8(uVar46,0);
        uVar28 = iVar27 * 8;
        if (uVar28 == 0x10) {
          local_300 = 4;
          goto LAB_00878c80;
        }
        if (uVar28 < 0x11) goto switchD_00878f28_default;
        if (uVar28 == 0x40) {
          local_300 = 6;
          goto LAB_00878c80;
        }
        local_300 = 7;
        if (uVar28 == 0x80) goto LAB_00878c80;
        local_300 = 5;
        if (uVar28 == 0x20) goto LAB_00878c80;
LAB_00878c7c:
        local_300 = 0;
LAB_00878c80:
        local_2d8 = local_2d8 & 0xffffffffffffff00 | local_300;
        FUN_007e2ee4(*param_1,0,&local_1c0,local_2d8,0,0,0);
        local_2e0 = (ulong)uVar57 * 0x10;
        bVar1 = **(byte **)(param_2 + 0x28);
        uVar42 = *(ulong *)(*(byte **)(param_2 + 0x28) + 8);
        uVar52 = *(ulong *)(*(long *)(lVar44 + 0x28) + local_2e0 + 8);
        bVar2 = *(byte *)(*(long *)(lVar44 + 0x28) + local_2e0);
        if (lVar45 == 0) {
          local_180 = CONCAT71(uStack_18f,bVar2);
          local_178 = uVar52;
        }
        else {
          local_180 = CONCAT71(local_180._1_7_,
                               *(undefined1 *)(*(long *)(lVar45 + 0x28) + (ulong)uVar31 * 0x10));
          local_178 = *(ulong *)(*(long *)(lVar45 + 0x28) + (ulong)uVar31 * 0x10 + 8);
        }
        local_1a0 = bVar1;
        local_198 = uVar42;
        local_190 = bVar2;
        local_188 = uVar52;
        if (bVar2 == 0) {
          uVar28 = FUN_00b44b50(&local_190);
          local_308 = (long *)(ulong)uVar28;
          goto LAB_00878d40;
        }
        switch(bVar2) {
        case 0xe:
        case 0x19:
        case 0x23:
        case 0x2c:
        case 0x34:
        case 0x3b:
        case 0x3c:
        case 0x42:
        case 0x48:
        case 0x4e:
        case 0x54:
        case 0x5f:
        case 0x65:
        case 0x6e:
        case 0x73:
          local_308 = (long *)0x1;
          break;
        case 0xf:
        case 0x1a:
        case 0x24:
        case 0x2d:
        case 0x35:
        case 0x3d:
        case 0x43:
        case 0x49:
        case 0x4f:
        case 0x55:
        case 0x5a:
        case 0x60:
        case 0x66:
        case 0x6b:
        case 0x6f:
        case 0x74:
          local_308 = (long *)0x2;
          break;
        case 0x10:
        case 0x1b:
        case 0x25:
        case 0x2e:
        case 0x36:
        case 0x5b:
        case 0x61:
        case 0x67:
          local_308 = (long *)0x3;
          break;
        case 0x11:
        case 0x1c:
        case 0x26:
        case 0x2f:
        case 0x37:
        case 0x3e:
        case 0x44:
        case 0x4a:
        case 0x50:
        case 0x56:
        case 0x5c:
        case 0x62:
        case 0x68:
        case 0x6c:
        case 0x70:
        case 0x75:
          local_308 = (long *)0x4;
          break;
        case 0x12:
        case 0x1d:
        case 0x27:
        case 0x30:
        case 0x38:
        case 0x3f:
        case 0x45:
        case 0x4b:
        case 0x51:
        case 0x57:
        case 0x5d:
        case 99:
        case 0x69:
        case 0x6d:
        case 0x71:
        case 0x76:
          local_308 = (long *)&DAT_00000008;
          break;
        case 0x13:
        case 0x1e:
        case 0x28:
        case 0x31:
        case 0x39:
        case 0x40:
        case 0x46:
        case 0x4c:
        case 0x52:
        case 0x58:
        case 0x5e:
        case 100:
        case 0x6a:
        case 0x72:
          local_308 = (long *)&DAT_00000010;
          break;
        case 0x14:
        case 0x1f:
        case 0x29:
        case 0x32:
        case 0x3a:
        case 0x41:
        case 0x47:
        case 0x4d:
        case 0x53:
        case 0x59:
          local_308 = (long *)&DAT_00000020;
          break;
        case 0x15:
        case 0x20:
        case 0x2a:
        case 0x33:
          local_308 = (long *)&DAT_00000040;
          break;
        case 0x16:
        case 0x21:
        case 0x2b:
          local_308 = (long *)&DAT_00000080;
          break;
        case 0x17:
          local_308 = (long *)0x200;
          break;
        case 0x18:
          local_308 = (long *)0x400;
          break;
        case 0x22:
          local_308 = (long *)0x100;
          break;
        default:
          goto switchD_00878e80_default;
        }
LAB_00878d40:
        if (bVar1 == 0) {
          uVar28 = FUN_00b44b50(&local_1a0);
          uVar48 = (ulong)uVar28;
          if (((bVar2 != 0) || (uVar42 != uVar52)) ||
             (((byte)local_180 != '\0' || (uVar42 != local_178)))) {
            uVar29 = FUN_00b44b5c(&local_1a0);
            goto LAB_00878d84;
          }
LAB_00878f68:
          local_300 = (ulong)uVar28;
          goto LAB_00878f6c;
        }
switchD_00878e80_default:
        uVar29 = (uint)bVar1;
        uVar28 = uVar29 - 0xe;
        switch(uVar28) {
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
          uVar48 = 1;
          break;
        case 1:
        case 0xc:
        case 0x16:
        case 0x1f:
        case 0x27:
        case 0x2f:
        case 0x35:
        case 0x3b:
        case 0x41:
        case 0x47:
        case 0x4c:
        case 0x52:
        case 0x58:
        case 0x5d:
        case 0x61:
        case 0x66:
          uVar48 = 2;
          break;
        case 2:
        case 0xd:
        case 0x17:
        case 0x20:
        case 0x28:
        case 0x4d:
        case 0x53:
        case 0x59:
          uVar48 = 3;
          break;
        case 3:
        case 0xe:
        case 0x18:
        case 0x21:
        case 0x29:
        case 0x30:
        case 0x36:
        case 0x3c:
        case 0x42:
        case 0x48:
        case 0x4e:
        case 0x54:
        case 0x5a:
        case 0x5e:
        case 0x62:
        case 0x67:
          uVar48 = 4;
          break;
        case 4:
        case 0xf:
        case 0x19:
        case 0x22:
        case 0x2a:
        case 0x31:
        case 0x37:
        case 0x3d:
        case 0x43:
        case 0x49:
        case 0x4f:
        case 0x55:
        case 0x5b:
        case 0x5f:
        case 99:
        case 0x68:
          uVar48 = 8;
          break;
        case 5:
        case 0x10:
        case 0x1a:
        case 0x23:
        case 0x2b:
        case 0x32:
        case 0x38:
        case 0x3e:
        case 0x44:
        case 0x4a:
        case 0x50:
        case 0x56:
        case 0x5c:
        case 100:
          uVar48 = 0x10;
          break;
        case 6:
        case 0x11:
        case 0x1b:
        case 0x24:
        case 0x2c:
        case 0x33:
        case 0x39:
        case 0x3f:
        case 0x45:
        case 0x4b:
          uVar48 = 0x20;
          break;
        case 7:
        case 0x12:
        case 0x1c:
        case 0x25:
          uVar48 = 0x40;
          break;
        case 8:
        case 0x13:
        case 0x1d:
          uVar48 = 0x80;
          break;
        case 9:
          uVar48 = 0x200;
          if (bVar2 == 0x17) goto LAB_00878f5c;
          goto LAB_00878f38;
        case 10:
          uVar48 = 0x400;
          break;
        case 0x14:
          uVar48 = 0x100;
          break;
        default:
          goto switchD_00878f28_default;
        }
        if (uVar29 == bVar2) {
LAB_00878f5c:
          uVar28 = (uint)uVar48;
          if ((byte)local_180 == uVar29) goto LAB_00878f68;
        }
LAB_00878f38:
        uVar29 = FUN_005c814c(&local_1a0);
LAB_00878d84:
        uVar28 = (uint)uVar48;
        if (bVar2 == 0) {
          uVar30 = FUN_00b44b5c();
        }
        else {
          uVar30 = FUN_005c814c(&local_190);
        }
        uVar5 = 0;
        if (uVar30 != 0) {
          uVar5 = uVar29 / uVar30;
        }
        if ((uVar29 == uVar5 * uVar30) && ((byte)local_180 == bVar2)) {
          if ((bVar2 == 0) && (uVar52 != local_178)) {
            if (uVar29 * 2 != uVar30) goto LAB_00878dd4;
            goto LAB_008792cc;
          }
          local_110._0_8_ = 0;
          local_110._8_8_ = local_110._8_8_ & 0xffffffff00000000;
          auVar63 = FUN_007d7788(*param_1,0x31,local_110,CONCAT71(uStack_18f,local_190),local_188);
          if (local_110._0_8_ != 0) {
            FUN_00ef1b74(local_110);
          }
          local_110._8_8_ = 0x200000000;
          local_110._0_8_ = (undefined1 (*) [12])&local_100;
          if (2 < uVar5) {
            FUN_00ffe354(local_110,(undefined1 (*) [12])&local_100,(ulong)uVar5,0x10);
          }
          uVar46 = local_110._0_8_;
          local_110._8_4_ = uVar5;
          for (pauVar9 = (undefined1 (*) [12])local_110._0_8_;
              (undefined1 (*) [12])(local_110._0_8_ + (ulong)uVar5 * 0x10) != pauVar9;
              pauVar9 = (undefined1 (*) [12])(pauVar9[1] + 4)) {
            if (pauVar9 != (undefined1 (*) [12])0x0) {
              *pauVar9 = auVar63;
            }
          }
          *(long *)local_110._0_8_ = lVar44;
          *(uint *)((long *)local_110._0_8_ + 1) = uVar57;
          if (lVar45 == 0) {
            auVar64 = FUN_007d7930(*param_1,CONCAT71(uStack_18f,local_190),local_188);
          }
          *(undefined1 (*) [12])(*(undefined1 (*) [12])(uVar46 + 0xc) + 4) = auVar64;
          uVar57 = local_220 & 0xfffff000;
          local_220 = CONCAT22(local_220._2_2_,(short)uVar57);
          auVar61 = FUN_007e1d48(*param_1,0x77,&local_1c0,CONCAT71(uStack_19f,local_1a0),local_198,
                                 local_110._0_8_,local_110._8_8_ & 0xffffffff,uVar57);
          lVar44 = auVar61._0_8_;
          local_320 = auVar61._8_8_ & 0xffffffff;
          if ((undefined1 (*) [12])local_110._0_8_ != (undefined1 (*) [12])&local_100) {
            free((void *)local_110._0_8_);
          }
          local_2e0 = (auVar61._8_8_ & 0xffffffff) << 4;
          lVar45 = 0;
          local_330 = 0;
          local_300 = uVar48;
        }
        else {
          if (uVar29 * 2 != uVar30) {
            if ((byte)local_180 == 0) {
LAB_00878dd4:
              iVar27 = FUN_00b44b5c(&local_180);
            }
            else {
              iVar27 = FUN_005c814c(&local_180);
            }
            if ((iVar27 * 2 == uVar29) && (uVar29 == uVar30)) {
              local_110._0_8_ = 0;
              local_110._8_8_ = local_110._8_8_ & 0xffffffff00000000;
              auVar63 = FUN_007d7788(*param_1,0x31,local_110,local_180,local_178);
              if (local_110._0_8_ != 0) {
                FUN_00ef1b74(local_110);
              }
              local_110._8_8_ = 0x200000002;
              uVar57 = local_260 & 0xfffff000;
              local_260 = CONCAT22(local_260._2_2_,(short)uVar57);
              local_110._0_8_ = (undefined1 (*) [12])&local_100;
              local_100 = lVar45;
              local_f8 = uVar31;
              local_f0 = auVar63;
              auVar63 = FUN_007e1d48(*param_1,0x77,&local_1c0,CONCAT71(uStack_19f,local_1a0),
                                     local_198,(undefined1 (*) [12])&local_100,2,uVar57);
              lVar45 = auVar63._0_8_;
              local_330 = (ulong)auVar63._8_4_;
              if ((undefined1 (*) [12])local_110._0_8_ != (undefined1 (*) [12])&local_100) {
                free((void *)local_110._0_8_);
              }
              goto LAB_00878f68;
            }
            goto LAB_00878e00;
          }
LAB_008792cc:
          pcVar47 = *(code **)(*(long *)param_1[1] + 0x400);
          if (pcVar47 == (code *)&LAB_0062b19c) goto LAB_00878e00;
          cVar22 = (*pcVar47)((long *)param_1[1],CONCAT71(uStack_19f,local_1a0),local_198,
                              CONCAT71(uStack_18f,local_190),local_188,uVar48);
          if (cVar22 == '\0') goto LAB_00878e00;
          if (lVar45 == 0) {
            lVar45 = *param_1;
            local_208 = local_208 & 0xffffffffffffff00 | local_300;
            uVar49 = uVar49 | uVar57;
            FUN_007e2ee4(lVar45,uVar48,&local_1c0,local_208,0,0,0);
            auVar63 = FUN_007e3d8c(lVar45,0x79,&local_1c0,CONCAT71(uStack_19f,local_1a0),local_198,
                                   lVar44,uVar49);
            lVar45 = auVar63._0_8_;
            local_330 = (ulong)auVar63._8_4_;
            auVar61 = FUN_007e3d8c(*param_1,0x79,&local_1c0,CONCAT71(uStack_19f,local_1a0),local_198
                                   ,lVar44,uVar49);
            lVar44 = auVar61._0_8_;
            local_320 = auVar61._8_8_ & 0xffffffff;
            local_2e0 = (auVar61._8_8_ & 0xffffffff) << 4;
            local_300 = uVar48;
            local_308._0_4_ = uVar28;
            goto LAB_00878f6c;
          }
          uVar57 = FUN_0062f470(&local_180);
          uVar31 = FUN_0062f470(&local_190);
          if (uVar31 < uVar57) goto LAB_00878e00;
          if ((char)param_1[3] != '\0') {
            cVar22 = FUN_00864568(param_1[1],0x7a,local_190,local_188);
            if (cVar22 == '\0') goto LAB_00878e00;
          }
          if (local_190 == (byte)local_180) {
            if ((local_190 == 0) && (local_178 != local_188)) goto LAB_00878e00;
          }
          else {
            if (((byte)local_180 == 0) ||
               (*(long *)(param_1[1] + (local_180 & 0xff) * 8 + 0x70) == 0)) goto LAB_00878e00;
            lVar45 = *param_1;
            auVar61 = FUN_007d7930(lVar45,CONCAT71(uStack_18f,local_190),local_188);
            auVar63 = FUN_007e15d4(lVar45,0x78,&local_1c0,CONCAT71(uStack_18f,local_190),local_188,
                                   auVar61._0_8_,auVar61._8_8_);
            lVar45 = auVar63._0_8_;
            local_330 = (ulong)auVar63._8_4_;
          }
          local_300 = (ulong)(uVar28 << 1);
        }
LAB_00878f6c:
        local_110._0_8_ = &local_100;
        local_110._8_8_ = 0x800000000;
        if (8 < local_300) {
          FUN_00ffe354(local_110,local_110._0_8_,local_300,4);
        }
        plVar50 = (long *)(local_110._0_8_ + local_300 * 4);
        local_110._8_4_ = (uint)local_300;
        if (plVar50 != (long *)local_110._0_8_) {
          memset((void *)local_110._0_8_,0xff,
                 ((long)plVar50 - (local_110._0_8_ + 4) & 0xfffffffffffffffcU) + 4);
        }
        if (uVar28 != 0) {
          lVar51 = 0;
          do {
            uVar57 = *(uint *)((long)piVar39 + lVar51);
            if (0 < (int)uVar57) {
              iVar27 = *(int *)((long)puVar6 + lVar51);
              if (uVar57 != uVar59) {
                if (uVar57 != uVar55) goto LAB_00878fe0;
                iVar27 = iVar27 + (uint)local_308;
              }
              *(int *)(local_110._0_8_ + lVar51) = iVar27;
            }
LAB_00878fe0:
            lVar51 = lVar51 + 4;
          } while (lVar51 != ((ulong)(uVar28 - 1) + 1) * 4);
        }
        local_190 = *(byte *)(*(long *)(lVar44 + 0x28) + local_2e0);
        local_188 = *(ulong *)(*(long *)(lVar44 + 0x28) + local_2e0 + 8);
        if (lVar45 == 0) {
          auVar63 = FUN_007d7930(*param_1,CONCAT71(uStack_18f,local_190),local_188);
          lVar45 = auVar63._0_8_;
          local_330 = (ulong)auVar63._8_4_;
        }
        local_288 = uVar49 & 0xffffffff00000000 | local_320;
        local_2a8 = local_2a8 & 0xffffffff00000000 | local_330;
        auVar61 = FUN_007e6df8(*param_1,CONCAT71(uStack_18f,local_190),local_188,&local_1c0,lVar44,
                               local_288,lVar45,local_2a8,local_110._0_8_,
                               local_110._8_8_ & 0xffffffff);
        auVar63 = auVar61._0_12_;
        if (uVar28 < (uint)local_300) {
          auVar61 = FUN_007e3d8c(*param_1,0x79,&local_1c0,CONCAT71(uStack_19f,local_1a0),local_198,
                                 auVar61._0_8_,auVar61._8_8_);
          auVar14._8_8_ = auVar61._8_8_ & 0xffffffff;
          auVar14._0_8_ = auVar61._0_8_;
          auVar63 = auVar14._0_12_;
        }
        lVar44 = auVar63._0_8_;
        if ((long *)local_110._0_8_ != &local_100) {
          free((void *)local_110._0_8_);
        }
        local_110._8_4_ = auVar63._8_4_;
        local_110._0_8_ = lVar44;
        if (lVar44 == 0) {
LAB_00878e00:
          lVar44 = 0;
          uVar49 = 0;
          goto LAB_00878e08;
        }
        local_2c4 = local_2c4 + 1;
        FUN_00623230(local_e0,local_110);
        if (uVar26 == local_2c4) break;
        uVar52 = (ulong)(uVar59 + 2);
        uVar49 = local_90._8_8_ & 0xffffffff;
      } while( true );
    }
    if (bVar8) {
      cVar22 = FUN_007c5468(&local_1b0);
      if (cVar22 == '\0') {
        auVar61 = FUN_007e3bb4(ZEXT816(0),*param_1,&local_1c0,CONCAT71(uStack_1af,local_1b0),
                               local_1a8,0);
      }
      else {
        auVar61 = FUN_007e2ee4(*param_1,0,&local_1c0,CONCAT71(uStack_1af,local_1b0),local_1a8,0,0);
      }
      local_110 = auVar61;
      FUN_00623230(local_e0,local_110);
    }
    uVar49 = local_e0._8_8_ & 0xffffffff;
    if (local_e0._8_4_ != 1) {
      piVar39 = local_170 + local_168;
      auVar63 = local_f0;
      if (local_170 != piVar39) {
        piVar43 = local_170 + 1;
        uVar49 = ((ulong)((long)piVar39 - (long)piVar43) >> 2) + 1;
        piVar33 = local_170;
        if ((local_e0 + 8 < local_170 + uVar49 && local_170 < local_e0 + 0xc) || (uVar49 < 7)) {
          do {
            iVar27 = local_e0._8_4_ + -1;
            if (*piVar33 != 0) {
              iVar27 = (*piVar33 + -1) / 2;
            }
            piVar43 = piVar33 + 1;
            *piVar33 = iVar27;
            piVar33 = piVar43;
          } while (piVar39 != piVar43);
        }
        else {
          uVar52 = -((ulong)local_170 >> 2 & 3) & 3;
          if (uVar49 < uVar52) {
            uVar52 = uVar49;
          }
          if (uVar52 == 0) {
            piVar43 = local_170;
            auVar61 = local_110;
          }
          else {
            iVar27 = local_e0._8_4_ + -1;
            if (*local_170 != 0) {
              iVar27 = (*local_170 + -1) / 2;
            }
            *local_170 = iVar27;
            if (uVar52 != 1) {
              piVar43 = local_170 + 2;
              iVar27 = local_e0._8_4_ + -1;
              if (local_170[1] != 0) {
                iVar27 = (local_170[1] + -1) / 2;
              }
              local_170[1] = iVar27;
              if (uVar52 == 3) {
                piVar43 = local_170 + 3;
                iVar27 = local_e0._8_4_ + -1;
                if (local_170[2] != 0) {
                  iVar27 = (local_170[2] + -1) / 2;
                }
                local_170[2] = iVar27;
              }
            }
            auVar61 = local_110;
            auVar63 = local_f0;
          }
          uVar42 = ((uVar49 - uVar52) - 4 >> 2) + 1;
          lVar44 = 0;
          uVar48 = 0;
          do {
            piVar33 = (int *)((long)local_170 + lVar44 + uVar52 * 4);
            iVar27 = *piVar33;
            iVar24 = piVar33[1];
            iVar7 = piVar33[3];
            uVar48 = uVar48 + 1;
            iVar53 = iVar27 + -1;
            iVar54 = iVar24 + -1;
            iVar56 = piVar33[2] + -1;
            iVar58 = iVar7 + -1;
            uVar26 = (int)(iVar53 + (uint)(-(iVar53 < 0) & 1)) >> 1;
            uVar55 = (int)(iVar54 + (uint)(-(iVar54 < 0) & 1)) >> 1;
            uVar57 = (int)(iVar56 + (uint)(-(iVar56 < 0) & 1)) >> 1;
            uVar59 = (int)(iVar58 + (uint)(-(iVar58 < 0) & 1)) >> 1;
            puVar6 = (uint *)((long)local_170 + lVar44 + uVar52 * 4);
            puVar6[2] = uVar57 ^ (uVar57 ^ local_e0._8_4_ - 1) & -(uint)(piVar33[2] == 0);
            puVar6[3] = uVar59 ^ (uVar59 ^ local_e0._8_4_ - 1) & -(uint)(iVar7 == 0);
            *puVar6 = uVar26 ^ (uVar26 ^ local_e0._8_4_ - 1) & -(uint)(iVar27 == 0);
            puVar6[1] = uVar55 ^ (uVar55 ^ local_e0._8_4_ - 1) & -(uint)(iVar24 == 0);
            lVar44 = lVar44 + 0x10;
          } while (uVar48 < uVar42);
          local_110 = auVar61;
          if (uVar42 * 4 != uVar49 - uVar52) {
            iVar27 = local_e0._8_4_ + -1;
            if (piVar43[uVar42 * 4] != 0) {
              iVar27 = (piVar43[uVar42 * 4] + -1) / 2;
            }
            piVar43[uVar42 * 4] = iVar27;
            if (piVar39 != piVar43 + uVar42 * 4 + 1) {
              iVar27 = local_e0._8_4_ + -1;
              if (piVar43[uVar42 * 4 + 1] != 0) {
                iVar27 = (piVar43[uVar42 * 4 + 1] + -1) / 2;
              }
              piVar43[uVar42 * 4 + 1] = iVar27;
              if (piVar39 != piVar43 + uVar42 * 4 + 2) {
                iVar27 = local_e0._8_4_ + -1;
                if (piVar43[uVar42 * 4 + 2] != 0) {
                  iVar27 = (piVar43[uVar42 * 4 + 2] + -1) / 2;
                }
                piVar43[uVar42 * 4 + 2] = iVar27;
                uVar49 = local_e0._8_8_ & 0xffffffff;
                goto LAB_008797b4;
              }
            }
          }
        }
        uVar49 = local_e0._8_8_ & 0xffffffff;
      }
LAB_008797b4:
      local_f0 = auVar63;
      if ((uVar49 & 1) != 0) {
        auVar61 = FUN_007d7930(*param_1,CONCAT71(uStack_1af,local_1b0),local_1a8);
        local_110 = auVar61;
        FUN_00623230(local_e0,local_110);
        uVar49 = local_e0._8_8_ & 0xffffffff;
      }
      if (1 < (uint)uVar49) {
        do {
          uVar46 = local_e0._0_8_;
          uVar52 = uVar49;
          if ((uVar49 & 1) != 0) {
            uVar52 = (ulong)((int)uVar49 + 1);
            auVar63 = FUN_007d7930(*param_1,CONCAT71(uStack_1af,local_1b0),local_1a8);
            *(long *)(uVar46 + uVar49 * 2 * 8) = auVar63._0_8_;
            *(int *)(uVar46 + (uVar49 * 2 + 1) * 8) = auVar63._8_4_;
          }
          uVar49 = uVar52 >> 1;
          uVar26 = (uint)uVar49;
          if (uVar26 == 0) break;
          lVar44 = 0;
          do {
            iVar24 = (int)lVar44;
            iVar27 = iVar24 * 2;
            local_110._8_8_ = 0x800000000;
            local_110._0_8_ = &local_100;
            if (8 < uVar3) {
              FUN_00ffe354(local_110,&local_100,uVar3,4);
            }
            local_110._8_4_ = uVar25;
            if ((long *)(local_110._0_8_ + local_338) != (long *)local_110._0_8_) {
              memset((void *)local_110._0_8_,0xff,
                     ((local_110._0_8_ + local_338) - (local_110._0_8_ + 4) & 0xfffffffffffffffcU) +
                     4);
            }
            if (uVar25 != 0) {
              lVar45 = 0;
              uVar55 = 0;
              do {
                if (*(int *)((long)local_170 + lVar45) == iVar27) {
                  *(uint *)(local_110._0_8_ + lVar45) = uVar55;
                  *(int *)((long)local_170 + lVar45) = iVar24;
                }
                else if (*(int *)((long)local_170 + lVar45) == iVar27 + 1) {
                  *(uint *)(local_110._0_8_ + lVar45) = uVar25 + uVar55;
                  *(int *)((long)local_170 + lVar45) = iVar24;
                }
                uVar55 = uVar55 + 1;
                lVar45 = lVar45 + 4;
              } while (uVar55 != uVar25);
            }
            uVar46 = local_e0._0_8_;
            auVar63 = FUN_007e6df8(*param_1,CONCAT71(uStack_1af,local_1b0),local_1a8,&local_1c0,
                                   *(long *)(local_e0._0_8_ + (long)iVar27 * 2 * 8),
                                   ((long *)(local_e0._0_8_ + (long)iVar27 * 2 * 8))[1],
                                   *(long *)(local_e0._0_8_ + (long)(iVar27 + 1) * 2 * 8),
                                   ((long *)(local_e0._0_8_ + (long)(iVar27 + 1) * 2 * 8))[1],
                                   local_110._0_8_,local_110._8_8_ & 0xffffffff);
            *(long *)(uVar46 + lVar44 * 2 * 8) = auVar63._0_8_;
            *(int *)(uVar46 + (lVar44 * 2 + 1) * 8) = auVar63._8_4_;
            if ((long *)local_110._0_8_ != &local_100) {
              free((void *)local_110._0_8_);
            }
            lVar44 = lVar44 + 1;
          } while ((uint)lVar44 < uVar26);
        } while (uVar26 != 1);
      }
    }
    lVar44 = *(long *)local_e0._0_8_;
    uVar49 = *(ulong *)(local_e0._0_8_ + 8);
LAB_00878e08:
    FUN_007f9280(local_e0);
    goto LAB_00878580;
  }
LAB_008792a4:
  lVar44 = 0;
  uVar49 = 0;
LAB_00878580:
  FUN_007fa02c(local_90);
  FUN_008779e4(local_2d0);
  FUN_008779e4(&local_170);
LAB_00878238:
  if (local_1c0 != 0) {
    FUN_00ef1b74(&local_1c0);
  }
  auVar60._8_8_ = uVar49;
  auVar60._0_8_ = lVar44;
  return auVar60;
switchD_00878f28_default:
  local_300 = 2;
  if ((uVar28 == 1) || (local_300 = 3, uVar28 == 8)) goto LAB_00878c80;
  goto LAB_00878c7c;
}

