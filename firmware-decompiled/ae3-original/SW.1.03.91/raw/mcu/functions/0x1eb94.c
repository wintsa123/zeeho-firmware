// 功能：功能未能确认；根据 param_2[0x30] 分派处理分支。
// rea decompile_all
// name: FUN_0001eb94
// address: 0x1eb94
// body: available
// range: 0x1eb94-0x1ecb1 inclusive
// range: 0x1ecba-0x1ece9 inclusive
// range: 0x1ecf0-0x1f027 inclusive
// range: 0x1f030-0x1f181 inclusive
// range: 0x1f1c4-0x1f9db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001f200) */

void FUN_0001eb94(int *param_1,byte *param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  undefined4 uVar16;
  ushort uVar17;
  uint uVar18;
  uint uVar19;
  
  if ((*(uint *)(param_1[1] + 0x44) & 1) != 0) {
    *(undefined4 *)(param_1[1] + 0x40) = DAT_0001ecec;
    do {
    } while ((*(uint *)(param_1[1] + 0x44) & 1) != 0);
  }
  cVar1 = (char)param_1[4];
  if (cVar1 == '\0') {
    *(uint *)(param_1[1] + 0x14) = *(uint *)(param_1[1] + 0x14) | 0x10000000;
    iVar7 = param_1[1];
    if ((*(uint *)(iVar7 + 0x14) & 0x10000000) == 0) {
      *(uint *)(iVar7 + 0x14) = *(uint *)(iVar7 + 0x14) | 0x10000000;
    }
  }
  else if (cVar1 == '\x01') {
    *(uint *)(param_1[1] + 0x14) = *(uint *)(param_1[1] + 0x14) | 0x20000000;
  }
  else if (cVar1 == '\x02') {
    *(uint *)(param_1[1] + 0x14) = *(uint *)(param_1[1] + 0x14) | 0x40000000;
  }
  else if (cVar1 == '\x03') {
    *(uint *)(param_1[1] + 0x14) = *(uint *)(param_1[1] + 0x14) | 0x80000000;
  }
  *(uint *)*param_1 = *(uint *)*param_1 | 0x80000000;
  puVar5 = (uint *)*param_1;
  do {
  } while ((*puVar5 & 0x100000) == 0);
  puVar5[1] = (*param_2 & 1) << 0xd | puVar5[1] & 0xffffdfff;
  FUN_0001de04(param_1);
  *(uint *)*param_1 = *(uint *)*param_1 | 0x800000;
  *(uint *)(*param_1 + 0x34) = *(uint *)(*param_1 + 0x34) | 0x10000000;
  iVar7 = *param_1;
  puVar8 = (undefined4 *)(iVar7 + 0x7c);
  do {
    puVar8 = puVar8 + 1;
    *puVar8 = 0;
  } while ((undefined4 *)(iVar7 + 0x87c) != puVar8);
  puVar8 = (undefined4 *)(iVar7 + 0x87c);
  do {
    puVar8 = puVar8 + 1;
    *puVar8 = 0;
  } while ((undefined4 *)(iVar7 + 0xa7c) != puVar8);
  puVar8 = (undefined4 *)(iVar7 + 0xa7c);
  do {
    puVar8 = puVar8 + 1;
    *puVar8 = 0;
  } while ((undefined4 *)(iVar7 + 0xaa8) != puVar8);
  puVar8 = (undefined4 *)(iVar7 + 0xaac);
  do {
    puVar8 = puVar8 + 1;
    *puVar8 = 0;
  } while (puVar8 != (undefined4 *)(iVar7 + 0xad8));
  puVar8 = (undefined4 *)(iVar7 + 0xf24);
  do {
    puVar8 = puVar8 + 1;
    *puVar8 = 0;
  } while ((undefined4 *)(iVar7 + 0xff8) != puVar8);
  iVar7 = *param_1;
  puVar8 = (undefined4 *)(iVar7 + 0x1ffc);
  do {
    puVar8 = puVar8 + 1;
    *puVar8 = 0;
  } while ((undefined4 *)(iVar7 + 0x29fc) != puVar8);
  iVar7 = *param_1;
  puVar8 = (undefined4 *)(iVar7 + 0x2ffc);
  do {
    puVar8 = puVar8 + 1;
    *puVar8 = 0;
  } while ((undefined4 *)(iVar7 + 0x31fc) != puVar8);
  switch(param_2[0x30]) {
  case 0:
    uVar9 = 0x10;
    break;
  case 1:
    uVar9 = 0x18;
    break;
  case 2:
    uVar9 = 0x28;
    break;
  case 3:
    uVar9 = 0x48;
    break;
  default:
    uVar9 = 0;
    goto LAB_0001ed02;
  }
  uVar9 = (int)(short)(0x200 / (ulonglong)uVar9) *
          (int)(short)(ushort)*(byte *)((int)param_1 + 0x11) & 0xff;
LAB_0001ed02:
  *(uint *)*param_1 = uVar9 & 0x7f | *(uint *)*param_1 & 0xffffff80;
  *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xffffff7f | (uint)param_2[0x59] << 7;
  *(uint *)(*param_1 + 0x50) = *(uint *)(*param_1 + 0x50) | 0x80000000;
  *(uint *)(*param_1 + 0x50) =
       DAT_0001f028 & (*(int *)(param_2 + 8) + -1) * 0x200000 |
       *(uint *)(*param_1 + 0x50) & 0x801fffff;
  *(uint *)(*param_1 + 0x50) =
       (*(int *)(param_2 + 0xc) + -1) * 0x10000 & 0x1f0000U |
       *(uint *)(*param_1 + 0x50) & 0xffe0ffff;
  *(uint *)(*param_1 + 0x50) =
       (*(int *)(param_2 + 0x10) + -1) * 0x400 & 0xfc00U | *(uint *)(*param_1 + 0x50) & 0xffff03ff;
  *(uint *)(*param_1 + 0x50) =
       (*(int *)(param_2 + 0x14) + -1) * 0x20 & 0x3e0U | *(uint *)(*param_1 + 0x50) & 0xfffffc1f;
  *(uint *)(*param_1 + 0x50) =
       *(int *)(param_2 + 0x18) - 1U & 0x1f | *(uint *)(*param_1 + 0x50) & 0xffffffe0;
  if (param_2[1] != 0) {
    *(uint *)*param_1 = *(uint *)*param_1 | 0x800;
    *(uint *)(*param_1 + 0xc00) = *(uint *)(*param_1 + 0xc00) | 0x80000000;
    *(uint *)(*param_1 + 0xc04) =
         DAT_0001f02c & (*(int *)(param_2 + 0x1c) + -1) * 0x100000 |
         *(uint *)(*param_1 + 0xc04) & 0xc00fffff;
    *(uint *)(*param_1 + 0xc04) =
         (*(int *)(param_2 + 0x20) + -1) * 0x10000 & 0x70000U |
         *(uint *)(*param_1 + 0xc04) & 0xfff8ffff;
    *(uint *)(*param_1 + 0xc04) =
         (*(uint *)(param_2 + 0x24) & 0x1f) << 10 | *(uint *)(*param_1 + 0xc04) & 0xffff83ff;
    *(uint *)(*param_1 + 0xc04) =
         (*(int *)(param_2 + 0x28) + -1) * 0x20 & 0xe0U | *(uint *)(*param_1 + 0xc04) & 0xffffff1f;
    *(uint *)(*param_1 + 0xc04) =
         *(int *)(param_2 + 0x2c) - 1U & 7 | *(uint *)(*param_1 + 0xc04) & 0xfffffff8;
    *(uint *)(*param_1 + 0xc00) =
         (param_2[0x30] & 3) << 0x10 | *(uint *)(*param_1 + 0xc00) & 0xfffcffff;
    *(uint *)(*param_1 + 0xc00) =
         (param_2[0x30] & 3) << 0x13 | *(uint *)(*param_1 + 0xc00) & 0xffe7ffff;
    *(uint *)(*param_1 + 0xc00) =
         (param_2[0x30] & 3) << 0x16 | *(uint *)(*param_1 + 0xc00) & 0xff3fffff;
    *(uint *)(*param_1 + 0xc00) =
         (param_2[0x30] & 3) << 0x19 | *(uint *)(*param_1 + 0xc00) & 0xf9ffffff;
    if (param_2[0x45] == 0) {
      *(uint *)(*param_1 + 0xc00) =
           *(uint *)(*param_1 + 0xc00) & 0xffff7fff | (uint)param_2[0x47] << 0xf;
      *(uint *)(*param_1 + 0xc00) =
           (param_2[0x48] & 0x1f) << 8 | *(uint *)(*param_1 + 0xc00) & 0xffffe0ff;
    }
    *(uint *)(*param_1 + 0x34) = *(uint *)(*param_1 + 0x34) & 0xffffefff | (uint)param_2[2] << 0xc;
  }
  if (param_2[3] != 0) {
    if ((char)param_1[4] == '\0') {
      *(uint *)(*param_1 + 0xc0c) = *(uint *)(*param_1 + 0xc0c) & 0x7fffffff;
    }
    *(uint *)*param_1 = *(uint *)*param_1 | 0x20000000;
    *(undefined4 *)(*param_1 + 0x48) = *(undefined4 *)(param_2 + 0x40);
    *(undefined4 *)(*param_1 + 0x10) = *(undefined4 *)(param_2 + 0x34);
    *(undefined4 *)(*param_1 + 0x14) = *(undefined4 *)(param_2 + 0x38);
    *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_2 + 0x3c);
    *(uint *)*param_1 = *(uint *)*param_1 & 0xfffeffff | (uint)param_2[0x44] << 0x10;
    goto LAB_0001ef3c;
  }
  bVar14 = param_2[4];
  if (bVar14 == 0) {
    *(uint *)*param_1 = *(uint *)*param_1 & 0xdfffffff;
    if ((char)param_1[4] == '\0') {
      *(uint *)(*param_1 + 0xc0c) = *(uint *)(*param_1 + 0xc0c) & 0x7fffffff;
      *(uint *)(*param_1 + 0xc14) = *(uint *)(*param_1 + 0xc14) | 0x8000000;
      *(uint *)(*param_1 + 0xc10) = *(uint *)(*param_1 + 0xc10) & 0x7fffffff;
      *(uint *)(*param_1 + 0xc10) = *(uint *)(*param_1 + 0xc10) & 0xbfffffff;
      *(uint *)(*param_1 + 0xc10) = *(uint *)(*param_1 + 0xc10) & 0xdfffffff;
      *(uint *)(*param_1 + 0xc10) = *(uint *)(*param_1 + 0xc10) & 0xefffffff;
    }
    *(undefined4 *)(*param_1 + 0x10) = *(undefined4 *)(param_2 + 0x34);
    *(undefined4 *)(*param_1 + 0x14) = *(undefined4 *)(param_2 + 0x38);
    *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_2 + 0x3c);
    *(uint *)*param_1 = *(uint *)*param_1 & 0xfffeffff | (uint)param_2[0x44] << 0x10;
    goto LAB_0001ef3c;
  }
  if ((char)param_1[4] != '\0') goto LAB_0001ef3c;
  *(uint *)*param_1 = *(uint *)*param_1 & 0xdfffffff;
  *(uint *)(*param_1 + 0xc0c) = *(uint *)(*param_1 + 0xc0c) | 0x80000000;
  *(uint *)(*param_1 + 0xc14) = *(uint *)(*param_1 + 0xc14) | 0x8000000;
  *(uint *)(*param_1 + 0xc10) = *(uint *)(*param_1 + 0xc10) & 0x7fffffff;
  *(uint *)(*param_1 + 0xc10) = *(uint *)(*param_1 + 0xc10) & 0xbfffffff;
  *(uint *)(*param_1 + 0xc10) = *(uint *)(*param_1 + 0xc10) & 0xdfffffff;
  *(uint *)(*param_1 + 0xc10) = *(uint *)(*param_1 + 0xc10) & 0xefffffff;
  uVar9 = 0;
  if (param_2[0x49] == 0) {
    uVar12 = 0;
    uVar10 = 0;
    uVar18 = 0;
  }
  else {
    iVar13 = *(int *)(param_2 + 0x4c);
    iVar7 = iVar13 + 0x14;
    uVar12 = 0;
    uVar10 = 0;
    uVar18 = uVar9;
    do {
      if (*(char *)(iVar13 + 9) == '\x01') {
        if (*(char *)(iVar13 + 8) == '\0') {
          uVar10 = uVar10 + 1 & 0xff;
        }
        else {
          uVar12 = uVar12 + 1 & 0xff;
        }
        uVar11 = (uint)*(byte *)(iVar13 + 10);
        switch((uint)*(byte *)(iVar13 + 10)) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
          break;
        case 9:
          uVar11 = 0xc;
          break;
        case 10:
          uVar11 = 0x10;
          break;
        case 0xb:
          uVar11 = 0x14;
          break;
        case 0xc:
          uVar11 = 0x18;
          break;
        case 0xd:
          uVar11 = 0x20;
          break;
        case 0xe:
          uVar11 = 0x30;
          break;
        case 0xf:
          uVar11 = 0x40;
          break;
        default:
          uVar11 = uVar9;
        }
        if (uVar11 < uVar18) {
          uVar11 = uVar18;
        }
        uVar18 = uVar11;
      }
      iVar13 = iVar13 + 0x14;
    } while (iVar7 + (uint)(byte)(param_2[0x49] - 1) * 0x14 != iVar13);
  }
  if (param_2[5] != 0) {
    *(uint *)(*param_1 + 0xc0c) =
         (((int)(uVar18 + 0x10) >> 2) + -1) * 0x4000000 & 0x7c000000U |
         *(uint *)(*param_1 + 0xc0c) & 0x83ffffff;
  }
  bVar4 = param_2[0x55];
  bVar2 = 0;
  if (bVar4 == 1) {
    uVar18 = uVar12 + 1;
    if ((0x80 < (uVar18 & 0xfffffffe) + (uVar10 + 1 >> 1)) || (uVar12 + uVar10 == 0))
    goto LAB_0001f226;
    uVar11 = uVar10;
    if (uVar12 == 0) {
      uVar18 = 0;
      if (uVar10 != 0) goto LAB_0001f3f4;
      uVar18 = 0;
      uVar6 = 0;
    }
    else {
      if ((uVar12 & 1) == 0) {
        uVar18 = uVar12;
      }
      uVar18 = uVar18 >> 1;
      if (uVar10 == 0) {
        uVar6 = uVar18 - 1 & 0xff;
      }
      else {
LAB_0001f3f4:
        uVar6 = (uVar18 + ((uVar10 + 1 >> 1) + 1 >> 1)) - 1 & 0xff;
        if (0x3e < uVar6) {
          uVar6 = 0x3f;
        }
        uVar11 = 0;
        if ((uVar10 & 3) != 0) {
          uVar11 = 4 - (uVar10 & 3) & 0xff;
        }
      }
    }
    *(uint *)(*param_1 + 0xc0c) = (uVar6 & 0x3f) << 8 | *(uint *)(*param_1 + 0xc0c) & 0xffffc0ff;
    *(uint *)(*param_1 + 0xc0c) = (uVar18 & 0x7f) << 0x10 | *(uint *)(*param_1 + 0xc0c) & 0xff80ffff
    ;
    if (param_2[0x49] == 0) {
      uVar6 = 0;
      uVar18 = 0;
      uVar9 = 0;
    }
    else {
      uVar17 = 0;
      uVar3 = 0;
      uVar6 = 0;
      uVar15 = 0;
      uVar19 = 0;
      bVar4 = bVar2;
      do {
        iVar7 = *(int *)(param_2 + 0x4c) + (uint)uVar17 * 0x14;
        uVar18 = uVar19;
        if (*(char *)(iVar7 + 9) == '\x01') {
          if (*(byte *)(iVar7 + 8) != 0) {
            uVar15 = uVar15 + 1;
            if (bVar4 == 0) {
              uVar18 = *(uint *)(iVar7 + 4);
              if (uVar12 == uVar15) {
                *(uint *)(*param_1 + (uVar6 + 0xc00) * 4) = uVar18 | 0x40000000;
                *(uint *)(*param_1 + (uVar6 + 0xc01) * 4) = uVar18;
                uVar6 = uVar6 + 2 & 0xffff;
                break;
              }
              uVar3 = 0;
              bVar4 = *(byte *)(iVar7 + 8);
            }
            else {
              uVar18 = *(uint *)(iVar7 + 4);
              if (uVar19 < uVar18) {
                uVar3 = uVar18 | uVar3;
                uVar18 = uVar19;
                uVar19 = uVar3;
              }
              uVar3 = uVar19 | 0x40000000;
              *(uint *)(*param_1 + (uVar6 + 0xc00) * 4) = uVar3;
              *(uint *)(*param_1 + (uVar6 + 0xc01) * 4) = uVar18;
              uVar6 = uVar6 + 2 & 0xffff;
              bVar4 = bVar2;
              if (uVar12 == uVar15) break;
            }
          }
        }
        uVar17 = uVar17 + 1;
        uVar19 = uVar18;
      } while (uVar17 < param_2[0x49]);
      uVar12 = DAT_0001f9dc;
      if (param_2[0x49] == 0) {
        uVar9 = 0;
      }
      else {
        uVar3 = 0;
        uVar19 = 0;
        do {
          iVar7 = *(int *)(param_2 + 0x4c) + (uVar3 & 0xffff) * 0x14;
          if ((*(char *)(iVar7 + 9) == '\x01') && (*(char *)(iVar7 + 8) == '\0')) {
            uVar19 = uVar19 + 1;
            if (bVar4 == 0) {
              uVar18 = *(uint *)(iVar7 + 4) | 0x40000000;
              bVar4 = bVar14;
              if (uVar10 == uVar19) {
                uVar9 = uVar3 & 0xff;
                break;
              }
            }
            else {
              uVar15 = *(uint *)(iVar7 + 4);
              if ((uVar18 & 0x7ff) < uVar15) {
                uVar18 = uVar18 | uVar15 << 0x10;
              }
              else {
                uVar18 = uVar12 & uVar18 << 0x10 | uVar15 | 0x40000000;
              }
              *(uint *)(*param_1 + (uVar6 + 0xc00) * 4) = uVar18;
              uVar6 = uVar6 + 1 & 0xffff;
              if (uVar10 == uVar19) break;
              bVar4 = 0;
            }
          }
          uVar3 = uVar3 + 1;
        } while ((uVar3 & 0xffff) < (uint)param_2[0x49]);
      }
    }
    if (uVar11 == 2) {
      *(uint *)(*param_1 + (uVar6 + 0xc00) * 4) = uVar18;
    }
    else if (uVar11 == 3) {
      *(uint *)(*param_1 + (uVar6 + 0xc00) * 4) = uVar18;
      *(uint *)(*param_1 + ((uVar6 + 1 & 0xffff) + 0xc00) * 4) = uVar18;
    }
    else if (uVar11 == 1) {
      *(uint *)(*param_1 + (uVar6 + 0xc00) * 4) =
           uVar18 | *(int *)(*(int *)(param_2 + 0x4c) + uVar9 * 0x14 + 4) << 0x10;
    }
  }
  else if (bVar4 == 2) {
    uVar9 = uVar12 + 1;
    if (((uVar9 & 0xfffffffe) + (uVar10 + 1 >> 1) < 0x81) && (uVar12 + uVar10 != 0)) {
      uVar18 = uVar10;
      if (uVar12 == 0) {
        uVar9 = 0;
        if (uVar10 != 0) goto LAB_0001f644;
        uVar9 = 0;
        uVar11 = 0;
      }
      else {
        if ((uVar12 & 1) == 0) {
          uVar9 = uVar12;
        }
        uVar9 = uVar9 >> 1;
        if (uVar10 == 0) {
          uVar11 = uVar9 - 1 & 0xff;
        }
        else {
LAB_0001f644:
          uVar11 = (uVar9 + ((uVar10 + 1 >> 1) + 1 >> 1)) - 1 & 0xff;
          if (0x3e < uVar11) {
            uVar11 = 0x3f;
          }
          uVar18 = 0;
          if ((uVar10 & 3) != 0) {
            uVar18 = 4 - (uVar10 & 3) & 0xff;
          }
        }
      }
      *(uint *)(*param_1 + 0xc0c) = (uVar11 & 0x3f) << 8 | *(uint *)(*param_1 + 0xc0c) & 0xffffc0ff;
      *(uint *)(*param_1 + 0xc0c) =
           (uVar9 & 0x7f) << 0x10 | *(uint *)(*param_1 + 0xc0c) & 0xff80ffff;
      if (param_2[0x49] == 0) {
        uVar11 = 0;
        uVar6 = 0;
        uVar9 = 0;
      }
      else {
        uVar17 = 0;
        uVar6 = 0;
        uVar3 = 0;
        uVar11 = 0;
        uVar9 = 0;
        bVar4 = bVar2;
        do {
          iVar7 = *(int *)(param_2 + 0x4c) + (uint)uVar17 * 0x14;
          if (*(char *)(iVar7 + 9) == '\x01') {
            if (*(byte *)(iVar7 + 8) != 0) {
              uVar9 = uVar9 + 1;
              if (bVar4 == 0) {
                uVar3 = *(uint *)(iVar7 + 4);
                uVar6 = uVar3 | 0x80000000;
                if (uVar12 == uVar9) {
                  *(uint *)(*param_1 + (uVar11 + 0xc00) * 4) = uVar6;
                  *(uint *)(*param_1 + (uVar11 + 0xc01) * 4) = uVar3;
                  uVar11 = uVar11 + 2 & 0xffff;
                  break;
                }
                uVar3 = 0;
                bVar4 = *(byte *)(iVar7 + 8);
              }
              else {
                uVar3 = uVar3 | *(uint *)(iVar7 + 4);
                *(uint *)(*param_1 + (uVar11 + 0xc00) * 4) = uVar6;
                *(uint *)(*param_1 + (uVar11 + 0xc01) * 4) = uVar3;
                uVar11 = uVar11 + 2 & 0xffff;
                bVar4 = bVar2;
                if (uVar12 == uVar9) break;
              }
            }
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < param_2[0x49]);
        if (param_2[0x49] == 0) {
          uVar9 = 0;
        }
        else {
          uVar3 = 0;
          uVar12 = 0;
          do {
            iVar7 = *(int *)(param_2 + 0x4c) + (uVar3 & 0xffff) * 0x14;
            if ((*(char *)(iVar7 + 9) == '\x01') && (*(char *)(iVar7 + 8) == '\0')) {
              uVar12 = uVar12 + 1;
              if (bVar4 == 0) {
                uVar6 = *(uint *)(iVar7 + 4) | 0x80000000;
                bVar4 = bVar14;
                if (uVar10 == uVar12) {
                  uVar9 = uVar3 & 0xff;
                  break;
                }
              }
              else {
                uVar6 = uVar6 | *(int *)(iVar7 + 4) << 0x10;
                *(uint *)(*param_1 + (uVar11 + 0xc00) * 4) = uVar6;
                uVar11 = uVar11 + 1 & 0xffff;
                bVar4 = 0;
              }
            }
            uVar3 = uVar3 + 1;
            uVar9 = 0;
          } while ((uVar3 & 0xffff) < (uint)param_2[0x49]);
        }
      }
      if (uVar18 == 2) {
        *(uint *)(*param_1 + (uVar11 + 0xc00) * 4) = uVar6;
      }
      else if (uVar18 == 3) {
        uVar6 = uVar6 | *(int *)(*(int *)(param_2 + 0x4c) + uVar9 * 0x14 + 4) << 0x10;
        *(uint *)(*param_1 + (uVar11 + 0xc00) * 4) = uVar6;
        *(uint *)(*param_1 + ((uVar11 + 1 & 0xffff) + 0xc00) * 4) = uVar6;
      }
      else if (uVar18 == 1) {
        *(uint *)(*param_1 + (uVar11 + 0xc00) * 4) =
             uVar6 | *(int *)(*(int *)(param_2 + 0x4c) + uVar9 * 0x14 + 4) << 0x10;
      }
    }
  }
  else if (((bVar4 == 0) && ((uVar10 + 1 & 0xfffffffe) + uVar12 * 2 < 0x81)) &&
          (uVar10 + uVar12 != 0)) {
    uVar9 = uVar12;
    uVar18 = uVar10;
    if (uVar12 == 0) {
      if (uVar10 != 0) {
        uVar11 = 0;
        goto LAB_0001f260;
      }
      uVar9 = 0;
      uVar6 = 0;
      uVar11 = 0;
    }
    else {
      uVar11 = uVar12 & 1;
      if (uVar11 != 0) {
        uVar9 = uVar12 + 1 & 0xff;
      }
      if (uVar10 == 0) {
        uVar6 = uVar9 - 1 & 0xff;
      }
      else {
LAB_0001f260:
        uVar6 = (uVar9 + (uVar10 + 1 >> 1)) - 1 & 0xff;
        if (0x3e < uVar6) {
          uVar6 = 0x3f;
        }
        uVar18 = uVar10 & 1;
      }
    }
    *(uint *)(*param_1 + 0xc0c) = (uVar6 & 0x3f) << 8 | *(uint *)(*param_1 + 0xc0c) & 0xffffc0ff;
    *(uint *)(*param_1 + 0xc0c) = (uVar9 & 0x7f) << 0x10 | *(uint *)(*param_1 + 0xc0c) & 0xff80ffff;
    if (param_2[0x49] != 0) {
      uVar17 = 0;
      uVar6 = 0;
      uVar9 = 0;
      do {
        iVar7 = *(int *)(param_2 + 0x4c) + (uint)uVar17 * 0x14;
        uVar3 = uVar9;
        if ((*(char *)(iVar7 + 9) == '\x01') && (*(char *)(iVar7 + 8) != '\0')) {
          uVar6 = uVar6 + 1;
          uVar16 = *(undefined4 *)(iVar7 + 4);
          uVar19 = *(uint *)(iVar7 + 0x10) & 0x1fffffff;
          *(undefined4 *)(*param_1 + (uVar9 + 0xc00) * 4) = uVar16;
          *(uint *)(*param_1 + (uVar9 + 0xc01) * 4) = uVar19;
          uVar3 = uVar9 + 2 & 0xffff;
          if (uVar6 == uVar12) {
            if (uVar11 != 0) {
              *(undefined4 *)(*param_1 + (uVar3 + 0xc00) * 4) = uVar16;
              *(uint *)(*param_1 + ((uVar9 + 3 & 0xffff) + 0xc00) * 4) = uVar19;
              uVar3 = uVar9 + 4 & 0xffff;
            }
            break;
          }
        }
        uVar17 = uVar17 + 1;
        uVar9 = uVar3;
      } while (uVar17 < param_2[0x49]);
      if (param_2[0x49] != 0) {
        uVar17 = 0;
        uVar9 = 0;
        do {
          iVar7 = *(int *)(param_2 + 0x4c) + (uint)uVar17 * 0x14;
          if ((*(char *)(iVar7 + 9) == '\x01') && (*(char *)(iVar7 + 8) == '\0')) {
            uVar9 = uVar9 + 1;
            uVar12 = *(uint *)(iVar7 + 0x10) & 0x7ff | *(int *)(iVar7 + 4) << 0x10;
            *(uint *)(*param_1 + (uVar3 + 0xc00) * 4) = uVar12;
            uVar3 = uVar3 + 1 & 0xffff;
            if (uVar10 == uVar9) {
              if (uVar18 != 0) {
                *(uint *)(*param_1 + (uVar3 + 0xc00) * 4) = uVar12;
              }
              break;
            }
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < param_2[0x49]);
      }
    }
  }
LAB_0001f226:
  *(uint *)(*param_1 + 0xc0c) = *(uint *)(*param_1 + 0xc0c) & 0xffffffe0;
LAB_0001ef3c:
  *(uint *)*param_1 = *(uint *)*param_1 & 0xffff7fff | (uint)param_2[5] << 0xf;
  if (param_2[0x45] == 0) {
    *(uint *)*param_1 = *(uint *)*param_1 | 0x20000;
    *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xffffefff;
  }
  else {
    *(uint *)*param_1 = *(uint *)*param_1 & 0xfffdffff;
    *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) | 0x1000;
  }
  *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xfffffff7 | (uint)param_2[0x46] << 3;
  if (param_2[0x50] == 0) {
    *(uint *)*param_1 = *(uint *)*param_1 & 0xffbfffff;
    *(uint *)*param_1 = *(uint *)*param_1 & 0xfbffffff;
  }
  else {
    *(uint *)*param_1 = *(uint *)*param_1 | 0x400000;
    *(uint *)*param_1 = *(uint *)*param_1 | 0x4000000;
  }
  *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xffffffbf;
  *(uint *)*param_1 = *(uint *)*param_1 & 0xffffefff | (uint)param_2[0x51] << 0xc;
  *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xffff7fff | (uint)param_2[0x52] << 0xf;
  *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xffffbfff | (uint)param_2[0x53] << 0xe;
  *(uint *)*param_1 = *(uint *)*param_1 & 0xffdfffff | (uint)param_2[0x54] << 0x15;
  *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xfffff7ff | (uint)param_2[0x54] << 0xb;
  *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xfffffbff | (uint)param_2[0x54] << 10;
  if (param_2[4] == 0) {
    if (param_2[0x49] != 0) {
      bVar14 = 0;
      do {
        uVar9 = (uint)bVar14;
        iVar7 = *(int *)(param_2 + 0x4c) + uVar9 * 0x14;
        uVar12 = (uint)*(ushort *)(*(int *)(param_2 + 0x4c) + uVar9 * 0x14);
        if (*(short *)(iVar7 + 2) != 0) {
          do {
            FUN_0001e768(param_1,iVar7,uVar12 & 0xff);
            uVar12 = uVar12 + 1 & 0xffff;
            iVar7 = *(int *)(param_2 + 0x4c) + uVar9 * 0x14;
          } while (uVar12 < (uint)*(ushort *)(*(int *)(param_2 + 0x4c) + uVar9 * 0x14) +
                            (uint)*(ushort *)(iVar7 + 2));
        }
        bVar14 = bVar14 + 1;
      } while (bVar14 < param_2[0x49]);
    }
  }
  else {
    bVar14 = 0;
    if (param_2[0x49] != 0) {
      do {
        uVar9 = (uint)bVar14;
        iVar7 = *(int *)(param_2 + 0x4c) + uVar9 * 0x14;
        uVar12 = (uint)*(ushort *)(*(int *)(param_2 + 0x4c) + uVar9 * 0x14);
        if (*(short *)(iVar7 + 2) != 0) {
          do {
            if (*(char *)(iVar7 + 9) == '\0') {
              FUN_0001e768(param_1,iVar7,uVar12 & 0xff);
            }
            uVar12 = uVar12 + 1 & 0xffff;
            iVar7 = *(int *)(param_2 + 0x4c) + uVar9 * 0x14;
          } while (uVar12 < (uint)*(ushort *)(*(int *)(param_2 + 0x4c) + uVar9 * 0x14) +
                            (uint)*(ushort *)(iVar7 + 2));
        }
        bVar14 = bVar14 + 1;
      } while (bVar14 < param_2[0x49]);
    }
  }
  *(uint *)(*param_1 + 0x34) = *(uint *)(*param_1 + 0x34) & 0xffff7fff | (uint)param_2[0x56] << 0xf;
  *(uint *)(*param_1 + 0x34) = (param_2[0x58] & 3) << 8 | *(uint *)(*param_1 + 0x34) & 0xfffffcff;
  *(uint *)(*param_1 + 0x34) =
       (uint)(byte)(param_2[0x57] << 6) | *(uint *)(*param_1 + 0x34) & 0xffffff3f;
  FUN_0001e700(param_1);
  if (((char)param_1[4] == '\0') && (param_2[4] != 0)) {
    FUN_0001eb50(param_1,0xf0000000);
  }
  FUN_0001dde2(param_1);
  *(uint *)*param_1 = *(uint *)*param_1 & 0xff7fffff;
  return;
}

