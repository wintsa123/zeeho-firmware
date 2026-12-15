// 功能：功能未能确认；可见计算字符串长度、执行内存屏障的操作。
// rea decompile_all
// name: FUN_002925c0
// address: 0x2925c0
// body: available
// range: 0x2925c0-0x293f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002925c0(long param_1,undefined8 param_2,undefined4 param_3,uint param_4,uint param_5,
                 undefined4 *param_6,uint param_7,uint *param_8,uint *param_9)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint *puVar15;
  long lVar16;
  long lVar17;
  size_t sVar18;
  undefined8 uVar19;
  uint *puVar20;
  long lVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  uint uVar25;
  long lVar26;
  ulong uVar27;
  int local_20;
  undefined4 local_1c;
  uint local_18 [2];
  undefined8 *local_10;
  long local_8;
  
  uVar24 = (ulong)param_7;
  local_10 = (undefined8 *)0x0;
  local_8 = 0;
  uVar23 = (ulong)param_4;
  uVar27 = (ulong)param_5;
  if ((int)param_7 < 0) {
    FUN_002b8d80(param_1,2,0x28);
    return '\0';
  }
  if ((int)param_5 < 1) {
    FUN_002b8d80(param_1,2,0x2a);
    return '\0';
  }
  if (param_6 == (undefined4 *)0x0) {
    FUN_002b8d80(param_1,2,0x3b);
    return '\0';
  }
  if ((0 < (int)param_7) && (param_9 == (uint *)0x0)) {
    FUN_002b8d80(param_1,2,0x3d);
    return '\0';
  }
  FUN_0028cec0(param_1,param_2,&local_10,&local_8);
  lVar21 = local_8;
  switch(param_3) {
  case 0x92c0:
    if ((local_10 == (undefined8 *)0x0) || (*(uint *)(local_8 + 0x180) <= param_4)) {
      cVar10 = '\0';
      FUN_002b8d80(param_1,2,0x59);
      break;
    }
    puVar15 = (uint *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),
                                   -(ulong)(param_7 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2);
    if (puVar15 != (uint *)0x0) {
      uVar25 = 0;
      puVar2 = param_6 + (ulong)(param_5 - 1) + 1;
      cVar10 = '\x01';
      do {
        switch(*param_6) {
        case 0x92e7:
        case 0x92f9:
        case 0x92fa:
        case 0x92fb:
        case 0x92fc:
        case 0x92fd:
        case 0x92fe:
        case 0x92ff:
        case 0x9300:
        case 0x9301:
        case 0x930c:
        case 0x930d:
        case 0x930e:
          cVar10 = '\0';
          FUN_002b8d80(param_1,3,0xb);
          break;
        default:
          cVar10 = '\0';
          FUN_002b8d80(param_1,1,0xb);
          break;
        case 0x9302:
          if ((int)uVar25 < (int)param_7) {
            uVar11 = FUN_0037c980(lVar21 + 0x180,uVar23);
            puVar15[(int)uVar25] = uVar11;
            uVar25 = uVar25 + 1;
          }
          break;
        case 0x9303:
          if ((int)uVar25 < (int)param_7) {
            uVar11 = FUN_0037ca20(lVar21 + 0x180,uVar23);
            puVar15[(int)uVar25] = uVar11;
            uVar25 = uVar25 + 1;
          }
          break;
        case 0x9304:
          if ((int)uVar25 < (int)param_7) {
            uVar11 = FUN_0037c9c0(lVar21 + 0x180,uVar23);
            puVar15[(int)uVar25] = uVar11;
            uVar25 = uVar25 + 1;
          }
          break;
        case 0x9305:
          uVar11 = FUN_0037c9c0(lVar21 + 0x180,uVar23);
          lVar26 = FUN_003a45c0(*(undefined8 *)(param_1 + 8),(ulong)uVar11 << 2);
          if (lVar26 == 0) {
            cVar10 = '\0';
            FUN_002b8dc0(param_1,2);
            FUN_003a4640(puVar15);
            goto LAB_00292688;
          }
          iVar12 = *(int *)(lVar21 + 0x2a4);
          iVar4 = *(int *)(lVar21 + 0x98);
          iVar5 = *(int *)(lVar21 + 0xd8);
          FUN_0037cbc0(lVar21,uVar23,lVar26);
          if ((uVar11 != 0) && ((int)uVar25 < (int)param_7)) {
            uVar24 = 0;
            puVar20 = puVar15 + (int)uVar25;
            do {
              lVar16 = uVar24 * 4;
              uVar22 = (int)uVar24 + 1;
              uVar24 = (ulong)uVar22;
              uVar25 = uVar25 + 1;
              *puVar20 = *(int *)(lVar26 + lVar16) + iVar12 + iVar4 + iVar5;
              if (uVar11 <= uVar22) break;
              puVar20 = puVar20 + 1;
            } while ((int)uVar25 < (int)param_7);
          }
          FUN_003a4640(lVar26);
          break;
        case 0x9306:
          uVar19 = 1;
          goto joined_r0x00292c40;
        case 0x9307:
          uVar19 = 2;
          goto joined_r0x00292c88;
        case 0x9308:
          uVar19 = 3;
joined_r0x00292c88:
          if ((int)param_7 <= (int)uVar25) break;
          goto LAB_00292c44;
        case 0x9309:
          uVar19 = 4;
          goto joined_r0x00292c40;
        case 0x930a:
          if ((int)param_7 <= (int)uVar25) break;
          uVar19 = 5;
          goto LAB_00292c44;
        case 0x930b:
          uVar19 = 0;
joined_r0x00292c40:
          if ((int)uVar25 < (int)param_7) {
LAB_00292c44:
            uVar11 = FUN_0037ca60(lVar21 + 0x180,uVar23,uVar19);
            puVar15[(int)uVar25] = uVar11 & 0xff;
            uVar25 = uVar25 + 1;
          }
        }
        param_6 = param_6 + 1;
      } while (param_6 != puVar2);
      if (cVar10 != '\0') {
        if (uVar25 != 0) {
          if ((uVar25 < 9) || (param_9 < puVar15 + 4 && puVar15 < param_9 + 4)) {
            lVar21 = 0;
            do {
              param_9[lVar21] = puVar15[lVar21];
              lVar21 = lVar21 + 1;
            } while ((int)lVar21 < (int)uVar25);
          }
          else {
            lVar21 = 0;
            uVar11 = (uVar25 - 4 >> 2) + 1;
            uVar22 = 0;
            uVar3 = uVar11 * 4;
            do {
              uVar19 = *(undefined8 *)((long)puVar15 + lVar21);
              uVar22 = uVar22 + 1;
              ((undefined8 *)((long)param_9 + lVar21))[1] =
                   ((undefined8 *)((long)puVar15 + lVar21))[1];
              *(undefined8 *)((long)param_9 + lVar21) = uVar19;
              lVar21 = lVar21 + 0x10;
            } while (uVar22 < uVar11);
            if (uVar25 != uVar3) {
              uVar23 = -(ulong)((uVar11 & 0x3fffffff) >> 0x1d) & 0xfffffffc00000000 |
                       (ulong)uVar3 << 2;
              param_9[(int)uVar3] = puVar15[(int)uVar3];
              if (((int)(uVar3 + 1) < (int)uVar25) &&
                 (lVar21 = uVar23 + 4,
                 *(undefined4 *)((long)param_9 + lVar21) = *(undefined4 *)((long)puVar15 + lVar21),
                 (int)(uVar3 + 2) < (int)uVar25)) {
                lVar21 = uVar23 + 8;
                *(undefined4 *)((long)param_9 + lVar21) = *(undefined4 *)((long)puVar15 + lVar21);
              }
            }
          }
        }
        if (param_8 != (uint *)0x0) {
          *param_8 = uVar25;
        }
      }
      FUN_003a4640(puVar15);
      break;
    }
    goto LAB_00293880;
  default:
    cVar10 = '\0';
    FUN_002b8d80(param_1,1,0x104);
    break;
  case 0x92e1:
    if (local_10 != (undefined8 *)0x0) {
      uVar3 = *(uint *)(local_8 + 0x98);
      uVar25 = uVar3 + *(int *)(local_8 + 0x2a4);
      uVar11 = uVar25 + *(int *)(local_8 + 0xd8);
      uVar22 = uVar11 + *(int *)(local_8 + 0x158);
      if (param_4 < uVar22 + *(int *)(local_8 + 0x58)) {
        puVar15 = (uint *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),
                                       -(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | uVar27 << 2)
        ;
        if (puVar15 != (uint *)0x0) {
          bVar7 = param_4 < uVar22;
          bVar8 = uVar25 <= param_4;
          bVar9 = param_4 < uVar25;
          cVar10 = '\x01';
          puVar20 = puVar15;
          do {
            switch(*param_6) {
            case 0x92e7:
            case 0x9302:
            case 0x9303:
            case 0x9304:
            case 0x9305:
            case 0x930c:
            case 0x930d:
              cVar10 = '\0';
              FUN_002b8d80(param_1,3,0xb);
              break;
            default:
              cVar10 = '\0';
              FUN_002b8d80(param_1,1,0xb);
              break;
            case 0x92f9:
              local_18[0] = 0;
              if (param_4 < uVar3) {
                FUN_0037c420(lVar21 + 0x80,uVar23,0,local_18);
              }
              else if (bVar9) {
                FUN_0037c420(lVar21,param_4 - uVar3,0,local_18);
              }
              else if (param_4 < uVar11) {
                FUN_0037c420(lVar21 + 0xc0,param_4 - uVar25,0,local_18);
              }
              else if (bVar7) {
                FUN_0037c420(lVar21 + 0x140,param_4 - uVar11,0,local_18);
              }
              else {
                FUN_0037c420(lVar21 + 0x40,param_4 - uVar22,0,local_18);
              }
              *puVar20 = local_18[0] + 1;
              break;
            case 0x92fa:
              if (param_4 < uVar3) {
                uVar19 = FUN_0037c420(lVar21 + 0x80,uVar23,0,0);
              }
              else if (bVar9) {
                uVar19 = FUN_0037c420(lVar21,param_4 - uVar3,0,0);
              }
              else if (param_4 < uVar11) {
                uVar19 = FUN_0037c420(lVar21 + 0xc0,param_4 - uVar25,0,0);
              }
              else if (bVar7) {
                uVar19 = FUN_0037c420(lVar21 + 0x140,param_4 - uVar11,0,0);
              }
              else {
                uVar19 = FUN_0037c420(lVar21 + 0x40,param_4 - uVar22,0,0);
              }
              FUN_0028f9e0(uVar19,local_18,0);
              *puVar20 = local_18[0];
              break;
            case 0x92fb:
              if (param_4 < uVar3) {
                lVar26 = FUN_0037c420(lVar21 + 0x80,uVar23,0,0);
              }
              else if (bVar9) {
                lVar26 = FUN_0037c420(lVar21,param_4 - uVar3,0,0);
              }
              else if (param_4 < uVar11) {
                lVar26 = FUN_0037c420(lVar21 + 0xc0,param_4 - uVar25,0,0);
              }
              else if (bVar7) {
                lVar26 = FUN_0037c420(lVar21 + 0x140,param_4 - uVar11,0,0);
              }
              else {
                lVar26 = FUN_0037c420(lVar21 + 0x40,param_4 - uVar22,0,0);
              }
              if (*(int *)(lVar26 + 0x3c) == 8) {
                *puVar20 = *(uint *)(lVar26 + 0x20);
              }
              else {
                *puVar20 = 1;
              }
              break;
            case 0x92fc:
              if (!bVar7 || !bVar8) goto LAB_00292e74;
              local_18[0] = 0;
              if (param_4 < uVar3) {
                FUN_0037c420(lVar21 + 0x80,uVar23,local_18,0);
              }
              else if (bVar9) {
                FUN_0037c420(lVar21,param_4 - uVar3,local_18,0);
              }
              else if (param_4 < uVar11) {
                FUN_0037c420(lVar21 + 0xc0,param_4 - uVar25,local_18,0);
              }
              else {
                FUN_0037c420(lVar21 + 0x140,param_4 - uVar11,local_18,0);
                local_18[0] = FUN_0037cb00(lVar21 + 0x140,param_4 - uVar11);
              }
              *puVar20 = local_18[0];
              break;
            case 0x92fd:
              if (uVar11 <= param_4) goto LAB_00292e74;
              if (param_4 < uVar3) {
                lVar26 = FUN_0037c420(lVar21 + 0x80,uVar23,0,0);
              }
              else if (bVar9) {
                lVar26 = FUN_0037c420(lVar21,param_4 - uVar3,0,0);
              }
              else {
                lVar26 = FUN_0037c420(lVar21 + 0xc0,param_4 - uVar25,0,0);
              }
              *puVar20 = *(uint *)(lVar26 + 0x7c);
              break;
            case 0x92fe:
              if (!bVar7 || !bVar8) goto LAB_00292e74;
              if (param_4 < uVar3) {
                lVar26 = FUN_0037c420(lVar21 + 0x80,uVar23,0,0);
              }
              else if (bVar9) {
                lVar26 = FUN_0037c420(lVar21,param_4 - uVar3,0,0);
              }
              else if (param_4 < uVar11) {
                lVar26 = FUN_0037c420(lVar21 + 0xc0,param_4 - uVar25,0,0);
              }
              else {
                lVar26 = FUN_0037c420(lVar21 + 0x140,param_4 - uVar11,0,0);
              }
              if (*(int *)(lVar26 + 0x3c) != 8) goto LAB_00293274;
              *puVar20 = *(uint *)(lVar26 + 0x28);
              break;
            case 0x92ff:
              if (!bVar7 || !bVar8) goto LAB_00292e74;
              if (param_4 < uVar3) {
                lVar26 = FUN_0037c420(lVar21 + 0x80,uVar23,0,0);
              }
              else if (bVar9) {
                lVar26 = FUN_0037c420(lVar21,param_4 - uVar3,0,0);
              }
              else if (param_4 < uVar11) {
                lVar26 = FUN_0037c420(lVar21 + 0xc0,param_4 - uVar25,0,0);
              }
              else {
                lVar26 = FUN_0037c420(lVar21 + 0x140,param_4 - uVar11,0,0);
              }
              iVar12 = *(int *)(lVar26 + 0x3c);
              if (iVar12 == 8) {
                lVar26 = *(long *)(lVar26 + 0x18);
                iVar12 = *(int *)(lVar26 + 0x3c);
              }
              if (iVar12 != 7) goto LAB_00293274;
              *puVar20 = *(uint *)(lVar26 + 0x24);
              break;
            case 0x9300:
              if (bVar7 && bVar8) {
                if (param_4 < uVar3) {
                  lVar26 = FUN_0037c420(lVar21 + 0x80,uVar23,0,0);
                }
                else if (bVar9) {
                  lVar26 = FUN_0037c420(lVar21,param_4 - uVar3,0,0);
                }
                else if (param_4 < uVar11) {
                  lVar26 = FUN_0037c420(lVar21 + 0xc0,param_4 - uVar25,0,0);
                }
                else {
                  lVar26 = FUN_0037c420(lVar21 + 0x140,param_4 - uVar11,0,0);
                }
                iVar12 = *(int *)(lVar26 + 0x3c);
                if (iVar12 == 8) {
                  lVar26 = *(long *)(lVar26 + 0x18);
                  iVar12 = *(int *)(lVar26 + 0x3c);
                }
                if (iVar12 == 7) {
                  *puVar20 = (uint)*(byte *)(lVar26 + 0x2d);
                  break;
                }
              }
LAB_00293274:
              *puVar20 = 0;
              break;
            case 0x9301:
              if (!bVar7 || param_4 < uVar11) goto LAB_00292e74;
              if (param_4 < uVar3) {
                lVar26 = FUN_0037c420(lVar21 + 0x80,uVar23,0,0);
              }
              else if (bVar9) {
                lVar26 = FUN_0037c420(lVar21,param_4 - uVar3,0,0);
              }
              else if (param_4 < uVar11) {
                lVar26 = FUN_0037c420(lVar21 + 0xc0,param_4 - uVar25,0,0);
              }
              else {
                lVar26 = FUN_0037c420(lVar21 + 0x140,param_4 - uVar11,0,0);
              }
              iVar12 = *(int *)(lVar26 + 0x88);
              if (iVar12 == -1) {
                iVar12 = 0;
              }
              uVar14 = FUN_0037caa0(lVar21 + 0x180,iVar12);
              *puVar20 = uVar14;
              break;
            case 0x9306:
              if (param_4 < uVar3) {
                lVar26 = FUN_0037c420(lVar21 + 0x80,uVar23,0,0);
              }
              else if (bVar9) {
                lVar26 = FUN_0037c420(lVar21,param_4 - uVar3,0,0);
              }
              else if (param_4 < uVar11) {
                lVar26 = FUN_0037c420(lVar21 + 0xc0,param_4 - uVar25,0,0);
              }
              else if (bVar7) {
                lVar26 = FUN_0037c420(lVar21 + 0x140,param_4 - uVar11,0,0);
              }
              else {
                lVar26 = FUN_0037c420(lVar21 + 0x40,param_4 - uVar22,0,0);
              }
              *puVar20 = *(byte *)(lVar26 + 0x84) >> 1 & 1;
              break;
            case 0x9307:
              if (param_4 < uVar3) {
                lVar26 = FUN_0037c420(lVar21 + 0x80,uVar23,0,0);
              }
              else if (bVar9) {
                lVar26 = FUN_0037c420(lVar21,param_4 - uVar3,0,0);
              }
              else if (param_4 < uVar11) {
                lVar26 = FUN_0037c420(lVar21 + 0xc0,param_4 - uVar25,0,0);
              }
              else if (bVar7) {
                lVar26 = FUN_0037c420(lVar21 + 0x140,param_4 - uVar11,0,0);
              }
              else {
                lVar26 = FUN_0037c420(lVar21 + 0x40,param_4 - uVar22,0,0);
              }
              *puVar20 = *(byte *)(lVar26 + 0x84) >> 2 & 1;
              break;
            case 0x9308:
              if (param_4 < uVar3) {
                lVar26 = FUN_0037c420(lVar21 + 0x80,uVar23,0,0);
              }
              else if (bVar9) {
                lVar26 = FUN_0037c420(lVar21,param_4 - uVar3,0,0);
              }
              else if (param_4 < uVar11) {
                lVar26 = FUN_0037c420(lVar21 + 0xc0,param_4 - uVar25,0,0);
              }
              else if (bVar7) {
                lVar26 = FUN_0037c420(lVar21 + 0x140,param_4 - uVar11,0,0);
              }
              else {
                lVar26 = FUN_0037c420(lVar21 + 0x40,param_4 - uVar22,0,0);
              }
              *puVar20 = *(byte *)(lVar26 + 0x84) >> 3 & 1;
              break;
            case 0x9309:
              if (param_4 < uVar3) {
                lVar26 = FUN_0037c420(lVar21 + 0x80,uVar23,0,0);
              }
              else if (bVar9) {
                lVar26 = FUN_0037c420(lVar21,param_4 - uVar3,0,0);
              }
              else if (param_4 < uVar11) {
                lVar26 = FUN_0037c420(lVar21 + 0xc0,param_4 - uVar25,0,0);
              }
              else if (bVar7) {
                lVar26 = FUN_0037c420(lVar21 + 0x140,param_4 - uVar11,0,0);
              }
              else {
                lVar26 = FUN_0037c420(lVar21 + 0x40,param_4 - uVar22,0,0);
              }
              *puVar20 = *(byte *)(lVar26 + 0x84) >> 4 & 1;
              break;
            case 0x930a:
              if (param_4 < uVar3) {
                lVar26 = FUN_0037c420(lVar21 + 0x80,uVar23,0,0);
              }
              else if (bVar9) {
                lVar26 = FUN_0037c420(lVar21,param_4 - uVar3,0,0);
              }
              else if (param_4 < uVar11) {
                lVar26 = FUN_0037c420(lVar21 + 0xc0,param_4 - uVar25,0,0);
              }
              else if (bVar7) {
                lVar26 = FUN_0037c420(lVar21 + 0x140,param_4 - uVar11,0,0);
              }
              else {
                lVar26 = FUN_0037c420(lVar21 + 0x40,param_4 - uVar22,0,0);
              }
              *puVar20 = *(byte *)(lVar26 + 0x84) >> 5 & 1;
              break;
            case 0x930b:
              if (param_4 < uVar3) {
                lVar26 = FUN_0037c420(lVar21 + 0x80,uVar23,0,0);
              }
              else if (bVar9) {
                lVar26 = FUN_0037c420(lVar21,param_4 - uVar3,0,0);
              }
              else if (param_4 < uVar11) {
                lVar26 = FUN_0037c420(lVar21 + 0xc0,param_4 - uVar25,0,0);
              }
              else if (bVar7) {
                lVar26 = FUN_0037c420(lVar21 + 0x140,param_4 - uVar11,0,0);
              }
              else {
                lVar26 = FUN_0037c420(lVar21 + 0x40,param_4 - uVar22,0,0);
              }
              *puVar20 = *(byte *)(lVar26 + 0x84) & 1;
              break;
            case 0x930e:
              if (bVar9 || uVar22 <= param_4) {
                if (param_4 < uVar3) {
                  lVar26 = lVar21 + 0x80;
                  FUN_0037c3e0(lVar26,uVar23,local_18,4,0);
                  iVar12 = FUN_0053e6a0(local_18,&DAT_0108f9d0,3);
                  uVar14 = param_4;
                  if (iVar12 != 0) {
LAB_00293158:
                    uVar13 = FUN_0037c220(lVar26,uVar14);
                    uVar14 = FUN_0037c260(lVar26,uVar13);
                    *puVar20 = uVar14;
                    break;
                  }
                }
                else if (bVar9) {
                  FUN_0037c3e0(lVar21,param_4 - uVar3,local_18,4,0);
                  iVar12 = FUN_0053e6a0(local_18,&DAT_0108f9d0,3);
                  if (iVar12 != 0) {
                    uVar13 = FUN_0037c220(lVar21,param_4 - uVar3);
                    uVar14 = FUN_0037c260(lVar21,uVar13);
                    *puVar20 = uVar14;
                    break;
                  }
                }
                else if (param_4 < uVar11) {
                  FUN_0037c3e0(lVar21 + 0xc0,param_4 - uVar25,local_18,4,0);
                  iVar12 = FUN_0053e6a0(local_18,&DAT_0108f9d0,3);
                  if ((iVar12 != 0) && (!bVar7)) {
                    uVar14 = param_4 - uVar22;
LAB_00293154:
                    lVar26 = lVar21 + 0x40;
                    goto LAB_00293158;
                  }
                }
                else if (bVar7) {
                  FUN_0037c3e0(lVar21 + 0x140,param_4 - uVar11,local_18,4,0);
                  FUN_0053e6a0(local_18,&DAT_0108f9d0,3);
                }
                else {
                  uVar14 = param_4 - uVar22;
                  FUN_0037c3e0(lVar21 + 0x40,uVar14,local_18,4,0);
                  iVar12 = FUN_0053e6a0(local_18,&DAT_0108f9d0,3);
                  if (iVar12 != 0) goto LAB_00293154;
                }
              }
LAB_00292e74:
              *puVar20 = 0xffffffff;
            }
            puVar20 = puVar20 + 1;
            param_6 = param_6 + 1;
          } while (puVar20 != puVar15 + (ulong)(param_5 - 1) + 1);
          if (cVar10 != '\0') {
            if ((int)param_5 < (int)param_7) {
              param_7 = param_5;
            }
            if (param_7 != 0) {
              if ((param_9 < puVar15 + 4 && puVar15 < param_9 + 4) || (param_7 < 9)) {
                lVar21 = 0;
                do {
                  param_9[lVar21] = puVar15[lVar21];
                  lVar21 = lVar21 + 1;
                } while ((int)lVar21 < (int)param_7);
              }
              else {
                lVar21 = 0;
                uVar25 = (param_7 - 4 >> 2) + 1;
                uVar11 = 0;
                uVar22 = uVar25 * 4;
                do {
                  uVar19 = *(undefined8 *)((long)puVar15 + lVar21);
                  uVar11 = uVar11 + 1;
                  ((undefined8 *)((long)param_9 + lVar21))[1] =
                       ((undefined8 *)((long)puVar15 + lVar21))[1];
                  *(undefined8 *)((long)param_9 + lVar21) = uVar19;
                  lVar21 = lVar21 + 0x10;
                } while (uVar11 < uVar25);
                if (uVar22 != param_7) {
                  uVar23 = -(ulong)((uVar25 & 0x3fffffff) >> 0x1d) & 0xfffffffc00000000 |
                           (ulong)uVar22 << 2;
                  param_9[(int)uVar22] = puVar15[(int)uVar22];
                  if (((int)(uVar22 + 1) < (int)param_7) &&
                     (lVar21 = uVar23 + 4,
                     *(undefined4 *)((long)param_9 + lVar21) =
                          *(undefined4 *)((long)puVar15 + lVar21), (int)(uVar22 + 2) < (int)param_7)
                     ) {
                    lVar21 = uVar23 + 8;
                    *(undefined4 *)((long)param_9 + lVar21) =
                         *(undefined4 *)((long)puVar15 + lVar21);
                  }
                }
              }
            }
            if (param_8 != (uint *)0x0) {
              *param_8 = param_7;
            }
          }
          FUN_003a4640(puVar15);
          break;
        }
        goto LAB_00293880;
      }
    }
    cVar10 = '\0';
    FUN_002b8d80(param_1,2,0x54);
    break;
  case 0x92e2:
    if (local_10 == (undefined8 *)0x0) {
      cVar10 = '\0';
      FUN_002b8d80(param_1,2,0xd4);
    }
    else {
      cVar10 = FUN_00290fa0(param_1,1,local_10,local_8,uVar23,uVar27,param_6,uVar24,param_8,param_9)
      ;
    }
    break;
  case 0x92e3:
    if ((local_10 == (undefined8 *)0x0) || (*(uint *)(local_8 + 0x1b0) <= param_4)) {
      cVar10 = '\0';
      FUN_002b8d80(param_1,2,0x53);
    }
    else {
      cVar10 = FUN_00291440(param_1,local_8 + 0x198,uVar23,uVar27,param_6,uVar24,param_8,param_9);
    }
    break;
  case 0x92e4:
    if (((local_10 == (undefined8 *)0x0) || (**(long **)(local_10[0xe2] + 0x260) != 0)) ||
       (*(uint *)(local_8 + 0x1f0) <= param_4)) {
      cVar10 = '\0';
      FUN_002b8d80(param_1,2,0x57);
    }
    else {
      cVar10 = FUN_00291440(param_1,local_8 + 0x1d8,uVar23,uVar27,param_6,uVar24,param_8,param_9);
    }
    break;
  case 0x92e5:
    if (local_10 == (undefined8 *)0x0) {
      cVar10 = '\0';
      FUN_002b8d80(param_1,2,0x5a);
      break;
    }
    local_20 = 0;
    if (*(uint *)(local_8 + 0x118) <= param_4) {
      cVar10 = '\0';
      FUN_002b8d80(param_1,2,0x56);
      break;
    }
    puVar15 = (uint *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),
                                   -(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | uVar27 << 2);
    if (puVar15 != (uint *)0x0) {
      lVar21 = lVar21 + 0x100;
      lVar16 = FUN_0037c420(lVar21,uVar23,&local_1c,&local_20);
      cVar10 = '\x01';
      lVar26 = 0;
      do {
        switch(*(undefined4 *)((long)param_6 + lVar26)) {
        case 0x92e7:
        case 0x9301:
        case 0x9302:
        case 0x9303:
        case 0x9304:
        case 0x9305:
        case 0x930e:
          cVar10 = '\0';
          FUN_002b8d80(param_1,3,0xb);
          break;
        default:
          cVar10 = '\0';
          FUN_002b8d80(param_1,1,0xb);
          break;
        case 0x92f9:
          *(int *)((long)puVar15 + lVar26) = local_20 + 1;
          break;
        case 0x92fa:
          FUN_0028f9e0(lVar16,local_18,0);
          *(uint *)((long)puVar15 + lVar26) = local_18[0];
          break;
        case 0x92fb:
          if (*(int *)(lVar16 + 0x3c) == 8) {
            *(undefined4 *)((long)puVar15 + lVar26) = *(undefined4 *)(lVar16 + 0x20);
          }
          else {
LAB_0029335c:
            *(undefined4 *)((long)puVar15 + lVar26) = 1;
          }
          break;
        case 0x92fc:
          *(undefined4 *)((long)puVar15 + lVar26) = local_1c;
          break;
        case 0x92fd:
          *(undefined4 *)((long)puVar15 + lVar26) = *(undefined4 *)(lVar16 + 0x7c);
          break;
        case 0x92fe:
          if (*(int *)(lVar16 + 0x3c) == 8) {
            *(undefined4 *)((long)puVar15 + lVar26) = *(undefined4 *)(lVar16 + 0x28);
          }
          else {
LAB_00293334:
            *(undefined4 *)((long)puVar15 + lVar26) = 0;
          }
          break;
        case 0x92ff:
          iVar12 = *(int *)(lVar16 + 0x3c);
          lVar17 = lVar16;
          if (iVar12 == 8) {
            lVar17 = *(long *)(lVar16 + 0x18);
            iVar12 = *(int *)(lVar17 + 0x3c);
          }
          if (iVar12 != 7) goto LAB_00293334;
          *(undefined4 *)((long)puVar15 + lVar26) = *(undefined4 *)(lVar17 + 0x24);
          break;
        case 0x9300:
          iVar12 = *(int *)(lVar16 + 0x3c);
          lVar17 = lVar16;
          if (iVar12 == 8) {
            lVar17 = *(long *)(lVar16 + 0x18);
            iVar12 = *(int *)(lVar17 + 0x3c);
          }
          if (iVar12 != 7) goto LAB_00293334;
          *(uint *)((long)puVar15 + lVar26) = (uint)*(byte *)(lVar17 + 0x2d);
          break;
        case 0x9306:
          *(uint *)((long)puVar15 + lVar26) = *(byte *)(lVar16 + 0x84) >> 1 & 1;
          break;
        case 0x9307:
          *(uint *)((long)puVar15 + lVar26) = *(byte *)(lVar16 + 0x84) >> 2 & 1;
          break;
        case 0x9308:
          *(uint *)((long)puVar15 + lVar26) = *(byte *)(lVar16 + 0x84) >> 3 & 1;
          break;
        case 0x9309:
          *(uint *)((long)puVar15 + lVar26) = *(byte *)(lVar16 + 0x84) >> 4 & 1;
          break;
        case 0x930a:
          *(uint *)((long)puVar15 + lVar26) = *(byte *)(lVar16 + 0x84) >> 5 & 1;
          break;
        case 0x930b:
          *(uint *)((long)puVar15 + lVar26) = *(byte *)(lVar16 + 0x84) & 1;
          break;
        case 0x930c:
          lVar17 = FUN_0037c440(lVar21,uVar23);
          if ((*(int *)(lVar17 + 0x3c) != 8) ||
             ((*(int *)(*(long *)(lVar17 + 0x18) + 0x3c) - 6U & 0xfffffffd) != 0))
          goto LAB_0029335c;
          *(undefined4 *)((long)puVar15 + lVar26) = *(undefined4 *)(lVar17 + 0x20);
          break;
        case 0x930d:
          lVar17 = FUN_0037c440(lVar21,uVar23);
          if ((*(int *)(lVar17 + 0x3c) != 8) ||
             ((*(int *)(*(long *)(lVar17 + 0x18) + 0x3c) - 6U & 0xfffffffd) != 0))
          goto LAB_00293334;
          *(undefined4 *)((long)puVar15 + lVar26) = *(undefined4 *)(lVar17 + 0x28);
        }
        lVar26 = lVar26 + 4;
      } while (lVar26 != ((ulong)(param_5 - 1) + 1) * 4);
      if (cVar10 != '\0') {
        if ((int)param_5 < (int)param_7) {
          param_7 = param_5;
        }
        if (param_7 != 0) {
          if ((param_9 < puVar15 + 4 && puVar15 < param_9 + 4) || (param_7 < 9)) {
            lVar21 = 0;
            do {
              param_9[lVar21] = puVar15[lVar21];
              lVar21 = lVar21 + 1;
            } while ((int)lVar21 < (int)param_7);
          }
          else {
            lVar21 = 0;
            uVar25 = (param_7 - 4 >> 2) + 1;
            uVar11 = 0;
            uVar22 = uVar25 * 4;
            do {
              uVar19 = *(undefined8 *)((long)puVar15 + lVar21);
              uVar11 = uVar11 + 1;
              ((undefined8 *)((long)param_9 + lVar21))[1] =
                   ((undefined8 *)((long)puVar15 + lVar21))[1];
              *(undefined8 *)((long)param_9 + lVar21) = uVar19;
              lVar21 = lVar21 + 0x10;
            } while (uVar11 < uVar25);
            if (uVar22 != param_7) {
              uVar23 = -(ulong)((uVar25 & 0x3fffffff) >> 0x1d) & 0xfffffffc00000000 |
                       (ulong)uVar22 << 2;
              param_9[(int)uVar22] = puVar15[(int)uVar22];
              if (((int)(uVar22 + 1) < (int)param_7) &&
                 (*(undefined4 *)((long)param_9 + uVar23 + 4) =
                       *(undefined4 *)((long)puVar15 + uVar23 + 4), (int)(uVar22 + 2) < (int)param_7
                 )) goto LAB_002936b4;
            }
          }
        }
        goto LAB_002936c4;
      }
      goto LAB_002936cc;
    }
    goto LAB_00293880;
  case 0x92e6:
    if (local_10 == (undefined8 *)0x0) {
      cVar10 = '\0';
      FUN_002b8d80(param_1,2,0x5b);
    }
    else {
      cVar10 = FUN_00290fa0(param_1,0,local_10,local_8,uVar23,uVar27,param_6,uVar24,param_8,param_9)
      ;
    }
    break;
  case 0x92f4:
    if ((local_10 == (undefined8 *)0x0) || (*(uint *)(local_8 + 600) <= param_4)) {
      cVar10 = '\0';
      FUN_002b8d80(param_1,2,0x58);
      break;
    }
    puVar15 = (uint *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),
                                   -(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | uVar27 << 2);
    if (puVar15 != (uint *)0x0) {
      lVar16 = uVar23 * 8;
      cVar10 = '\x01';
      lVar26 = 0;
      do {
        switch(*(undefined4 *)((long)param_6 + lVar26)) {
        case 0x92e7:
        case 0x92fc:
        case 0x92fd:
        case 0x92fe:
        case 0x92ff:
        case 0x9300:
        case 0x9301:
        case 0x9302:
        case 0x9303:
        case 0x9304:
        case 0x9305:
        case 0x9306:
        case 0x9307:
        case 0x9308:
        case 0x9309:
        case 0x930a:
        case 0x930b:
        case 0x930c:
        case 0x930d:
        case 0x930e:
          cVar10 = '\0';
          FUN_002b8d80(param_1,3,0xb);
          break;
        default:
          cVar10 = '\0';
          FUN_002b8d80(param_1,1,0xb);
          break;
        case 0x92f9:
          sVar18 = strlen(*(char **)(*(long *)(lVar21 + 0x260) + lVar16));
          *(int *)((long)puVar15 + lVar26) = (int)sVar18 + 1;
          break;
        case 0x92fa:
          FUN_0028f9e0(*(undefined8 *)(*(long *)(lVar21 + 0x278) + lVar16),local_18,0);
          *(uint *)((long)puVar15 + lVar26) = local_18[0];
          break;
        case 0x92fb:
          lVar17 = *(long *)(*(long *)(lVar21 + 0x278) + lVar16);
          if (*(int *)(lVar17 + 0x3c) == 8) {
            *(undefined4 *)((long)puVar15 + lVar26) = *(undefined4 *)(lVar17 + 0x20);
          }
          else {
            *(undefined4 *)((long)puVar15 + lVar26) = 1;
          }
        }
        lVar26 = lVar26 + 4;
      } while (lVar26 != ((ulong)(param_5 - 1) + 1) * 4);
      if (cVar10 != '\0') {
        if ((int)param_5 < (int)param_7) {
          param_7 = param_5;
        }
        if (param_7 != 0) {
          if ((param_9 < puVar15 + 4 && puVar15 < param_9 + 4) || (param_7 < 9)) {
            lVar21 = 0;
            do {
              param_9[lVar21] = puVar15[lVar21];
              lVar21 = lVar21 + 1;
            } while ((int)lVar21 < (int)param_7);
          }
          else {
            lVar21 = 0;
            uVar25 = (param_7 - 4 >> 2) + 1;
            uVar11 = 0;
            uVar22 = uVar25 * 4;
            do {
              uVar19 = *(undefined8 *)((long)puVar15 + lVar21);
              uVar11 = uVar11 + 1;
              ((undefined8 *)((long)param_9 + lVar21))[1] =
                   ((undefined8 *)((long)puVar15 + lVar21))[1];
              *(undefined8 *)((long)param_9 + lVar21) = uVar19;
              lVar21 = lVar21 + 0x10;
            } while (uVar11 < uVar25);
            if (param_7 != uVar22) {
              uVar23 = -(ulong)((uVar25 & 0x3fffffff) >> 0x1d) & 0xfffffffc00000000 |
                       (ulong)uVar22 << 2;
              param_9[(int)uVar22] = puVar15[(int)uVar22];
              if (((int)(uVar22 + 1) < (int)param_7) &&
                 (*(undefined4 *)((long)param_9 + uVar23 + 4) =
                       *(undefined4 *)((long)puVar15 + uVar23 + 4), (int)(uVar22 + 2) < (int)param_7
                 )) {
LAB_002936b4:
                *(undefined4 *)((long)param_9 + uVar23 + 8) =
                     *(undefined4 *)((long)puVar15 + uVar23 + 8);
              }
            }
          }
        }
LAB_002936c4:
        if (param_8 != (uint *)0x0) {
          *param_8 = param_7;
        }
      }
LAB_002936cc:
      FUN_003a4640(puVar15);
      break;
    }
LAB_00293880:
    cVar10 = '\0';
    FUN_002b8dc0(param_1,2);
  }
LAB_00292688:
  if ((local_10 != (undefined8 *)0x0) &&
     (pthread_mutex_unlock((pthread_mutex_t *)(local_10 + 3)), local_10 != (undefined8 *)0x0)) {
    piVar1 = (int *)(local_10 + 1);
    do {
      iVar12 = *piVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar7) {
        *piVar1 = iVar12 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar12 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*local_10)();
    }
  }
  return cVar10;
}

