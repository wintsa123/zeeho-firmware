// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_007e25cc
// address: 0x7e25cc
// body: available
// range: 0x7e25cc-0x7e2c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007e25cc(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            char param_6,byte param_7)

{
  uint uVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  char *pcVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  size_t __n;
  int iVar19;
  ulong uVar20;
  ulong uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  ulong local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 local_100 [16];
  undefined1 local_f0;
  undefined7 uStack_ef;
  undefined8 local_e8;
  ulong local_e0;
  uint local_d8;
  undefined8 local_d0;
  uint local_c8;
  undefined8 *local_c0;
  uint local_b8;
  undefined4 local_b4;
  undefined8 local_b0 [4];
  undefined1 local_90 [16];
  undefined8 local_80 [16];
  
  local_110 = param_4;
  uStack_108 = param_5;
  local_100 = FUN_0062f260(&local_110);
  if ((char)local_110 == '\0') {
    cVar3 = FUN_00b44b3c(&local_110);
    if (cVar3 != '\0') goto LAB_007e2738;
LAB_007e2634:
    if (*(char *)(param_1 + 0x27a) != '\0') {
      if ((char)local_110 == '\0') {
        cVar3 = FUN_00b44b3c(&local_110);
      }
      else {
        cVar3 = (byte)((char)local_110 - 0xeU) < 0x69;
      }
      if (cVar3 != '\0') {
        FUN_00b2b05c(local_90,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x30),
                     local_100._0_8_,local_100._8_8_);
        if (local_90[0] == '\x02') {
          FUN_00b2b05c(local_90,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x30),
                       local_100._0_8_,local_100._8_8_);
          local_f0 = local_90[8];
          local_e8 = local_80[0];
          uVar5 = FUN_0062f470(&local_f0);
          uVar6 = FUN_0062f470(&local_110);
          uVar16 = CONCAT71(uStack_ef,local_f0);
          uVar9 = 0;
          if (uVar5 != 0) {
            uVar9 = uVar6 / uVar5;
          }
          uVar10 = *(undefined8 *)(param_1 + 0x30);
          uVar6 = FUN_005c820c(uVar16 & 0xffffffff,uVar9);
          if ((uVar6 & 0xff) == 0) {
            auVar23 = FUN_00b45044(uVar10,uVar16,local_80[0],uVar9);
            local_118 = auVar23._8_8_;
            local_120 = auVar23._0_8_;
            uVar16 = local_120 & 0xff;
          }
          else {
            uVar16 = (ulong)(uVar6 & 0xff);
            local_118 = 0;
          }
          local_c0 = local_b0;
          uVar20 = 0;
          uVar6 = 0;
          local_b8 = 0;
          local_b4 = 2;
          while( true ) {
            if ((char)local_110 == '\0') {
              uVar7 = FUN_00b44b50(&local_110);
              uVar1 = 0;
              if (uVar7 != 0) {
                uVar1 = uVar9 / uVar7;
              }
            }
            else {
              uVar7 = FUN_005c80c4(&local_110);
              uVar1 = 0;
              if (uVar7 != 0) {
                uVar1 = uVar9 / uVar7;
              }
            }
            if (uVar1 <= uVar6) break;
            local_d8 = *(uint *)(param_2 + 0x20);
            if (local_d8 < 0x41) {
              local_e0 = *(ulong *)(param_2 + 0x18);
LAB_007e28d0:
              if ((uint)uVar20 == local_d8) {
                local_e0 = 0;
              }
              else {
                local_e0 = local_e0 >> (uVar20 & 0x3f);
              }
            }
            else {
              FUN_00fd8bd8(&local_e0,(ulong *)(param_2 + 0x18));
              if (local_d8 < 0x41) goto LAB_007e28d0;
              FUN_00fdefb0(&local_e0,uVar20);
            }
            FUN_00fda678(&local_d0,&local_e0,uVar5);
            auVar23 = FUN_007e2c9c(param_1,&local_d0,param_3,CONCAT71(uStack_ef,local_f0),local_e8,
                                   param_6,param_7);
            local_90 = auVar23;
            FUN_00623230(&local_c0,local_90);
            if (0x40 < local_c8) {
              FUN_007c2b84(&local_d0);
            }
            if (0x40 < local_d8) {
              FUN_007c2b84(&local_e0);
            }
            uVar6 = uVar6 + 1;
            uVar20 = (ulong)((uint)uVar20 + uVar5);
          }
          pcVar12 = (char *)FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
          if (((*pcVar12 != '\0') && (puVar11 = local_c0 + (ulong)local_b8 * 2, local_c0 != puVar11)
              ) && (puVar13 = puVar11 + -2, puVar15 = local_c0, local_c0 < puVar11 + -2)) {
            do {
              puVar14 = puVar13 + -2;
              uVar10 = *puVar15;
              puVar11 = puVar15 + 2;
              *puVar15 = *puVar13;
              uVar4 = *(undefined4 *)(puVar15 + 1);
              *(undefined4 *)(puVar15 + 1) = *(undefined4 *)(puVar13 + 1);
              *puVar13 = uVar10;
              *(undefined4 *)(puVar13 + 1) = uVar4;
              puVar13 = puVar14;
              puVar15 = puVar11;
            } while (puVar11 < puVar14);
          }
          local_90._8_8_ = 0x800000000;
          local_90._0_8_ = local_80;
          iVar8 = FUN_0062f3e0(&local_110);
          puVar11 = local_80;
          if (iVar8 != 0) {
            uVar20 = 0;
            iVar19 = 0;
            uVar9 = 8;
            while( true ) {
              puVar11 = local_c0;
              uVar18 = (ulong)local_b8;
              uVar20 = uVar20 & 0xffffffff;
              iVar19 = iVar19 + 1;
              __n = uVar18 << 4;
              uVar21 = (long)__n >> 4;
              if (uVar9 - uVar20 < uVar21) {
                FUN_00ffe354(local_90,local_80,uVar21 + uVar20,0x10);
                uVar20 = local_90._8_8_ & 0xffffffff;
              }
              if (uVar18 != 0) {
                memcpy((undefined8 *)(local_90._0_8_ + uVar20 * 2 * 8),puVar11,__n);
                uVar20 = local_90._8_8_ & 0xffffffff;
              }
              uVar20 = uVar20 + uVar21;
              local_90._8_4_ = (int)uVar20;
              if (iVar19 == iVar8) break;
              uVar9 = local_90._12_4_;
            }
            puVar11 = (undefined8 *)local_90._0_8_;
          }
          auVar23 = FUN_007e204c(param_1,local_120 & 0xffffffffffffff00 | uVar16,local_118,param_3,
                                 puVar11);
          auVar23 = FUN_007df47c(param_1,0xac,param_3,local_110,uStack_108,auVar23._0_8_,
                                 auVar23._8_8_,0);
          if ((undefined8 *)local_90._0_8_ != local_80) {
            free((void *)local_90._0_8_);
          }
          puVar11 = local_c0;
          if (local_c0 == local_b0) {
            return auVar23;
          }
          goto LAB_007e26fc;
        }
      }
    }
  }
  else {
    if (0x68 < (byte)((char)local_110 - 0xeU)) goto LAB_007e2634;
LAB_007e2738:
    FUN_00b2b05c(local_90,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x30),
                 local_100._0_8_,local_100._8_8_);
    if (local_90[0] != '\x01') goto LAB_007e2634;
    FUN_00b2b05c(local_90,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x30),
                 local_100._0_8_,local_100._8_8_);
    uVar4 = local_90._8_4_;
    local_100[0] = local_90[8];
    local_100._8_8_ = local_80[0];
    local_90._8_4_ = uVar4;
    uVar4 = FUN_0062f470(local_100);
    FUN_00fda678(local_90,param_2 + 0x18,uVar4);
    param_2 = FUN_00e954ac(*(undefined8 *)(param_1 + 0x30),local_90);
    if (0x40 < (uint)local_90._8_4_) {
      FUN_007c2b84(local_90);
    }
  }
  uVar4 = 0x21;
  if (param_6 == '\0') {
    uVar4 = 10;
  }
  local_90._0_8_ = local_80;
  local_90._8_8_ = 0x2000000000;
  uVar10 = FUN_007d7150(local_100._0_8_,local_100._8_8_);
  FUN_007c34f4(local_90,uVar4,uVar10,0,0);
  FUN_00fec494(local_90,param_2);
  FUN_00fec5ac(local_90,param_7);
  local_d0 = 0;
  puVar11 = (undefined8 *)FUN_007c7420(param_1,local_90,param_3);
  auVar23 = local_100;
  uVar10 = local_100._8_8_;
  if (puVar11 == (undefined8 *)0x0) {
    puVar11 = *(undefined8 **)(param_1 + 200);
    if (puVar11 == (undefined8 *)0x0) {
      puVar11 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
    }
    else {
      *(undefined8 *)(param_1 + 200) = *puVar11;
    }
    local_c0 = (undefined8 *)0x0;
    uVar4 = 0x21;
    if (param_6 == '\0') {
      uVar4 = 10;
    }
    uVar10 = FUN_007d7150((ulong)(byte)auVar23[0],uVar10);
    FUN_007c2ec0(puVar11,uVar4,0,&local_c0,uVar10,1);
    if (local_c0 != (undefined8 *)0x0) {
      FUN_00ef1b74(&local_c0);
    }
    puVar11[10] = param_2;
    *(byte *)((long)puVar11 + 0x1a) =
         *(byte *)((long)puVar11 + 0x1a) & 0xf0 |
         *(byte *)((long)puVar11 + 0x1a) & 7 | (param_7 & 1) << 3;
    FUN_00fecf2c(param_1 + 0x138,puVar11,local_d0);
    lVar17 = *(long *)(param_1 + 0xb8);
    puVar11[2] = (long *)(param_1 + 0xb8);
    puVar11[1] = lVar17;
    *(undefined8 **)(lVar17 + 8) = puVar11 + 1;
    *(undefined8 **)(param_1 + 0xb8) = puVar11 + 1;
    if ((char)local_110 == '\0') {
      cVar3 = FUN_00b44b3c(&local_110);
    }
    else {
LAB_007e26d4:
      cVar3 = (byte)((char)local_110 - 0xeU) < 0x69;
    }
    auVar22._8_8_ = 0;
    auVar22._0_8_ = puVar11;
    if (cVar3 != '\0') {
LAB_007e2a48:
      auVar22 = FUN_0071b604(param_1,local_110,uStack_108,param_3,puVar11,0);
    }
    auVar23._8_8_ = auVar22._8_8_ & 0xffffffff;
    auVar23._0_8_ = auVar22._0_8_;
    puVar11 = (undefined8 *)local_90._0_8_;
    if ((undefined8 *)local_90._0_8_ == local_80) {
      return auVar23;
    }
  }
  else {
    if ((char)local_110 == '\0') {
      cVar3 = FUN_00b44b3c(&local_110);
      if (cVar3 != '\0') goto LAB_007e2a48;
    }
    else if ((byte)((char)local_110 - 0xeU) < 0x69) goto LAB_007e26d4;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = puVar11;
    auVar23._8_8_ = 0;
    auVar23._0_8_ = puVar11;
    puVar11 = (undefined8 *)local_90._0_8_;
    if ((undefined8 *)local_90._0_8_ == local_80) {
      return auVar2;
    }
  }
LAB_007e26fc:
  free(puVar11);
  return auVar23;
}

