// 功能：功能未能确认；根据 iVar14 分派处理分支。
// rea decompile_all
// name: FUN_0020acac
// address: 0x20acac
// body: available
// range: 0x20acac-0x20c283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0020acac(long param_1,undefined8 *param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  long *plVar15;
  double *pdVar16;
  undefined8 uVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  double dVar25;
  int local_2a8;
  float local_26c;
  undefined8 local_268;
  undefined4 local_260;
  undefined8 local_25c;
  undefined4 local_254;
  byte local_250 [8];
  double local_248;
  long local_240 [22];
  long local_190;
  long local_188;
  long local_160;
  int local_158;
  int local_154;
  int local_140;
  char local_128;
  long local_120;
  long local_118;
  byte local_fa [2];
  undefined4 local_f8 [11];
  char local_cc;
  long local_c8;
  long local_c0;
  long local_98;
  int local_90;
  int local_8c;
  int local_78;
  char local_60;
  long local_58;
  long local_50;
  byte local_32 [2];
  undefined4 local_30 [11];
  char local_4;
  
  memset(local_250,0,0xc0);
  uVar24 = *(ulong *)(param_1 + 0x18);
  iVar9 = FUN_003a2860(&local_190,param_3,param_4);
  if (iVar9 == 0) {
    local_268 = *param_2;
    local_260 = *(undefined4 *)(param_2 + 1);
    local_25c = *(undefined8 *)(param_4 + 0xc);
    local_254 = *(undefined4 *)(param_4 + 0x14);
    iVar9 = FUN_003a2860(&local_c8,param_1,&local_268);
  }
  pbVar20 = local_fa;
  pbVar19 = local_32;
  uVar11 = 0;
  local_2a8 = 0;
  iVar18 = 0xd;
  pbVar21 = local_250;
  while ((uVar11 < 4 && (iVar9 == 0))) {
    bVar3 = *pbVar20;
    bVar4 = *pbVar19;
    uVar12 = (uint)bVar4;
    bVar5 = pbVar20[1];
    bVar6 = pbVar19[1];
    iVar14 = *(int *)(pbVar20 + 2);
    iVar2 = *(int *)(pbVar19 + 2);
    if (bVar3 == 1) {
      iVar9 = 8;
      if (iVar14 != 1) goto LAB_0020adb0;
    }
    else {
LAB_0020adb0:
      if (bVar4 == 1) {
        iVar9 = 8;
        if (iVar2 == 1) goto LAB_0020b0a8;
      }
      pbVar21[1] = bVar3;
      uVar1 = (uint)(uVar24 >> 0x1b) & 1 & (uint)(uVar11 == 0);
      pbVar21[3] = bVar4;
      *pbVar21 = (byte)uVar1;
      pbVar21[2] = bVar5;
      pbVar21[4] = bVar6;
      if (iVar2 - 7U < 2) {
LAB_0020c224:
        iVar14 = 0xd;
      }
      else {
        uVar23 = (uint)bVar3;
        uVar13 = (uint)bVar4;
        if (((iVar14 == iVar2) && (uVar23 == uVar13)) && (uVar1 <= (iVar2 != 6))) goto LAB_0020c224;
        if (8 < iVar14 - 1U) {
switchD_0020ae30_caseD_5:
          iVar9 = 3;
          goto LAB_0020b0a8;
        }
        switch(iVar14) {
        case 1:
          iVar9 = 3;
          if (iVar2 != 1) goto LAB_0020b0a8;
          iVar9 = FUN_0020a990(pbVar21,bVar3 - 1,bVar5,uVar13 - 1);
          iVar14 = 3;
          if (iVar9 != 0) {
            iVar14 = 2;
          }
          break;
        case 2:
          if (iVar2 != 2) goto switchD_0020ae30_caseD_5;
          iVar14 = 0;
          break;
        case 3:
          switch(iVar2) {
          case 1:
            uVar12 = uVar13 - 1;
          case 3:
          case 9:
            iVar9 = FUN_0020a990(pbVar21,(uint)bVar3,bVar5,uVar12);
            iVar14 = 5;
            if (iVar9 != 0) {
              iVar14 = 4;
            }
            break;
          default:
            goto switchD_0020ae30_caseD_5;
          case 6:
            uVar12 = 0xffffffff;
            if (uVar23 < 0x20) {
              uVar12 = (int)(1L << ((ulong)bVar3 & 0x3f)) - 1;
            }
            iVar14 = 9;
            local_2a8 = 2;
            *(double *)(pbVar21 + 8) = 1.0 / (double)uVar12;
          }
          break;
        case 4:
          if (iVar2 != 4) goto switchD_0020ae30_caseD_5;
          iVar14 = 1;
          break;
        case 5:
          goto switchD_0020ae30_caseD_5;
        case 6:
          if (iVar2 == 6) {
            iVar14 = 0xb;
          }
          else {
            if ((iVar2 != 9) && (iVar2 != 3)) goto switchD_0020ae30_caseD_5;
            iVar14 = 10;
            local_2a8 = 2;
            uVar12 = FUN_0020ac00(iVar2,uVar12,bVar6);
            *(double *)(pbVar21 + 8) = (double)uVar12;
          }
          break;
        case 7:
          pbVar21[0x24] = 0;
          pbVar21[0x25] = 0;
          pbVar21[0x26] = 0;
          pbVar21[0x27] = 0;
          iVar14 = 0xc;
          break;
        case 8:
          iVar14 = 0xc;
          uVar10 = FUN_0020ac00(iVar2,uVar12,bVar6);
          *(undefined4 *)(pbVar21 + 0x24) = uVar10;
          break;
        case 9:
          switch(iVar2) {
          case 1:
            uVar12 = uVar13 - 1;
          case 3:
          case 9:
            uVar10 = FUN_0020ac00(iVar2,uVar12,bVar6);
            *(undefined4 *)(pbVar21 + 0x28) = uVar10;
            iVar9 = FUN_0020a990(pbVar21,uVar23,bVar5,uVar12,bVar6);
            iVar14 = 7;
            if (iVar9 != 0) {
              iVar14 = 6;
            }
            break;
          default:
            goto switchD_0020ae30_caseD_5;
          case 6:
            if (uVar23 < 0x20) {
              uVar12 = (int)(1L << ((ulong)bVar3 & 0x3f)) - (int)(1L << ((ulong)bVar5 & 0x3f));
            }
            else {
              uVar12 = -1 << (ulong)(bVar5 & 0x1f);
            }
            iVar14 = 8;
            local_2a8 = 2;
            *(double *)(pbVar21 + 8) = 1.0 / (double)uVar12;
          }
        }
      }
      *(int *)(pbVar21 + 0x20) = iVar14;
      if (local_2a8 == 0) {
        local_2a8 = 1;
        iVar9 = 0;
        iVar18 = iVar14;
      }
      else if (local_2a8 == 1) {
        iVar9 = 0;
        if (iVar18 != iVar14) {
          local_2a8 = 2;
        }
      }
      else {
        iVar9 = 0;
      }
    }
LAB_0020b0a8:
    uVar11 = uVar11 + 1;
    pbVar21 = pbVar21 + 0x30;
    pbVar20 = pbVar20 + 8;
    pbVar19 = pbVar19 + 8;
  }
  if (iVar9 != 0) {
    return iVar9;
  }
  if (local_2a8 == 1) {
    switch(iVar18) {
    case 0:
      while ((local_4 != '\0' || (local_c8 != 0))) {
        FUN_003a29c0(&local_190,&local_268);
        lVar22 = 0;
        do {
          uVar11 = *(uint *)((long)&local_268 + lVar22);
          if (local_250[lVar22 * 0xc + 3] < 0x20) {
            uVar12 = (int)(1L << ((ulong)local_250[lVar22 * 0xc + 3] & 0x3f)) - 1;
            if (uVar12 < uVar11) {
              uVar11 = uVar12;
            }
          }
          *(uint *)((long)&local_268 + lVar22) = uVar11;
          lVar22 = lVar22 + 4;
        } while (lVar22 != 0x10);
        FUN_003a2be0(&local_c8,&local_268);
        if (local_cc == '\0') {
          if (local_128 == '\0') {
            if (local_190 == local_188) {
              FUN_003a22e0(&local_190);
            }
            else {
              local_190 = local_190 + local_118;
            }
          }
          else {
            local_158 = local_158 + 1;
            if (local_158 == local_140) {
              FUN_003a2360(&local_190);
            }
            if (local_160 != 0) {
              local_190 = local_160 +
                          (ulong)(byte)(&DAT_011a4970)[(uint)(local_158 + local_154 * 0x10)] *
                          local_120;
            }
          }
        }
        if (local_4 == '\0') {
          if (local_60 == '\0') {
            if (local_c8 == local_c0) {
              FUN_003a22e0(&local_c8);
            }
            else {
              local_c8 = local_c8 + local_50;
            }
          }
          else {
            local_90 = local_90 + 1;
            if (local_90 == local_78) {
              FUN_003a2360(&local_c8);
            }
            if (local_98 != 0) {
              local_c8 = local_98 +
                         (ulong)(byte)(&DAT_011a4970)[(uint)(local_90 + local_8c * 0x10)] * local_58
              ;
            }
          }
        }
      }
      break;
    case 1:
      while ((local_4 != '\0' || (local_c8 != 0))) {
        lVar22 = 0;
        FUN_003a29c0(&local_190,&local_268);
        pbVar20 = local_250 + 1;
        do {
          uVar10 = FUN_0020aacc(*(undefined4 *)((long)&local_268 + lVar22),*pbVar20,pbVar20[2]);
          *(undefined4 *)((long)&local_268 + lVar22) = uVar10;
          lVar22 = lVar22 + 4;
          pbVar20 = pbVar20 + 0x30;
        } while (lVar22 != 0x10);
        FUN_003a2be0(&local_c8,&local_268);
        if (local_cc == '\0') {
          if (local_128 == '\0') {
            if (local_190 == local_188) {
              FUN_003a22e0(&local_190);
            }
            else {
              local_190 = local_190 + local_118;
            }
          }
          else {
            local_158 = local_158 + 1;
            if (local_158 == local_140) {
              FUN_003a2360(&local_190);
            }
            if (local_160 != 0) {
              local_190 = local_160 +
                          (ulong)(byte)(&DAT_011a4970)[(uint)(local_158 + local_154 * 0x10)] *
                          local_120;
            }
          }
        }
        if (local_4 == '\0') {
          if (local_60 == '\0') {
            if (local_c8 == local_c0) {
              FUN_003a22e0(&local_c8);
            }
            else {
              local_c8 = local_c8 + local_50;
            }
          }
          else {
            local_90 = local_90 + 1;
            if (local_90 == local_78) {
              FUN_003a2360(&local_c8);
            }
            if (local_98 != 0) {
              local_c8 = local_98 +
                         (ulong)(byte)(&DAT_011a4970)[(uint)(local_90 + local_8c * 0x10)] * local_58
              ;
            }
          }
        }
      }
      break;
    case 2:
      while ((local_4 != '\0' || (local_c8 != 0))) {
        lVar22 = 0;
        FUN_003a29c0(&local_190,&local_268);
        do {
          uVar10 = FUN_0020aba4(*(undefined4 *)((long)&local_268 + lVar22),local_250 + lVar22 * 0xc)
          ;
          *(undefined4 *)((long)&local_268 + lVar22) = uVar10;
          lVar22 = lVar22 + 4;
        } while (lVar22 != 0x10);
        FUN_003a2be0(&local_c8,&local_268);
        if (local_cc == '\0') {
          if (local_128 == '\0') {
            if (local_190 == local_188) {
              FUN_003a22e0(&local_190);
            }
            else {
              local_190 = local_190 + local_118;
            }
          }
          else {
            local_158 = local_158 + 1;
            if (local_158 == local_140) {
              FUN_003a2360(&local_190);
            }
            if (local_160 != 0) {
              local_190 = local_160 +
                          (ulong)(byte)(&DAT_011a4970)[(uint)(local_158 + local_154 * 0x10)] *
                          local_120;
            }
          }
        }
        if (local_4 == '\0') {
          if (local_60 == '\0') {
            if (local_c8 == local_c0) {
              FUN_003a22e0(&local_c8);
            }
            else {
              local_c8 = local_c8 + local_50;
            }
          }
          else {
            local_90 = local_90 + 1;
            if (local_90 == local_78) {
              FUN_003a2360(&local_c8);
            }
            if (local_98 != 0) {
              local_c8 = local_98 +
                         (ulong)(byte)(&DAT_011a4970)[(uint)(local_90 + local_8c * 0x10)] * local_58
              ;
            }
          }
        }
      }
      break;
    case 3:
      while ((local_4 != '\0' || (local_c8 != 0))) {
        lVar22 = 0;
        FUN_003a29c0(&local_190,&local_268);
        do {
          uVar10 = FUN_0020ab4c(*(undefined4 *)((long)&local_268 + lVar22),local_250 + lVar22 * 0xc)
          ;
          *(undefined4 *)((long)&local_268 + lVar22) = uVar10;
          lVar22 = lVar22 + 4;
        } while (lVar22 != 0x10);
        FUN_003a2be0(&local_c8,&local_268);
        if (local_cc == '\0') {
          if (local_128 == '\0') {
            if (local_190 == local_188) {
              FUN_003a22e0(&local_190);
            }
            else {
              local_190 = local_190 + local_118;
            }
          }
          else {
            local_158 = local_158 + 1;
            if (local_158 == local_140) {
              FUN_003a2360(&local_190);
            }
            if (local_160 != 0) {
              local_190 = local_160 +
                          (ulong)(byte)(&DAT_011a4970)[(uint)(local_158 + local_154 * 0x10)] *
                          local_120;
            }
          }
        }
        if (local_4 == '\0') {
          if (local_60 == '\0') {
            if (local_c8 == local_c0) {
              FUN_003a22e0(&local_c8);
            }
            else {
              local_c8 = local_c8 + local_50;
            }
          }
          else {
            local_90 = local_90 + 1;
            if (local_90 == local_78) {
              FUN_003a2360(&local_c8);
            }
            if (local_98 != 0) {
              local_c8 = local_98 +
                         (ulong)(byte)(&DAT_011a4970)[(uint)(local_90 + local_8c * 0x10)] * local_58
              ;
            }
          }
        }
      }
      break;
    case 4:
      while ((local_4 != '\0' || (local_c8 != 0))) {
        FUN_003a29c0(&local_190,&local_268);
        lVar22 = 0;
        plVar15 = local_240;
        do {
          *(int *)((long)&local_268 + lVar22) =
               (int)((ulong)*(uint *)((long)&local_268 + lVar22) * *plVar15 >>
                    ((ulong)*(uint *)(plVar15 + 1) & 0x3f));
          lVar22 = lVar22 + 4;
          plVar15 = plVar15 + 6;
        } while (lVar22 != 0x10);
        FUN_003a2be0(&local_c8,&local_268);
        if (local_cc == '\0') {
          if (local_128 == '\0') {
            if (local_190 == local_188) {
              FUN_003a22e0(&local_190);
            }
            else {
              local_190 = local_190 + local_118;
            }
          }
          else {
            local_158 = local_158 + 1;
            if (local_158 == local_140) {
              FUN_003a2360(&local_190);
            }
            if (local_160 != 0) {
              local_190 = local_160 +
                          (ulong)(byte)(&DAT_011a4970)[(uint)(local_158 + local_154 * 0x10)] *
                          local_120;
            }
          }
        }
        if (local_4 == '\0') {
          if (local_60 == '\0') {
            if (local_c8 == local_c0) {
              FUN_003a22e0(&local_c8);
            }
            else {
              local_c8 = local_c8 + local_50;
            }
          }
          else {
            local_90 = local_90 + 1;
            if (local_90 == local_78) {
              FUN_003a2360(&local_c8);
            }
            if (local_98 != 0) {
              local_c8 = local_98 +
                         (ulong)(byte)(&DAT_011a4970)[(uint)(local_90 + local_8c * 0x10)] * local_58
              ;
            }
          }
        }
      }
      break;
    case 5:
      while ((local_4 != '\0' || (local_c8 != 0))) {
        FUN_003a29c0(&local_190,&local_268);
        lVar22 = 0;
        do {
          *(int *)((long)&local_268 + lVar22) =
               (int)((double)*(uint *)((long)&local_268 + lVar22) *
                    *(double *)(local_250 + lVar22 * 0xc + 8));
          lVar22 = lVar22 + 4;
        } while (lVar22 != 0x10);
        FUN_003a2be0(&local_c8,&local_268);
        if (local_cc == '\0') {
          if (local_128 == '\0') {
            if (local_190 == local_188) {
              FUN_003a22e0(&local_190);
            }
            else {
              local_190 = local_190 + local_118;
            }
          }
          else {
            local_158 = local_158 + 1;
            if (local_158 == local_140) {
              FUN_003a2360(&local_190);
            }
            if (local_160 != 0) {
              local_190 = local_160 +
                          (ulong)(byte)(&DAT_011a4970)[(uint)(local_158 + local_154 * 0x10)] *
                          local_120;
            }
          }
        }
        if (local_4 == '\0') {
          if (local_60 == '\0') {
            if (local_c8 == local_c0) {
              FUN_003a22e0(&local_c8);
            }
            else {
              local_c8 = local_c8 + local_50;
            }
          }
          else {
            local_90 = local_90 + 1;
            if (local_90 == local_78) {
              FUN_003a2360(&local_c8);
            }
            if (local_98 != 0) {
              local_c8 = local_98 +
                         (ulong)(byte)(&DAT_011a4970)[(uint)(local_90 + local_8c * 0x10)] * local_58
              ;
            }
          }
        }
      }
      break;
    case 6:
      while ((local_4 != '\0' || (local_c8 != 0))) {
        FUN_003a29c0(&local_190,&local_268);
        lVar22 = 0;
        plVar15 = local_240;
        do {
          uVar11 = *(uint *)(plVar15 + 3);
          uVar24 = plVar15[-1] + (ulong)*(uint *)((long)&local_268 + lVar22) * *plVar15 >>
                   ((ulong)*(uint *)(plVar15 + 1) & 0x3f);
          if (uVar24 < uVar11) {
            uVar11 = (uint)uVar24;
          }
          *(uint *)((long)&local_268 + lVar22) = uVar11;
          lVar22 = lVar22 + 4;
          plVar15 = plVar15 + 6;
        } while (lVar22 != 0x10);
        FUN_003a2be0(&local_c8,&local_268);
        if (local_cc == '\0') {
          if (local_128 == '\0') {
            if (local_190 == local_188) {
              FUN_003a22e0(&local_190);
            }
            else {
              local_190 = local_190 + local_118;
            }
          }
          else {
            local_158 = local_158 + 1;
            if (local_158 == local_140) {
              FUN_003a2360(&local_190);
            }
            if (local_160 != 0) {
              local_190 = local_160 +
                          (ulong)(byte)(&DAT_011a4970)[(uint)(local_158 + local_154 * 0x10)] *
                          local_120;
            }
          }
        }
        if (local_4 == '\0') {
          if (local_60 == '\0') {
            if (local_c8 == local_c0) {
              FUN_003a22e0(&local_c8);
            }
            else {
              local_c8 = local_c8 + local_50;
            }
          }
          else {
            local_90 = local_90 + 1;
            if (local_90 == local_78) {
              FUN_003a2360(&local_c8);
            }
            if (local_98 != 0) {
              local_c8 = local_98 +
                         (ulong)(byte)(&DAT_011a4970)[(uint)(local_90 + local_8c * 0x10)] * local_58
              ;
            }
          }
        }
      }
      break;
    case 7:
      while ((local_4 != '\0' || (local_c8 != 0))) {
        FUN_003a29c0(&local_190,&local_268);
        lVar22 = 0;
        pdVar16 = &local_248;
        do {
          uVar11 = (uint)((double)*(uint *)((long)&local_268 + lVar22) * *pdVar16);
          if (*(uint *)(pdVar16 + 4) < uVar11) {
            uVar11 = *(uint *)(pdVar16 + 4);
          }
          *(uint *)((long)&local_268 + lVar22) = uVar11;
          lVar22 = lVar22 + 4;
          pdVar16 = pdVar16 + 6;
        } while (lVar22 != 0x10);
        FUN_003a2be0(&local_c8,&local_268);
        if (local_cc == '\0') {
          if (local_128 == '\0') {
            if (local_190 == local_188) {
              FUN_003a22e0(&local_190);
            }
            else {
              local_190 = local_190 + local_118;
            }
          }
          else {
            local_158 = local_158 + 1;
            if (local_158 == local_140) {
              FUN_003a2360(&local_190);
            }
            if (local_160 != 0) {
              local_190 = local_160 +
                          (ulong)(byte)(&DAT_011a4970)[(uint)(local_158 + local_154 * 0x10)] *
                          local_120;
            }
          }
        }
        if (local_4 == '\0') {
          if (local_60 == '\0') {
            if (local_c8 == local_c0) {
              FUN_003a22e0(&local_c8);
            }
            else {
              local_c8 = local_c8 + local_50;
            }
          }
          else {
            local_90 = local_90 + 1;
            if (local_90 == local_78) {
              FUN_003a2360(&local_c8);
            }
            if (local_98 != 0) {
              local_c8 = local_98 +
                         (ulong)(byte)(&DAT_011a4970)[(uint)(local_90 + local_8c * 0x10)] * local_58
              ;
            }
          }
        }
      }
      break;
    default:
      goto switchD_0020b0e4_caseD_8;
    case 0xb:
      while ((local_4 != '\0' || (local_c8 != 0))) {
        lVar22 = 0;
        FUN_003a29c0(&local_190,&local_268);
        pbVar20 = local_250 + 1;
        do {
          uVar10 = FUN_0020a878(*(undefined4 *)((long)&local_268 + lVar22),*pbVar20,pbVar20[2],
                                pbVar20[-1]);
          *(undefined4 *)((long)&local_268 + lVar22) = uVar10;
          lVar22 = lVar22 + 4;
          pbVar20 = pbVar20 + 0x30;
        } while (lVar22 != 0x10);
        FUN_003a2be0(&local_c8,&local_268);
        if (local_cc == '\0') {
          if (local_128 == '\0') {
            if (local_190 == local_188) {
              FUN_003a22e0(&local_190);
            }
            else {
              local_190 = local_190 + local_118;
            }
          }
          else {
            local_158 = local_158 + 1;
            if (local_158 == local_140) {
              FUN_003a2360(&local_190);
            }
            if (local_160 != 0) {
              local_190 = local_160 +
                          (ulong)(byte)(&DAT_011a4970)[(uint)(local_158 + local_154 * 0x10)] *
                          local_120;
            }
          }
        }
        if (local_4 == '\0') {
          if (local_60 == '\0') {
            if (local_c8 == local_c0) {
              FUN_003a22e0(&local_c8);
            }
            else {
              local_c8 = local_c8 + local_50;
            }
          }
          else {
            local_90 = local_90 + 1;
            if (local_90 == local_78) {
              FUN_003a2360(&local_c8);
            }
            if (local_98 != 0) {
              local_c8 = local_98 +
                         (ulong)(byte)(&DAT_011a4970)[(uint)(local_90 + local_8c * 0x10)] * local_58
              ;
            }
          }
        }
      }
      break;
    case 0xd:
      while ((local_4 != '\0' || (local_c8 != 0))) {
        FUN_003a29c0(&local_190,&local_268);
        FUN_003a2be0(&local_c8,&local_268);
        if (local_cc == '\0') {
          if (local_128 == '\0') {
            if (local_190 == local_188) {
              FUN_003a22e0(&local_190);
            }
            else {
              local_190 = local_190 + local_118;
            }
          }
          else {
            local_158 = local_158 + 1;
            if (local_158 == local_140) {
              FUN_003a2360(&local_190);
            }
            if (local_160 != 0) {
              local_190 = local_160 +
                          (ulong)(byte)(&DAT_011a4970)[(uint)(local_158 + local_154 * 0x10)] *
                          local_120;
            }
          }
        }
        if (local_4 == '\0') {
          if (local_60 == '\0') {
            if (local_c8 == local_c0) {
              FUN_003a22e0(&local_c8);
            }
            else {
              local_c8 = local_c8 + local_50;
            }
          }
          else {
            local_90 = local_90 + 1;
            if (local_90 == local_78) {
              FUN_003a2360(&local_c8);
            }
            if (local_98 != 0) {
              local_c8 = local_98 +
                         (ulong)(byte)(&DAT_011a4970)[(uint)(local_90 + local_8c * 0x10)] * local_58
              ;
            }
          }
        }
      }
    }
  }
  else {
switchD_0020b0e4_caseD_8:
    while ((local_4 != '\0' || (local_c8 != 0))) {
      pdVar16 = &local_248;
      lVar22 = 0;
      FUN_003a29c0(&local_190,&local_268);
      do {
        uVar11 = *(uint *)((long)&local_268 + lVar22);
        uVar24 = (ulong)uVar11;
        switch(*(undefined4 *)(pdVar16 + 3)) {
        case 0:
          if (*(byte *)((long)pdVar16 + -5) < 0x20) {
            uVar12 = (int)(1L << ((ulong)*(byte *)((long)pdVar16 + -5) & 0x3f)) - 1;
            if (uVar12 < uVar11) {
              uVar11 = uVar12;
            }
          }
          break;
        case 1:
          uVar11 = FUN_0020aacc(uVar24,*(undefined1 *)((long)pdVar16 + -7),
                                *(undefined1 *)((long)pdVar16 + -5));
          break;
        case 2:
          uVar11 = FUN_0020aba4();
          break;
        case 3:
          uVar11 = FUN_0020ab4c(uVar24,pdVar16 + -1);
          break;
        case 4:
          uVar11 = (uint)(uVar24 * (long)pdVar16[1] >> ((ulong)*(uint *)(pdVar16 + 2) & 0x3f));
          break;
        case 5:
          uVar11 = (uint)((double)uVar24 * *pdVar16);
          break;
        case 6:
          uVar11 = *(uint *)(pdVar16 + 4);
          uVar24 = (long)*pdVar16 + uVar24 * (long)pdVar16[1] >>
                   ((ulong)*(uint *)(pdVar16 + 2) & 0x3f);
          if (uVar24 < uVar11) {
            uVar11 = (uint)uVar24;
          }
          break;
        case 7:
          uVar11 = (int)((double)uVar24 * *pdVar16);
          if (*(uint *)(pdVar16 + 4) < (uint)(int)((double)uVar24 * *pdVar16)) {
            uVar11 = *(uint *)(pdVar16 + 4);
          }
          break;
        case 8:
          dVar25 = *pdVar16;
          uVar7 = *(undefined1 *)((long)pdVar16 + -5);
          uVar17 = 1;
          goto LAB_0020bfec;
        case 9:
          uVar7 = *(undefined1 *)((long)pdVar16 + -5);
          dVar25 = *pdVar16;
          uVar17 = 0;
LAB_0020bfec:
          uVar11 = FUN_0020a878((float)((double)uVar24 * dVar25),0x20,uVar7,uVar17);
          break;
        case 10:
          local_26c = (float)FUN_0020a878(uVar24,*(undefined1 *)((long)pdVar16 + -7),0x20,1);
          cVar8 = FUN_003b13c0(&local_26c);
          uVar11 = 0;
          if (cVar8 == '\0') {
            uVar11 = (uint)((double)local_26c * *pdVar16 + 0.5);
          }
          break;
        case 0xb:
          uVar11 = FUN_0020a878(uVar24,*(undefined1 *)((long)pdVar16 + -7),
                                *(undefined1 *)((long)pdVar16 + -5),*(undefined1 *)(pdVar16 + -1));
          break;
        case 0xc:
          uVar11 = *(uint *)((long)pdVar16 + 0x1c);
        }
        *(uint *)((long)&local_268 + lVar22) = uVar11;
        lVar22 = lVar22 + 4;
        pdVar16 = pdVar16 + 6;
      } while (lVar22 != 0x10);
      FUN_003a2be0(&local_c8,&local_268);
      if (local_cc == '\0') {
        if (local_128 == '\0') {
          if (local_190 == local_188) {
            FUN_003a22e0(&local_190);
          }
          else {
            local_190 = local_190 + local_118;
          }
        }
        else {
          local_158 = local_158 + 1;
          if (local_158 == local_140) {
            FUN_003a2360(&local_190);
          }
          if (local_160 != 0) {
            local_190 = local_160 +
                        (ulong)(byte)(&DAT_011a4970)[(uint)(local_158 + local_154 * 0x10)] *
                        local_120;
          }
        }
      }
      if (local_4 == '\0') {
        if (local_60 == '\0') {
          if (local_c8 == local_c0) {
            FUN_003a22e0(&local_c8);
          }
          else {
            local_c8 = local_c8 + local_50;
          }
        }
        else {
          local_90 = local_90 + 1;
          if (local_90 == local_78) {
            FUN_003a2360(&local_c8);
          }
          if (local_98 != 0) {
            local_c8 = local_98 +
                       (ulong)(byte)(&DAT_011a4970)[(uint)(local_90 + local_8c * 0x10)] * local_58;
          }
        }
      }
    }
  }
  return 0;
}

