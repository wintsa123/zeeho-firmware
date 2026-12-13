// 功能：功能未能确认；可见对 NEON_ucvtf、memcpy 的调用。
// rea decompile_all
// name: FUN_0034c780
// address: 0x34c780
// body: available
// range: 0x34c780-0x34d14b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_0034c780(long param_1,long param_2,uint param_3,uint *param_4,int param_5,long param_6,
            long param_7,char param_8,undefined8 *param_9)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  code *pcVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  void *pvVar11;
  long lVar12;
  void *pvVar13;
  uint uVar14;
  undefined8 *puVar15;
  long lVar16;
  uint *puVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 uVar20;
  long *plVar21;
  int *piVar22;
  uint *__src;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 local_ac;
  ulong local_a8;
  undefined8 *local_a0 [2];
  ulong local_90 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  uVar20 = *(undefined8 *)(param_7 + 0x50);
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  FUN_0033c5c0(*(undefined8 *)(param_6 + 0x90),&local_80);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  lVar16 = param_1 + 8;
  FUN_0033c5c0(uVar20,&local_40);
  uVar20 = FUN_003a5fa0(lVar16,local_a0,0x3f8,6);
  if ((int)uVar20 != 0) {
    return uVar20;
  }
  uVar20 = *(undefined8 *)(param_1 + 0xb28);
  local_a0[0][0x74] = *(undefined8 *)(param_1 + 0xb20);
  local_a0[0][0x75] = uVar20;
  uVar20 = *(undefined8 *)(param_1 + 0xb38);
  local_a0[0][0x76] = *(undefined8 *)(param_1 + 0xb30);
  local_a0[0][0x77] = uVar20;
  uVar20 = *(undefined8 *)(param_1 + 0xb48);
  local_a0[0][0x7c] = *(undefined8 *)(param_1 + 0xb40);
  local_a0[0][0x7d] = uVar20;
  local_a0[0][0x7e] = *(undefined8 *)(param_1 + 0xb50);
  uVar9 = *param_4;
  uVar2 = param_4[1];
  uVar14 = param_4[2];
  if ((uVar9 & 1) == 0) {
    fVar25 = 0.0;
    fVar29 = 1.0;
  }
  else {
    fVar25 = 1.0 / (float)(uVar9 * uVar9 * 2);
    fVar29 = 1.0 - fVar25;
  }
  if ((uVar2 & 1) == 0) {
    fVar26 = 0.0;
    fVar28 = 1.0;
  }
  else {
    fVar26 = 1.0 / (float)(uVar2 * uVar2 * 2);
    fVar28 = 1.0 - fVar26;
  }
  if ((uVar14 & 1) == 0) {
    fVar27 = ((float)(uint)(param_5 * 2) + 0.5) / (float)uVar14;
    fVar24 = ((float)(uint)(param_5 * 2) + 1.5) / (float)uVar14;
  }
  else {
    if (uVar14 == 1) {
      fVar24 = 1.0;
    }
    else {
      fVar24 = (float)(uVar14 >> 1);
    }
    fVar27 = (float)NEON_ucvtf(param_5);
    fVar23 = 1.0 / (float)(uVar14 * uVar14 * 2);
    fVar30 = (fVar27 + 0.75) / fVar24;
    fVar24 = (fVar27 + 0.25) / fVar24;
    fVar27 = fVar23 * (1.0 - fVar24) + (1.0 - fVar23) * fVar24;
    fVar24 = fVar23 * (1.0 - fVar30) + (1.0 - fVar23) * fVar30;
  }
  puVar15 = local_a0[0] + 0x50;
  lVar12 = param_1 + (ulong)param_3 * 0x40;
  local_a0[0][0x60] = CONCAT44(fVar26,fVar25);
  uVar18 = param_1 + 0x638;
  local_a0[0][0x61] = CONCAT44(fVar24,fVar27);
  local_a0[0][0x62] = CONCAT44(fVar26,fVar29);
  local_a0[0][99] = CONCAT44(fVar24,fVar27);
  local_a0[0][100] = CONCAT44(fVar28,fVar25);
  local_a0[0][0x65] = CONCAT44(fVar24,fVar27);
  local_a0[0][0x66] = CONCAT44(fVar28,fVar29);
  local_a0[0][0x67] = CONCAT44(fVar24,fVar27);
  local_a0[0][0x7c] =
       (ulong)(local_a0[0] + 0x60) & 0xffffffffffffc0 | local_a0[0][0x7c] & 0xff0000000000003f;
  uVar20 = *(undefined8 *)(lVar12 + 0xb60);
  iVar3 = *(int *)(param_1 + (ulong)param_3 * 4 + 0xf58);
  *puVar15 = *(undefined8 *)(lVar12 + 0xb58);
  local_a0[0][0x51] = uVar20;
  uVar20 = *(undefined8 *)(lVar12 + 0xb70);
  local_a0[0][0x52] = *(undefined8 *)(lVar12 + 0xb68);
  local_a0[0][0x53] = uVar20;
  uVar20 = *(undefined8 *)(lVar12 + 0xb80);
  local_a0[0][0x54] = *(undefined8 *)(lVar12 + 0xb78);
  local_a0[0][0x55] = uVar20;
  uVar20 = *(undefined8 *)(lVar12 + 0xb90);
  local_a0[0][0x56] = *(undefined8 *)(lVar12 + 0xb88);
  local_a0[0][0x57] = uVar20;
  local_a0[0][0x58] = 0;
  local_a0[0][0x59] = 0;
  FUN_0038e060(uVar18,(int)local_58 != 3);
  FUN_0038e140(uVar18,&local_80,0,0);
  if ((iVar3 == 0) || (uVar9 = 0, iVar3 - 4U < 2)) {
    uVar9 = 0x400000;
  }
  *(uint *)(param_1 + 0x670) = uVar9 | *(uint *)(param_1 + 0x670) & 0xffbfffff;
  if (iVar3 != *(int *)(param_1 + 0x664)) {
    *(int *)(param_1 + 0x664) = iVar3;
    *(undefined1 *)(param_1 + 0x780) = 1;
  }
  FUN_0038e1c0(uVar18,0,1,0);
  uVar20 = FUN_0038e240(uVar18,local_90);
  if ((int)uVar20 != 0) {
    return uVar20;
  }
  FUN_0038e400(uVar18,1,0,local_a0[0] + 0x58);
  local_a8 = uVar18;
  FUN_0038ca60(1,&local_a8,puVar15);
  if ((local_90[0] != 0) && (uVar20 = FUN_00333280(param_1), (int)uVar20 != 0)) {
    return uVar20;
  }
  uVar20 = *(undefined8 *)(param_1 + 4000);
  local_a0[0][0x70] = *(undefined8 *)(param_1 + 0xf98);
  local_a0[0][0x71] = uVar20;
  uVar20 = *(undefined8 *)(param_1 + 0xfb0);
  local_a0[0][0x72] = *(undefined8 *)(param_1 + 0xfa8);
  local_a0[0][0x73] = uVar20;
  *(short *)((long)local_a0[0] + 0x39c) = (short)param_4[3] + -1;
  *(short *)((long)local_a0[0] + 0x39e) = (short)param_4[4] + -1;
  uVar20 = *(undefined8 *)(param_1 + 0xfc0);
  local_a0[0][0x68] = *(undefined8 *)(param_1 + 0xfb8);
  local_a0[0][0x69] = uVar20;
  uVar20 = *(undefined8 *)(param_1 + 0xfd0);
  local_a0[0][0x6a] = *(undefined8 *)(param_1 + 0xfc8);
  local_a0[0][0x6b] = uVar20;
  uVar20 = *(undefined8 *)(param_1 + 0xfe0);
  local_a0[0][0x6c] = *(undefined8 *)(param_1 + 0xfd8);
  local_a0[0][0x6d] = uVar20;
  local_a0[0][0x20] = 0;
  local_a0[0][0x21] = 0;
  local_a0[0][0x22] = 0;
  local_a0[0][0x23] = 0;
  local_a0[0][0x24] = 0;
  local_a0[0][0x25] = 0;
  local_a0[0][0x26] = 0;
  local_a0[0][0x27] = 0;
  local_a0[0][0x28] = 0;
  local_a0[0][0x29] = 0;
  local_a0[0][0x2a] = 0;
  local_a0[0][0x2b] = 0;
  local_a0[0][0x2c] = 0;
  local_a0[0][0x2d] = 0;
  local_a0[0][0x2e] = 0;
  local_a0[0][0x2f] = 0;
  local_a0[0][0x40] = 0;
  local_a0[0][0x41] = 0;
  local_a0[0][0x42] = 0;
  local_a0[0][0x43] = 0;
  local_a0[0][0x44] = 0;
  local_a0[0][0x45] = 0;
  local_a0[0][0x46] = 0;
  local_a0[0][0x47] = 0;
  local_a0[0][0x48] = 0;
  local_a0[0][0x49] = 0;
  local_a0[0][0x4a] = 0;
  local_a0[0][0x4b] = 0;
  local_a0[0][0x4c] = 0;
  local_a0[0][0x4d] = 0;
  local_a0[0][0x4e] = 0;
  local_a0[0][0x4f] = 0;
  pvVar11 = memcpy(local_a0[0] + 0x30,(void *)(param_1 + 0xaa0),0x80);
  uVar20 = *(undefined8 *)(param_6 + 0x58);
  local_a0[0][0x78] = *(undefined8 *)(param_6 + 0x50);
  local_a0[0][0x79] = uVar20;
  uVar20 = *(undefined8 *)(param_6 + 0x68);
  local_a0[0][0x7a] = *(undefined8 *)(param_6 + 0x60);
  local_a0[0][0x7b] = uVar20;
  *(undefined8 **)((long)pvVar11 + 0x50) = local_a0[0] + 0x7c;
  *(undefined8 **)((long)pvVar11 + 0x20) = local_a0[0] + 0x78;
  *(undefined8 **)((long)pvVar11 + 0x28) = local_a0[0] + 0x74;
  *(undefined8 **)((long)pvVar11 + 0x38) = puVar15;
  *(undefined8 **)((long)pvVar11 + 0x58) = local_a0[0] + 0x7e;
  *(undefined8 **)((long)pvVar11 + 0x60) = local_a0[0] + 0x70;
  *(undefined8 **)((long)pvVar11 + 0x70) = local_a0[0] + 0x68;
  if ((param_3 & 0xfffffff7) != 0) {
    lVar12 = *(long *)(param_2 + 0x30);
    if (lVar12 == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0x34cfbc);
      (*pcVar7)();
    }
    puVar15 = *(undefined8 **)(*(long *)(lVar12 + 0x10) + 0x40);
    if (puVar15[3] == 0) {
      plVar21 = (long *)0x0;
    }
    else {
      plVar21 = (long *)*puVar15;
    }
    piVar22 = *(int **)(lVar12 + 0x40);
    if (*piVar22 == 0) {
      *(undefined8 *)((long)pvVar11 + 0x30) = 0;
      *(undefined8 *)((long)pvVar11 + 0x18) = 0;
    }
    else {
      lVar12 = *plVar21;
      if ((lVar12 == 0) || (*(int *)(lVar12 + 0x24) == 0)) {
        uVar20 = FUN_003a5fa0(lVar16,local_90,piVar22[5] + 0x14,4);
        if ((int)uVar20 != 0) {
          return uVar20;
        }
        pvVar13 = memcpy((void *)(local_90[0] + 0x10),*(void **)(piVar22 + 2),
                         (ulong)(uint)piVar22[5]);
        uVar18 = 0;
        if (piVar22[4] != 0) {
          do {
            lVar12 = uVar18 * 0xc;
            uVar9 = (int)uVar18 + 1;
            uVar18 = (ulong)uVar9;
            lVar16 = *(long *)(piVar22 + 6) + lVar12;
            *(ulong *)(local_90[0] + (ulong)*(uint *)(*(long *)(piVar22 + 6) + lVar12) * 8) =
                 (ulong)(*(int *)(lVar16 + 4) - 1) & 0xfff |
                 ((long)pvVar13 + (ulong)*(uint *)(lVar16 + 8) >> 4) << 0xc;
          } while (uVar9 < (uint)piVar22[4]);
        }
        *(ulong *)((long)pvVar11 + 0x18) = local_90[0];
      }
      else {
        uVar20 = FUN_003a5fa0(lVar16,local_90,*(undefined8 *)(lVar12 + 0x40),3);
        uVar18 = local_90[0];
        if ((int)uVar20 != 0) {
          return uVar20;
        }
        lVar16 = *plVar21;
        if ((lVar16 != 0) && (iVar3 = *(int *)(lVar16 + 0x48), iVar3 != 0)) {
          puVar17 = *(uint **)(lVar16 + 0x50);
          __src = puVar17 + 1;
          uVar9 = *puVar17;
          lVar12 = *(long *)(piVar22 + 2);
          lVar16 = lVar12 + (ulong)*(uint *)(*(long *)(piVar22 + 6) + (ulong)uVar9 * 0xc + 8);
          do {
            uVar2 = __src[-1];
            if (uVar2 < 0xfffffffe) {
              if (uVar2 != uVar9) {
                lVar16 = lVar12 + (ulong)*(uint *)(*(long *)(piVar22 + 6) + (ulong)uVar2 * 0xc + 8);
              }
              uVar14 = *__src;
              uVar19 = *(size_t *)(__src + 3) - 4;
              uVar10 = __src[1];
              uVar9 = uVar2;
              if (uVar19 < 0xd) {
                switch(uVar19 & 0xffffffff) {
                case 0xc:
                  uVar19 = (ulong)uVar14;
                  uVar14 = uVar14 + 4;
                  *(undefined4 *)(uVar18 + uVar10) = *(undefined4 *)(lVar16 + uVar19);
                  uVar10 = uVar10 + 4;
                case 8:
                  uVar19 = (ulong)uVar14;
                  uVar14 = uVar14 + 4;
                  *(undefined4 *)(uVar18 + uVar10) = *(undefined4 *)(lVar16 + uVar19);
                  uVar10 = uVar10 + 4;
                case 4:
                  uVar19 = (ulong)uVar14;
                  uVar14 = uVar14 + 4;
                  *(undefined4 *)(uVar18 + uVar10) = *(undefined4 *)(lVar16 + uVar19);
                  uVar10 = uVar10 + 4;
                case 0:
                  *(undefined4 *)(uVar18 + uVar10) = *(undefined4 *)(lVar16 + (ulong)uVar14);
                  goto LAB_0034ccf8;
                }
              }
              memcpy((void *)(uVar18 + uVar10),(void *)(lVar16 + (ulong)uVar14),
                     *(size_t *)(__src + 3));
            }
            else {
              memcpy((void *)(uVar18 + __src[1]),__src,*(size_t *)(__src + 3));
            }
LAB_0034ccf8:
            __src = __src + 6;
          } while (__src != puVar17 + (ulong)(iVar3 - 1) * 6 + 7);
        }
        *(ulong *)((long)pvVar11 + 0x30) = local_90[0];
      }
    }
  }
  uVar9 = param_4[3];
  uVar2 = param_4[4];
  memcpy(local_a0[0] + 8,(void *)(param_1 + 0x9a0),0x80);
  if (uVar9 == 0) {
    uVar9 = 1;
  }
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  sVar5 = (short)uVar9 + -1;
  sVar6 = (short)uVar2 + -1;
  *(uint *)(local_a0[0] + 8) = *(uint *)(local_a0[0] + 8) & 0xfffffe3f;
  *(short *)((long)local_a0[0] + 0x62) = sVar6;
  *(short *)((long)local_a0[0] + 0x6a) = sVar6;
  *(short *)(local_a0[0] + 0xc) = sVar5;
  *(short *)(local_a0[0] + 0xd) = sVar5;
  local_a0[0][0xb] = local_a0[0] + 0x20;
  local_90[0] = 0;
  uVar9 = FUN_00340900(&local_40,1,0,0,local_90);
  *(uint *)((long)local_a0[0] + 0x6c) =
       (uVar9 & 0xf) << 9 | *(uint *)((long)local_a0[0] + 0x6c) & 0xffe1ff |
       (int)(local_90[0] >> 10) << 0x18;
  uVar20 = *(undefined8 *)(param_1 + 0xa28);
  local_a0[0][0x18] = *(undefined8 *)(param_1 + 0xa20);
  local_a0[0][0x19] = uVar20;
  uVar20 = *(undefined8 *)(param_1 + 0xa38);
  local_a0[0][0x1a] = *(undefined8 *)(param_1 + 0xa30);
  local_a0[0][0x1b] = uVar20;
  uVar20 = *(undefined8 *)(param_1 + 0xa48);
  local_a0[0][0x1c] = *(undefined8 *)(param_1 + 0xa40);
  local_a0[0][0x1d] = uVar20;
  uVar20 = *(undefined8 *)(param_1 + 0xa58);
  local_a0[0][0x1e] = *(undefined8 *)(param_1 + 0xa50);
  local_a0[0][0x1f] = uVar20;
  *(byte *)((long)local_a0[0] + 0xc3) =
       *(byte *)((long)local_a0[0] + 0xc3) & 3 | (byte)(((uint)local_18 & 0x3f) << 2);
  *(ushort *)((long)local_a0[0] + 0xc6) =
       *(ushort *)((long)local_a0[0] + 0xc6) & 0xf000 | (ushort)((local_28._4_4_ & 7) << 9) |
       (ushort)(((uint)local_28 & 7) << 6) | (ushort)((local_30._4_4_ & 7) << 3) |
       (ushort)local_30 & 7;
  *(byte *)((long)local_a0[0] + 0xc4) =
       *(byte *)((long)local_a0[0] + 0xc4) & 7 | (byte)(((uint)local_10 & 0x1f) << 3);
  cVar8 = FUN_00342780(&local_40);
  if (cVar8 == '\0') {
    local_90[0] = 0;
    local_ac = 0;
    local_a8 = local_a8 & 0xffffffff00000000;
    FUN_003349c0(param_7,param_5,local_90,&local_ac,&local_a8);
    local_a0[0][0x1c] = local_90[0];
    *(undefined4 *)(local_a0[0] + 0x1d) = local_ac;
    *(undefined4 *)((long)local_a0[0] + 0xec) = (undefined4)local_a8;
    bVar4 = *(byte *)((long)local_a0[0] + 0xc5) & 0xf0 | (byte)((ulong)local_10 >> 0x20) & 0xf;
    *(byte *)((long)local_a0[0] + 0xc5) = bVar4;
  }
  else {
    FUN_00349320(local_a0[0] + 0x18,param_7,&local_40,0,uVar9 & 0xf);
    bVar4 = *(byte *)((long)local_a0[0] + 0xc5) & 0xf0 | (byte)((ulong)local_10 >> 0x20) & 0xf;
    *(byte *)((long)local_a0[0] + 0xc5) = bVar4;
  }
  if (param_8 == '\0') {
    *(byte *)((long)local_a0[0] + 0xc5) = bVar4 & 0xbf | (byte)(((uint)local_20 & 1) << 6);
  }
  else {
    *(byte *)((long)local_a0[0] + 0xc5) = bVar4 & 0xbf;
  }
  uVar9 = param_4[3];
  uVar2 = param_4[4];
  uVar20 = *(undefined8 *)(param_1 + 0xa68);
  *local_a0[0] = *(undefined8 *)(param_1 + 0xa60);
  local_a0[0][1] = uVar20;
  uVar20 = *(undefined8 *)(param_1 + 0xa78);
  local_a0[0][2] = *(undefined8 *)(param_1 + 0xa70);
  local_a0[0][3] = uVar20;
  uVar20 = *(undefined8 *)(param_1 + 0xa88);
  local_a0[0][4] = *(undefined8 *)(param_1 + 0xa80);
  local_a0[0][5] = uVar20;
  uVar20 = *(undefined8 *)(param_1 + 0xa90);
  uVar1 = *(undefined8 *)(param_1 + 0xa98);
  *(ushort *)((long)local_a0[0] + 0x26) =
       (ushort)(uVar2 - 1 >> 4) & 0xfff | *(ushort *)((long)local_a0[0] + 0x26) & 0xf000;
  local_a0[0][5] = (ulong)(local_a0[0] + 8) & 0xffffffffffffffc0 | 1;
  local_a0[0][6] = uVar20;
  local_a0[0][7] = uVar1;
  *(ushort *)((long)local_a0[0] + 0x24) =
       (ushort)(uVar9 - 1 >> 4) & 0xfff | *(ushort *)((long)local_a0[0] + 0x24) & 0xf000;
  *param_9 = local_a0[0];
  return 0;
}

