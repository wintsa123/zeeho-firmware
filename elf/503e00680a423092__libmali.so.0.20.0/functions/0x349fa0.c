// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00349fa0
// address: 0x349fa0
// body: available
// range: 0x349fa0-0x34ad97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00349fa0(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,long param_5
                ,undefined8 *param_6,int *param_7)

{
  long lVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  ulong *puVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  uint uVar20;
  undefined8 **ppuVar21;
  uint uVar22;
  undefined8 **local_2b0;
  ulong *local_280;
  undefined8 *local_278;
  ulong local_258;
  ulong local_250;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  ulong local_210 [2];
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 *local_1f0 [2];
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  ulong *local_1a0;
  undefined8 uStack_198;
  float *local_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [128];
  undefined1 uStack_100;
  byte local_ff;
  undefined8 *local_c8;
  undefined8 *local_90;
  undefined1 auStack_80 [128];
  
  memset(auStack_180,0,0x180);
  local_250 = *(ulong *)((long)param_2 + 0x2dc);
  local_258 = 0;
  if (*(char *)(param_1 + 0x4af8) != '\0') {
    local_258 = *(ulong *)(param_1 + 0x4afc);
    local_250 = *(ulong *)(param_1 + 0x4b04);
  }
  lVar1 = param_1 + 0x68;
  uStack_198 = 0;
  uStack_188 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_190 = &local_248;
  local_1a0 = &local_258;
  FUN_00360f80(lVar1,param_5);
  local_240 = (float)(local_250 & 0xffffffff);
  local_234 = (float)(local_250 >> 0x20);
  local_248 = (float)(local_258 & 0xffffffff);
  local_244 = (float)(local_258 >> 0x20);
  local_23c = local_244;
  local_238 = local_248;
  iVar11 = FUN_00331960(&local_1c0,param_5,3);
  FUN_00331880(param_2,lVar1,&local_258);
  FUN_003610e0(lVar1,4);
  FUN_00332060(lVar1,param_2);
  *param_7 = 0;
  param_7[1] = 0;
  param_7[2] = 0;
  *(undefined1 *)((long)param_7 + 0xd) = 1;
  *(undefined1 *)(param_7 + 3) = 1;
  iVar12 = iVar11;
  if (iVar11 != 0) goto LAB_0034a660;
  bVar7 = *(long *)(param_1 + 0x30) != 0;
  bVar8 = *(long *)(param_1 + 0x38) != 0;
  FUN_003610c0(lVar1,0);
  local_210[0] = 0;
  local_210[1] = 0;
  local_200._0_4_ = 0;
  local_200._4_4_ = 0;
  uStack_1f8 = 0;
  if (bVar7) {
    local_1e0 = (undefined8 *)0x0;
    local_1d8 = (undefined8 *)0x0;
    local_1f0[0] = (undefined8 *)0x0;
    local_1f0[1] = (undefined8 *)0x0;
    FUN_003942c0(local_1f0,*(undefined8 *)(param_1 + 0x30));
    local_1e0 = (undefined8 *)CONCAT44(local_1e0._4_4_,*(undefined4 *)(param_1 + 0x50));
    iVar12 = FUN_00331aa0(lVar1,local_1f0,0,*(undefined4 *)(param_1 + 0x5c),1,param_1 + 0x4b40);
    FUN_0033cac0(param_2);
    bVar9 = *(long *)(param_1 + 0x30) == param_2[0x31];
    FUN_003942c0(local_210,*(long *)(param_1 + 0x30));
    local_200._0_4_ = *(undefined4 *)(param_1 + 0x50);
    if (bVar8) {
      if (iVar12 != 0) {
        FUN_00360a40(lVar1,0,0);
        FUN_00360a40(lVar1,1,0);
        goto LAB_0034a660;
      }
      goto LAB_0034a464;
    }
LAB_0034a500:
    local_2b0 = local_1f0;
    if ((iVar12 == 0) && (uVar22 = (uint)bVar8, bVar8 || bVar7)) {
      uVar20 = (uint)bVar7;
      local_1f0[0] = *(undefined8 **)(local_210[0] + 0x50);
      lVar13 = FUN_0033b4c0(*(undefined8 *)(param_1 + 8),local_2b0,bVar7,uVar22,
                            *(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x5c),0);
      if (lVar13 == 0) {
        iVar12 = 2;
      }
      else {
        lVar15 = param_1 + 0x44a8;
        puVar17 = (undefined8 *)FUN_00360940();
        *puVar17 = 0;
        puVar17[1] = 0;
        puVar17[2] = 0;
        puVar17[3] = 0;
        puVar17[4] = 0;
        puVar17[5] = 0;
        puVar17[6] = 0;
        puVar17[7] = 0;
        FUN_0034c3c0();
        if (uVar20 != 0) {
          *(byte *)((long)puVar17 + 0x23) = *(byte *)((long)puVar17 + 0x23) | 8;
        }
        if (uVar22 != 0) {
          FUN_00331780(puVar17);
        }
        FUN_00360960(lVar15,1);
        FUN_00331fe0(lVar15,*(undefined4 *)(param_1 + 0x5c),0);
        FUN_00360900(lVar1,lVar15);
        lVar16 = param_2[0x30];
        lVar15 = param_2[0x3c];
        bVar2 = bVar9 ^ 1;
        *(byte *)((long)param_7 + 0xd) = bVar2;
        if (uVar20 < (*(uint *)(param_2 + 0x5f) >> 0x18 & 1) ||
            bVar8 < ((*(uint *)(param_2 + 0x5f) & 0xff0000) != 0)) {
          *(undefined1 *)((long)param_7 + 0xd) = 1;
          bVar2 = 1;
        }
        iVar12 = FUN_00349c60(param_1,lVar13,param_1 + 0x4b50,bVar2,
                              bVar9 & (lVar16 != lVar15) != (uVar20 == uVar22),&local_1c0,param_3,
                              param_4,auStack_180,param_7,0);
      }
    }
    FUN_00360a40(lVar1,0,0);
    FUN_00360a40(lVar1,1,0);
    if (iVar12 != 0) goto LAB_0034a660;
  }
  else {
    if (bVar8) {
      bVar9 = true;
LAB_0034a464:
      local_278 = param_2 + 0x30;
      local_280 = local_210;
      local_2b0 = local_1f0;
      local_1f0[0] = (undefined8 *)0x0;
      local_1f0[1] = (undefined8 *)0x0;
      local_1e0 = (undefined8 *)0x0;
      local_1d8 = (undefined8 *)0x0;
      FUN_003942c0(local_2b0,*(undefined8 *)(param_1 + 0x38));
      local_1e0 = (undefined8 *)CONCAT44(local_1e0._4_4_,*(undefined4 *)(param_1 + 0x54));
      iVar12 = FUN_00331aa0(lVar1,local_2b0,1,*(undefined4 *)(param_1 + 0x5c),0,param_1 + 0x4b48);
      cVar10 = FUN_0033cac0(param_2);
      if (cVar10 == '\0') {
        local_278 = param_2 + 0x3c;
      }
      bVar9 = (bool)(bVar9 & *(long *)(param_1 + 0x38) == local_278[1]);
      FUN_003942c0(local_280,*(long *)(param_1 + 0x38));
      local_200._0_4_ = *(undefined4 *)(param_1 + 0x54);
      goto LAB_0034a500;
    }
    FUN_00360a40(lVar1,0,0);
    FUN_00360a40(lVar1,1,0);
  }
  uVar22 = *(uint *)(param_1 + 0x58);
  *(undefined1 *)(param_7 + 3) = 1;
  iVar5 = 1 << (ulong)(uVar22 & 0x1f);
  if (iVar5 == 1) {
    iVar5 = 0;
  }
  if ((*(long *)(param_1 + 0x10) == 0) || ((*(uint *)(param_2 + 0x5f) & 0xf) == 0)) {
    bVar7 = true;
    local_2b0._0_4_ = 0;
LAB_0034a1a0:
    if ((*(long *)(param_1 + 0x18) != 0) && ((*(uint *)(param_2 + 0x5f) & 0xf0) != 0)) {
      local_2b0._0_4_ = (uint)local_2b0 | 2;
      local_210[0] = 0;
      local_210[1] = 0;
      local_200 = 0;
      uStack_1f8 = 0;
      FUN_003942c0(local_210);
      local_200._0_4_ = *(undefined4 *)(param_1 + 0x44);
      iVar12 = FUN_00331aa0(lVar1,local_210,1,*(undefined4 *)(param_1 + 0x5c),2,param_1 + 0x4b28);
      local_1f0[1] = param_2 + 0xc;
      FUN_0033cac0(param_2);
      local_228 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x50);
      bVar7 = (bool)(bVar7 & *(long *)(param_1 + 0x18) == local_1f0[1][1]);
      FUN_00361060(lVar1,1,&local_228,0,iVar5);
      if (iVar12 != 0) goto LAB_0034a904;
    }
    if ((*(long *)(param_1 + 0x20) != 0) && ((*(uint *)(param_2 + 0x5f) & 0xf00) != 0)) {
      local_2b0._0_4_ = (uint)local_2b0 | 4;
      local_210[0] = 0;
      local_210[1] = 0;
      local_200 = 0;
      uStack_1f8 = 0;
      FUN_003942c0(local_210);
      local_200._0_4_ = *(undefined4 *)(param_1 + 0x48);
      iVar12 = FUN_00331aa0(lVar1,local_210,2,*(undefined4 *)(param_1 + 0x5c),2,param_1 + 0x4b30);
      local_1e0 = param_2 + 0x18;
      FUN_0033cac0(param_2);
      local_220 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x50);
      bVar7 = (bool)(bVar7 & *(long *)(param_1 + 0x20) == local_1e0[1]);
      FUN_00361060(lVar1,2,&local_220,0,iVar5);
      if (iVar12 != 0) goto LAB_0034a904;
    }
    if (*(long *)(param_1 + 0x28) == 0) {
      bVar8 = true;
    }
    else {
      bVar8 = true;
      if ((*(uint *)(param_2 + 0x5f) & 0xf000) != 0) {
        local_2b0._0_4_ = (uint)local_2b0 | 8;
        local_210[0] = 0;
        local_210[1] = 0;
        local_200 = 0;
        uStack_1f8 = 0;
        FUN_003942c0(local_210);
        local_200._0_4_ = *(undefined4 *)(param_1 + 0x4c);
        iVar11 = FUN_00331aa0(lVar1,local_210,3,*(undefined4 *)(param_1 + 0x5c),2,param_1 + 0x4b38);
        local_1d8 = param_2 + 0x24;
        FUN_0033cac0(param_2);
        local_218 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x50);
        bVar7 = (bool)(bVar7 & *(long *)(param_1 + 0x28) == local_1d8[1]);
        FUN_00361060(lVar1,3,&local_218,0,iVar5);
        bVar8 = iVar11 == 0;
      }
    }
    FUN_003610c0(lVar1,(uint)local_2b0);
    iVar12 = iVar11;
    if ((bool)(bVar8 & (uint)local_2b0 != 0)) {
      if (((*(uint *)(param_2 + 0x59) < 2) &&
          ((uint)(1 << (ulong)(*(uint *)(param_1 + 0x58) & 0x1f)) < 2)) &&
         (*(long *)(param_1 + 0xd0) != 0)) {
        local_210[0] = *(ulong *)(*(long *)(param_1 + 0x10) + 0x50);
        lVar13 = *(long *)(param_1 + 0x4ae0) + 0x877e8;
        local_280 = (ulong *)((local_210[0] & 0xffffffff ^ 0x811d69050c5d1f) * 0x1000193 ^
                             local_210[0] >> 0x20);
        local_1f0[0] = (undefined8 *)0x0;
        iVar12 = FUN_0053bac0(lVar13,local_280,local_1f0);
        puVar17 = local_1f0[0];
        bVar8 = true;
        if ((local_1f0[0] == (undefined8 *)0x0) ||
           (iVar11 = memcmp(local_210,local_1f0[0],8), iVar11 == 0)) {
          uVar6 = local_1b0;
          uVar3 = local_1b8;
          if (iVar12 == 0) {
            iVar12 = FUN_003a5fa0(*(long *)(param_1 + 0xb8) + 8,local_1f0,0x120,6);
            if (iVar12 == 0) {
              puVar18 = *(undefined8 **)(param_1 + 200);
              uVar4 = puVar18[1];
              local_1f0[0][0x1c] = *puVar18;
              local_1f0[0][0x1d] = uVar4;
              uVar4 = puVar18[3];
              local_1f0[0][0x1e] = puVar18[2];
              local_1f0[0][0x1f] = uVar4;
              lVar13 = *(long *)(param_1 + 0xd0);
              uVar4 = *(undefined8 *)(lVar13 + 0x58);
              local_1f0[0][0x20] = *(undefined8 *)(lVar13 + 0x50);
              local_1f0[0][0x21] = uVar4;
              uVar4 = *(undefined8 *)(lVar13 + 0x68);
              local_1f0[0][0x22] = *(undefined8 *)(lVar13 + 0x60);
              local_1f0[0][0x23] = uVar4;
              if ((*(uint *)(param_1 + 0x3740) >> 2 & 1) == 0) {
                puVar18 = *(undefined8 **)(param_1 + 0x40f0);
              }
              else {
                puVar18 = local_1f0[0] + 0x18;
                *(undefined8 **)(param_1 + 0x40f0) = puVar18;
                puVar19 = *(undefined8 **)(param_1 + 0x3700);
                uVar4 = puVar19[1];
                local_1f0[0][0x18] = *puVar19;
                local_1f0[0][0x19] = uVar4;
                uVar4 = puVar19[3];
                local_1f0[0][0x1a] = puVar19[2];
                local_1f0[0][0x1b] = uVar4;
                *(uint *)(param_1 + 0x3740) = *(uint *)(param_1 + 0x3740) & 0xfffffffb;
              }
              puVar19 = (undefined8 *)puVar17[2];
              uVar4 = puVar19[1];
              *local_1f0[0] = *puVar19;
              local_1f0[0][1] = uVar4;
              uVar4 = puVar19[3];
              local_1f0[0][2] = puVar19[2];
              local_1f0[0][3] = uVar4;
              uVar4 = puVar19[5];
              local_1f0[0][4] = puVar19[4];
              local_1f0[0][5] = uVar4;
              uVar4 = puVar19[7];
              local_1f0[0][6] = puVar19[6];
              local_1f0[0][7] = uVar4;
              uVar4 = puVar19[9];
              local_1f0[0][8] = puVar19[8];
              local_1f0[0][9] = uVar4;
              *(undefined8 **)(puVar17[1] + 0x38) = local_1f0[0];
              puVar19 = (undefined8 *)puVar17[3];
              uVar4 = puVar19[1];
              local_1f0[0][0x10] = *puVar19;
              local_1f0[0][0x11] = uVar4;
              uVar4 = puVar19[3];
              local_1f0[0][0x12] = puVar19[2];
              local_1f0[0][0x13] = uVar4;
              uVar4 = puVar19[5];
              local_1f0[0][0x14] = puVar19[4];
              local_1f0[0][0x15] = uVar4;
              *(undefined8 **)(puVar17[1] + 0x70) = local_1f0[0] + 0x10;
              *(undefined8 **)(puVar17[1] + 0x20) = local_1f0[0] + 0x20;
              *(undefined8 **)(puVar17[1] + 0x28) = local_1f0[0] + 0x1c;
              *(undefined8 *)(puVar17[1] + 0x50) = uVar6;
              *(undefined8 *)(puVar17[1] + 0x58) = uVar3;
              *(undefined8 **)(puVar17[1] + 0x60) = puVar18;
            }
            memcpy(&uStack_100,(void *)puVar17[1],0x80);
            iVar12 = 2;
            if (bVar7 == false) {
              iVar12 = 1;
            }
            local_ff = local_ff & 0xf7 | bVar7 << 3;
            param_7[1] = iVar12;
            *(byte *)(param_7 + 3) = bVar7 ^ 1;
            iVar12 = 0;
            goto LAB_0034a378;
          }
        }
        else {
          FUN_0053c080(lVar13,local_280,0);
        }
      }
      else {
        bVar8 = false;
        local_280 = (ulong *)0x0;
      }
      lVar13 = FUN_0033ab60(*(undefined8 *)(param_1 + 8),&local_230,*(undefined4 *)(param_1 + 0x60),
                            *(undefined4 *)(param_1 + 0x5c),(uint)local_2b0,0);
      if (lVar13 == 0) {
LAB_0034ad20:
        iVar12 = 2;
      }
      else {
        FUN_00331fe0(param_1 + 0x4460,*(undefined4 *)(param_1 + 0x5c),0);
        FUN_00360900(lVar1,param_1 + 0x4460);
        iVar12 = FUN_00349c60(param_1,lVar13,param_1 + 0x4b58,bVar7 ^ 1U,bVar7,&local_1c0,param_3,
                              param_4,&uStack_100,param_7 + 1,0);
        *(byte *)(param_7 + 3) = bVar7 ^ 1U;
        if ((iVar12 == 0) && (bVar8)) {
          puVar14 = (ulong *)FUN_003a4300(*(long *)(param_1 + 0x4ae0) + 0x87770);
          if (puVar14 == (ulong *)0x0) goto LAB_0034ad20;
          puVar14[2] = (ulong)(puVar14 + 0x14);
          puVar14[3] = (ulong)(puVar14 + 0x1e);
          puVar14[1] = (ulong)(puVar14 + 4);
          memcpy(puVar14 + 4,&uStack_100,0x80);
          puVar17 = (undefined8 *)puVar14[2];
          uVar3 = local_c8[1];
          *puVar17 = *local_c8;
          puVar17[1] = uVar3;
          uVar3 = local_c8[3];
          puVar17[2] = local_c8[2];
          puVar17[3] = uVar3;
          uVar3 = local_c8[5];
          puVar17[4] = local_c8[4];
          puVar17[5] = uVar3;
          uVar3 = local_c8[7];
          puVar17[6] = local_c8[6];
          puVar17[7] = uVar3;
          uVar3 = local_c8[9];
          puVar17[8] = local_c8[8];
          puVar17[9] = uVar3;
          puVar17 = (undefined8 *)puVar14[3];
          uVar3 = local_90[1];
          *puVar17 = *local_90;
          puVar17[1] = uVar3;
          uVar3 = local_90[3];
          puVar17[2] = local_90[2];
          puVar17[3] = uVar3;
          uVar3 = local_90[5];
          puVar17[4] = local_90[4];
          puVar17[5] = uVar3;
          lVar13 = *(long *)(param_1 + 0x4ae0);
          *puVar14 = local_210[0];
          iVar12 = FUN_0053bd20(lVar13 + 0x877e8,local_280,puVar14);
          if (iVar12 != 0) {
            FUN_003a4360(puVar14);
          }
        }
      }
    }
  }
  else {
    local_210[0] = 0;
    local_210[1] = 0;
    local_200 = 0;
    uStack_1f8 = 0;
    FUN_003942c0(local_210);
    local_200._0_4_ = *(undefined4 *)(param_1 + 0x40);
    iVar12 = FUN_00331aa0(lVar1,local_210,0,*(undefined4 *)(param_1 + 0x5c),2,param_1 + 0x4b20);
    local_1f0[0] = param_2;
    FUN_0033cac0(param_2);
    local_230 = *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x50);
    bVar7 = *(long *)(param_1 + 0x10) == local_1f0[0][1];
    FUN_00361060(lVar1,0,&local_230,0,iVar5);
    if (iVar12 == 0) {
      local_2b0._0_4_ = 1;
      goto LAB_0034a1a0;
    }
    local_2b0._0_4_ = 1;
