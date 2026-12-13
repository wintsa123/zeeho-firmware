// 功能：功能未能确认；根据 *(undefined4 *)(lVar7 + 0x24c) 分派处理分支。
// rea decompile_all
// name: FUN_002e73e0
// address: 0x2e73e0
// body: available
// range: 0x2e73e0-0x2e7b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e73e0(float param_1,float param_2,float param_3,float param_4,float param_5,long param_6
                 )

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  ulong *puVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  ulong *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uStack_2e408;
  uint uStack_2e400;
  undefined1 auStack_2e3f8 [8];
  uint uStack_2e3f0;
  uint auStack_2e3e8 [4];
  ulong *apuStack_2e3d8 [2];
  undefined8 uStack_2e3c8;
  undefined8 uStack_2e3c0;
  undefined8 uStack_2e3b8;
  undefined8 uStack_2e3b0;
  undefined8 uStack_2e3a8;
  undefined8 uStack_2e3a0;
  undefined8 uStack_2e398;
  undefined8 uStack_2e390;
  undefined8 uStack_2e388;
  undefined8 uStack_2e380;
  undefined8 uStack_2e378;
  undefined8 uStack_2e370;
  float *pfStack_2e368;
  ulong *puStack_2e360;
  ulong *puStack_2e358;
  undefined8 uStack_2e350;
  undefined8 uStack_2e348;
  undefined8 uStack_2e340;
  undefined8 uStack_2e338;
  undefined4 uStack_2e330;
  undefined4 uStack_2e32c;
  undefined4 uStack_2e328;
  undefined4 uStack_2e324;
  undefined4 local_4118;
  undefined4 local_4114;
  undefined4 local_4110;
  undefined4 local_410c;
  undefined4 local_4108;
  undefined4 local_4104;
  undefined4 local_4100;
  undefined4 local_40fc;
  undefined1 local_40f8;
  undefined1 local_40f7;
  undefined4 local_40f4;
  undefined4 local_4030;
  undefined4 local_402c;
  undefined4 local_4028;
  undefined4 local_4024;
  undefined4 local_4020;
  undefined4 *local_10;
  
  uStack_2e330 = 0;
  uStack_2e32c = 0;
  uStack_2e328 = 0;
  uStack_2e324 = 0;
  local_10 = &local_4118;
  local_40f4 = 0xfffffffe;
  local_4030 = 0;
  local_402c = 0;
  local_4028 = 0;
  local_4024 = 0;
  local_4020 = 0;
  local_4108 = 0;
  local_4104 = 0;
  local_4118 = 0;
  local_4114 = 0;
  local_4110 = 0xffff;
  local_410c = 0xffff;
  local_4100 = 0;
  local_40fc = 0;
  local_40f8 = 0;
  local_40f7 = 0;
  if (param_4 <= 0.0) {
    FUN_002b8d80(param_6,2,0x7d);
  }
  else if (param_5 <= 0.0) {
    FUN_002b8d80(param_6,2,0x7e);
  }
  else {
    cVar4 = FUN_002b9e40(param_6,&uStack_2e330);
    if ((cVar4 != '\0') && (cVar4 = FUN_0027f6c0(param_6,&uStack_2e330), cVar4 != '\0')) {
      local_10[5] = local_10[5] & (*(uint *)(param_6 + 0xc34) | *(uint *)(param_6 + 0xc38));
      local_10[4] = local_10[4] & *(uint *)(param_6 + 0xc34);
      cVar4 = FUN_002cf7c0(param_6,&uStack_2e330,0);
      if ((cVar4 != '\0') && (cVar4 = FUN_002a47a0(param_6), cVar4 != '\0')) {
        FUN_002a4980(param_6,0,apuStack_2e3d8);
        iVar13 = 0;
        FUN_002ceaa0(param_6,0,apuStack_2e3d8,auStack_2e3f8);
        FUN_002a4980(param_6,2,&uStack_2e3c8);
        FUN_002ceaa0(param_6,2,&uStack_2e3c8,auStack_2e3e8);
        uStack_2e400 = auStack_2e3e8[2] | uStack_2e3f0;
        uStack_2e408 = CONCAT17(auStack_2e3e8[1]._3_1_ | auStack_2e3f8[7],
                                CONCAT16(auStack_2e3e8[1]._2_1_ | auStack_2e3f8[6],
                                         CONCAT15(auStack_2e3e8[1]._1_1_ | auStack_2e3f8[5],
                                                  CONCAT14((byte)auStack_2e3e8[1] | auStack_2e3f8[4]
                                                           ,CONCAT13(auStack_2e3e8[0]._3_1_ |
                                                                     auStack_2e3f8[3],
                                                                     CONCAT12(auStack_2e3e8[0]._2_1_
                                                                              | auStack_2e3f8[2],
                                                                              CONCAT11(auStack_2e3e8
                                                                                       [0]._1_1_ |
                                                                                       auStack_2e3f8
                                                                                       [1],(byte)
                                                  auStack_2e3e8[0] | auStack_2e3f8[0])))))));
        iVar5 = FUN_0053ec00(&uStack_2e408,3);
        uVar1 = iVar5 + 1;
        for (iVar6 = iVar5; -1 < iVar6; iVar6 = FUN_0053ec40(&uStack_2e408,iVar6)) {
          iVar13 = iVar13 + 1;
        }
        uVar2 = iVar5 + 6;
        iVar13 = (uVar2 * 8 + 0x4f + iVar13 * 0x20 & 0xffffffc0) + 0x40;
        iVar6 = FUN_003a5fa0(*(undefined8 *)(param_6 + 0x38),apuStack_2e3d8,iVar13,6);
        if (iVar6 == 0) {
          uVar8 = *apuStack_2e3d8[0];
          puVar14 = apuStack_2e3d8[0] + 2 + uVar2;
          uVar11 = (int)puVar14 - (int)apuStack_2e3d8[0];
          *apuStack_2e3d8[0] = uVar8 & 0xffffffffffffffc0 | 1;
          apuStack_2e3d8[0][2] = 0;
          apuStack_2e3d8[0][3] = 0;
          *(int *)((long)apuStack_2e3d8[0] + 0xc) = iVar13;
          *(undefined4 *)(apuStack_2e3d8[0] + 1) = 8;
          *apuStack_2e3d8[0] =
               uVar8 & 0xff00000000000000 | 1 | (ulong)apuStack_2e3d8[0] & 0xffffffffffffc0;
          apuStack_2e3d8[0][4] = 0;
          apuStack_2e3d8[0][5] = 0;
          apuStack_2e3d8[0][6] = 0;
          *(undefined4 *)(apuStack_2e3d8[0] + 2) = 0x17c39c00;
          *(undefined4 *)(apuStack_2e3d8[0] + 4) = 0x17c39c00;
          *(undefined4 *)(apuStack_2e3d8[0] + 6) = 0x17c39c00;
          *(uint *)(apuStack_2e3d8[0] + 3) = (uint)apuStack_2e3d8[0][3] & 0x3ff | 0x17c39c00;
          *(uint *)(apuStack_2e3d8[0] + 5) = (uint)apuStack_2e3d8[0][5] & 0x3ff | 0x17c39c00;
          if (5 < (int)uVar2) {
            puVar10 = apuStack_2e3d8[0] + 7;
            uVar8 = 0;
            do {
              uVar3 = uVar8 >> 5;
              *(uint *)((long)puVar10 + 4) = uVar11;
              uVar9 = (uint)uVar8;
              *(uint *)puVar10 = (uint)*puVar10 & 0x200 | 0x2bc04000;
              uVar2 = uVar9 + 1;
              uVar8 = (ulong)uVar2;
              puVar10 = puVar10 + 1;
              uVar11 = uVar11 + (*(uint *)(auStack_2e3f8 + uVar3 * 4 + -0x10) >>
                                 (ulong)(uVar9 & 0x1f) & 1) * 0x20;
            } while (uVar2 != uVar1);
          }
          if (0 < (int)uVar1) {
            uVar8 = 0;
            do {
              uVar2 = (uint)uVar8 & 0x1f;
              if ((*(uint *)(auStack_2e3f8 + (uVar8 >> 5) * 4 + -0x10) >> (ulong)uVar2 & 1) != 0) {
                if ((auStack_2e3e8[uVar8 >> 5] >> (ulong)uVar2 & 1) == 0) {
                  FUN_002ce960(param_6,0,uVar8,puVar14);
                }
                else {
                  FUN_002ce960(param_6,2,uVar8,puVar14);
                }
                puVar14 = puVar14 + 4;
              }
              uVar2 = (uint)uVar8 + 1;
              uVar8 = (ulong)uVar2;
            } while (uVar2 != uVar1);
          }
          pfVar12 = (float *)((long)puVar14 + 0x3fU & 0xffffffffffffffc0);
          if (param_3 <= 0.0) {
            fVar15 = *(float *)(param_6 + 0x13ab8);
          }
          else if (param_3 < 1.0) {
            fVar15 = param_3 * *(float *)(param_6 + 0x13ac0) + *(float *)(param_6 + 0x13ab8);
          }
          else {
            fVar15 = *(float *)(param_6 + 0x13abc);
          }
          lVar7 = *(long *)(param_6 + 0xcc8);
          fVar16 = param_4;
          switch(*(undefined4 *)(lVar7 + 0x24c)) {
          case 0:
            fVar18 = param_1;
            if (*(char *)(lVar7 + 0x270) == '\0') {
              fVar17 = 0.0;
              fVar16 = 0.0;
            }
            else {
              fVar17 = 0.0;
              fVar16 = 0.0;
              param_2 = (float)*(uint *)(lVar7 + 0x22c) - param_2;
              param_5 = -param_5;
            }
            break;
          case 1:
            if (*(char *)(lVar7 + 0x270) != '\0') {
              fVar16 = -param_4;
              param_1 = (float)*(uint *)(lVar7 + 0x22c) - param_1;
            }
            fVar17 = -param_5;
            param_4 = 0.0;
            fVar18 = (float)*(uint *)(lVar7 + 0x228) - param_2;
            param_2 = param_1;
            param_5 = 0.0;
            break;
          case 2:
            fVar18 = (float)*(uint *)(lVar7 + 0x228) - param_1;
            if (*(char *)(lVar7 + 0x270) == '\0') {
              param_4 = -param_4;
              fVar17 = 0.0;
              fVar16 = 0.0;
              param_2 = (float)*(uint *)(lVar7 + 0x22c) - param_2;
              param_5 = -param_5;
            }
            else {
              param_4 = -param_4;
              fVar17 = 0.0;
              fVar16 = 0.0;
            }
            break;
          case 3:
            fVar18 = param_2;
            fVar17 = param_5;
            if (*(char *)(lVar7 + 0x270) == '\0') {
              param_2 = (float)*(uint *)(lVar7 + 0x22c) - param_1;
              fVar16 = -param_4;
              param_4 = 0.0;
              param_5 = 0.0;
            }
            else {
              param_2 = param_1;
              param_4 = 0.0;
              param_5 = 0.0;
            }
            break;
          default:
            fVar18 = 0.0;
            param_2 = 0.0;
            fVar16 = 0.0;
            param_4 = 0.0;
            param_5 = 0.0;
            fVar17 = 0.0;
          }
          *pfVar12 = fVar18;
          pfVar12[1] = param_2;
          pfVar12[2] = fVar15;
          pfVar12[3] = 1.0;
          pfVar12[4] = fVar18 + fVar17;
          pfVar12[5] = param_2 + param_5;
          pfVar12[6] = fVar15;
          pfVar12[7] = 1.0;
          pfVar12[8] = fVar18 + param_4;
          pfVar12[9] = param_2 + fVar16;
          pfVar12[10] = fVar15;
          pfVar12[0xb] = 1.0;
          pfVar12[0xc] = fVar17 + fVar18 + param_4;
          pfVar12[0xd] = param_5 + param_2 + fVar16;
          pfVar12[0xe] = fVar15;
          pfVar12[0xf] = 1.0;
          FUN_002ee5c0(param_6,&uStack_2e330);
          uStack_2e338 = 0;
          uStack_2e3c0 = 0;
          uStack_2e398 = 0;
          uStack_2e350 = 0;
          uStack_2e3b8 = 0;
          uStack_2e3b0 = 0;
          uStack_2e3a8 = 0;
          uStack_2e3a0 = 0;
          uStack_2e388 = 0;
          uStack_2e380 = 0;
          uStack_2e378 = 0;
          uStack_2e370 = 0;
          uStack_2e3c8 = 2;
          uStack_2e390 = 0x100000000;
          uStack_2e348 = 0x100000000;
          uStack_2e340 = 0xd;
          puStack_2e358 = apuStack_2e3d8[0];
          pfStack_2e368 = pfVar12;
          puStack_2e360 = apuStack_2e3d8[0] + 2;
          iVar6 = FUN_0035cee0(param_6 + 0x667d0,&uStack_2e3c8,local_10);
          if (iVar6 == 0) {
            local_10[6] = 4;
            FUN_002f03e0(param_6,&uStack_2e330);
            return;
          }
        }
        FUN_002b8dc0(param_6,iVar6);
      }
    }
  }
  return;
}