LAB_0034a904:
    FUN_003610c0(lVar1,(uint)local_2b0);
  }
LAB_0034a378:
  iVar11 = 0;
  do {
    iVar5 = iVar11 + 1;
    FUN_00360a40(lVar1,iVar11,0);
    iVar11 = iVar5;
  } while (iVar5 != 4);
  if (iVar12 != 0) goto LAB_0034a660;
  if (*(code **)(param_1 + 0x4b10) == (code *)0x0) {
    iVar11 = 1 << (ulong)(*(uint *)((long)param_2 + 0x2cc) & 0x1f);
    puVar17 = param_2 + 2;
    if (iVar11 == 1) {
      iVar11 = 0;
    }
    uVar20 = 0;
    uVar22 = 0;
    ppuVar21 = local_1f0;
    do {
      cVar10 = FUN_00337de0(*(undefined4 *)(param_2 + 0x5a),puVar17);
      if (cVar10 != '\0') {
        uVar20 = uVar20 | 1 << (ulong)(uVar22 & 0x1f);
        *ppuVar21 = (undefined8 *)*puVar17;
        FUN_00361060(lVar1,uVar22,ppuVar21,0,iVar11);
      }
      uVar22 = uVar22 + 1;
      puVar17 = puVar17 + 0xc;
      ppuVar21 = ppuVar21 + 1;
    } while (uVar22 != 4);
    FUN_003610c0(lVar1,uVar20);
    if (uVar20 != 0) {
      lVar13 = FUN_0033ae40(*(undefined8 *)(param_1 + 8),local_1f0,uVar20);
      if (lVar13 == 0) {
        iVar12 = 2;
        goto LAB_0034a660;
      }
      FUN_00331fe0(param_1 + 0x4460,*(undefined4 *)(param_2 + 0x5a),0);
      FUN_00360900(lVar1,param_1 + 0x4460);
      iVar12 = FUN_00349c60(param_1,lVar13,param_1 + 0x4b60,1,0,0,param_3,param_4,auStack_80,0,
                            param_7 + 2);
      goto LAB_0034a3c4;
    }
  }
  else {
    iVar12 = (**(code **)(param_1 + 0x4b10))
                       (param_1,param_2,param_5,auStack_80,param_7 + 2,param_7 + 3);
LAB_0034a3c4:
    if (iVar12 != 0) goto LAB_0034a660;
  }
  if (((*param_7 != 0) || (param_7[1] != 0)) || (param_7[2] != 0)) {
    local_1f0[0] = (undefined8 *)0x0;
    local_1f0[1] = (undefined8 *)0x0;
    iVar12 = FUN_003a5fa0(param_5 + 8,local_1f0,0x180,7);
    if (iVar12 == 0) {
      memcpy(local_1f0[0],auStack_180,0x180);
      *param_6 = local_1f0[0];
      return 0;
    }
    return iVar12;
  }
LAB_0034a660:
  *param_6 = 0;
  return iVar12;
}

