// 功能：功能未能确认；根据 uVar16 分派处理分支。
// rea decompile_all
// name: FUN_002a7000
// address: 0x2a7000
// body: available
// range: 0x2a7000-0x2a7e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a7000(long param_1,int param_2,byte param_3)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  long lVar20;
  uint uVar21;
  uint *puVar22;
  ulong uVar23;
  int *piVar24;
  uint uVar25;
  uint *puVar26;
  uint uVar27;
  undefined1 auVar28 [16];
  uint local_f8;
  uint local_f4;
  uint *local_f0;
  uint local_e8;
  uint local_e4;
  uint local_d8;
  undefined8 local_d0;
  uint local_c0;
  ulong local_b8;
  uint local_a8;
  uint local_a4;
  ulong local_a0;
  uint local_58 [4];
  uint local_48 [4];
  uint local_38 [4];
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  puVar26 = *(uint **)(param_1 + 0x30);
  uVar13 = *puVar26 >> 0xb & 1;
  if (param_2 != 1) {
    uVar13 = 0;
  }
  FUN_002ceaa0(param_1,0,puVar26 + 0x205,local_58);
  if (param_3 == 0) {
    FUN_002ceaa0(param_1,1,puVar26 + 0x208,&local_28);
  }
  else {
    local_28 = 0;
    local_20 = 0;
  }
  FUN_002ceaa0(param_1,2,puVar26 + 0x20b,local_38);
  puVar19 = puVar26 + 0x225;
  local_f0 = puVar26 + 0x224;
  local_e4 = 0xb;
  FUN_002e3760(param_1,local_48);
  bVar4 = false;
  piVar24 = (int *)(param_1 + 0x13168);
  local_e8 = 0x10;
  uVar23 = 0;
  local_f8 = 0x18;
  local_f4 = 1;
  local_d8 = 0;
  uVar27 = 0;
  lVar20 = 0;
  uVar21 = 8;
  puVar22 = puVar26;
  if ((local_38[0] & 1) != 0) goto LAB_002a7694;
LAB_002a7138:
  uVar9 = (uint)local_28 >> (ulong)((uint)uVar23 & 0x1f);
  uVar25 = uVar9 & 1;
  if ((uVar9 & 1) == 0) {
    local_a8 = 0;
    local_a4 = 0x40000000;
    uVar9 = local_58[0] >> (ulong)((uint)uVar23 & 0x1f) & 1;
    bVar3 = false;
    local_c0 = 0;
    local_d0 = 0;
  }
  else {
    uVar9 = 1;
    bVar3 = false;
    uVar25 = 0x60;
    local_a8 = 0xc0000000;
    local_a4 = 0xc0000000;
    local_c0 = 0;
    local_d0 = 1;
  }
  do {
    FUN_0037bd80(*(undefined8 *)(puVar26 + 0x6a6),*(long *)(puVar26 + 0x6a8) + lVar20 * 3,
                 uVar25 + local_d8);
    puVar26[0x222] =
         (uVar9 << (ulong)(uVar27 & 0x1f) ^
         puVar26[0x222] & (1 << (ulong)(uVar27 & 0x1f) ^ 0xffffffffU)) &
         (1 << (ulong)(uVar27 + 1 & 0x1f) ^ 0xffffffffU) ^ uVar9 << (ulong)(uVar27 + 1 & 0x1f);
    if (uVar9 == 0) {
      uVar16 = 0;
      uVar14 = 0;
      uVar15 = 1 << (ulong)(local_d8 & 0x1f);
      uVar12 = 1 << (ulong)(local_e8 & 0x1f);
      uVar25 = 0;
      uVar18 = 0;
      uVar17 = 0;
    }
    else {
      uVar25 = *(byte *)(param_1 + 0xd000 + (ulong)local_d8 * 0x880 + (ulong)(*piVar24 - 1) * 0x44 +
                        0x1da8) ^ 1;
      if (*(char *)((long)puVar22 + 0x4f5) == '\0') {
        uVar16 = uVar25 & local_d8 != 0;
        uVar14 = 0;
        uVar15 = 1 << (ulong)(local_d8 & 0x1f);
        uVar12 = 1 << (ulong)(local_e8 & 0x1f);
        uVar25 = uVar25 << (ulong)(uVar21 & 0x1f);
        uVar18 = uVar15;
        uVar17 = 0;
      }
      else {
        uVar16 = uVar25 & local_d8 != 0;
        uVar14 = puVar22[0x155] << (ulong)(local_f8 & 0x1f);
        uVar15 = 1 << (ulong)(local_d8 & 0x1f);
        uVar12 = 1 << (ulong)(local_e8 & 0x1f);
        uVar25 = uVar25 << (ulong)(uVar21 & 0x1f);
        uVar18 = uVar15;
        uVar17 = uVar12;
      }
    }
    uVar25 = (((puVar26[0x221] & (uVar15 ^ 0xffffffff) ^ uVar18) & (uVar12 ^ 0xffffffff) ^ uVar17) &
              (1 << (ulong)(local_f8 & 0x1f) ^ 0xffffffffU) ^ uVar14) &
             (1 << (ulong)(uVar21 & 0x1f) ^ 0xffffffffU) ^ uVar25;
    uVar15 = uVar25;
    if (uVar16 == 0) {
LAB_002a730c:
      puVar26[0x221] = uVar15;
      if (uVar9 != 0) goto LAB_002a7314;
switchD_002a7470_default:
      if (local_f4 == 8) {
LAB_002a72dc:
        if (!bVar4) {
          *puVar26 = *puVar26 & 0xffff7fff;
          return;
        }
        *puVar26 = *puVar26 | 0x8000;
        return;
      }
    }
    else {
      uVar16 = uVar25 | 0x101;
      if ((((uVar23 != 1) && (uVar16 = uVar25 | 0x303, local_d8 != 2)) &&
          (uVar16 = uVar25 | 0x707, local_d8 != 3)) &&
         ((uVar16 = uVar25 | 0xf0f, local_d8 != 4 && (uVar16 = uVar25 | 0x1f1f, local_d8 != 5)))) {
        uVar15 = uVar25 | 0x3f3f;
        if (local_d8 != 7) goto LAB_002a730c;
        puVar26[0x221] = uVar25 | 0x7f7f;
        if (uVar9 == 0) goto LAB_002a72dc;
LAB_002a7314:
        iVar2 = *piVar24;
        auVar28 = FUN_002ceee0(param_1,local_d0,local_d8);
        uVar10 = auVar28._0_8_;
        local_b8 = local_b8 & 0xffffffff00000000 | uVar10 & 0xffffffff;
        if (auVar28._0_4_ < 0x8d) {
          local_a0 = local_a0 & 0xffffffff00000000;
          uVar25 = *(uint *)(&DAT_013b73ac + (uVar10 & 0xffffffff) * 0x10) >> 0xc & 1;
          uVar9 = *(uint *)(&DAT_013b73ac + (uVar10 & 0xffffffff) * 0x10) >> 0x16 & 1;
        }
        else {
          local_a0 = local_a0 & 0xffffffff00000000 | uVar10 & 0xffffffff;
          uVar11 = FUN_002f9ac0(local_b8);
          cVar6 = FUN_002f9f20(uVar11,0);
          cVar7 = FUN_002f9f20(uVar11,1);
          cVar8 = FUN_002f9f20(uVar11,2);
          uVar25 = (uint)((cVar7 != '\0' || cVar6 != '\0') || cVar8 != '\0');
          uVar11 = FUN_002f9ac0(local_a0,auVar28._8_8_);
          cVar6 = FUN_002f9f20(uVar11,3);
          uVar9 = (uint)(cVar6 != '\0');
        }
        uVar25 = uVar25 | uVar9 << 1;
        if (uVar13 == 0) {
          uVar9 = 0;
          bVar5 = 0;
        }
        else {
          bVar5 = (byte)puVar22[0x13d];
          uVar9 = 0;
          if (bVar5 != 0) {
            uVar9 = 0x20000000;
          }
        }
        if (*(char *)((long)puVar22 + 0x4f5) != '\0') {
          bVar4 = true;
        }
        if (((uVar25 == 0) && (bVar3)) && (uVar25 = 0, local_c0 != 0)) {
          uVar25 = 3;
        }
        if ((bVar5 < (param_3 ^ 1)) &&
           ((*(char *)(param_1 + 0xd000 + (ulong)local_d8 * 0x880 + (ulong)(iVar2 - 1) * 0x44 +
                      0x1da9) == '\0' || ((local_48[0] >> (ulong)(local_d8 & 0x1f) & 1) != 0)))) {
          *local_f0 = local_a4 ^ *local_f0 & 0x1fffffff;
        }
        else {
          *local_f0 = local_a8 ^ *local_f0 & 0x1fffffff;
        }
        uVar15 = uVar27 + 2;
        *puVar19 = uVar9 ^ *puVar19 & 0xdfffffff;
        puVar26[(ulong)uVar15 + 0x222] = puVar26[(ulong)uVar15 + 0x222] & 0xe7ffffff;
        uVar9 = *puVar19;
        *puVar19 = uVar9 & 0xe7ffffff;
        uVar16 = puVar22[0x13f];
        switch(uVar16) {
        case 0:
          puVar26[(ulong)uVar15 + 0x222] = puVar26[(ulong)uVar15 + 0x222] & 0xf8ffffff;
          *puVar19 = *puVar19 & 0xf8ffffff;
          puVar26[(ulong)uVar15 + 0x222] = puVar26[(ulong)uVar15 + 0x222] & 0xffffff1f;
          uVar9 = *puVar19 & 0xffffff1f ^ 0x40;
          *puVar19 = uVar9;
          uVar9 = uVar9 & 0xffffffe0;
          if (uVar25 >> 1 == 0) {
            *puVar19 = uVar9 ^ 0x1c;
          }
          else {
            *puVar19 = uVar9 ^ local_e4;
          }
          if ((uVar25 & 1) == 0) {
            puVar26[(ulong)uVar15 + 0x222] = puVar26[(ulong)uVar15 + 0x222] & 0xffffffe0 ^ 0x1c;
          }
          else {
            puVar26[(ulong)uVar15 + 0x222] = puVar26[(ulong)uVar15 + 0x222] & 0xffffffe0 ^ local_e4;
          }
          break;
        case 1:
        case 2:
          *puVar19 = (uVar9 & 0xe7ffffe0 ^ 0x1c) & 0xffffff1f ^ 0x40;
          puVar26[(ulong)uVar15 + 0x222] = puVar26[(ulong)uVar15 + 0x222] & 0xffffff00 | 0x1c;
          if (uVar25 >> 1 == 0) {
            *puVar19 = *puVar19 & 0xf8ffffff;
          }
          else {
            *puVar19 = ((*puVar19 & 0xf8ffffff ^ 0x1000000) & 0xffffe0ff ^ local_e4 << 8) &
                       0xffff1fff ^ 0x4000;
          }
          if ((uVar25 & 1) == 0) {
            puVar26[(ulong)uVar15 + 0x222] = puVar26[(ulong)uVar15 + 0x222] & 0xf8ffffff;
          }
          else {
            if (uVar16 == 2) {
              uVar25 = puVar26[(ulong)uVar15 + 0x222] & 0xf8ffffff ^ 0x1000000;
            }
            else {
              uVar25 = puVar26[(ulong)uVar15 + 0x222] & 0xf8ffffff ^ 0x2000000;
            }
            puVar26[(ulong)uVar15 + 0x222] = (uVar25 & 0xffffe0ff ^ local_e4 << 8) & 0xffff1fff;
          }
          break;
        case 3:
          if (uVar25 == 3) {
            *puVar19 = (uVar9 & 0xe0ffffe0 ^ 0x1c) & 0xffffff1f ^ 0x40;
            puVar26[(ulong)uVar15 + 0x222] =
                 ((((puVar26[(ulong)uVar15 + 0x222] & 0xf8ffffff ^ 0x4000000) & 0xffffffe0 ^
                   local_e4) & 0xffe0001f | 0x1c00) ^ local_e4 << 0x10) & 0xff1fffff ^ 0x400000;
          }
          else {
            puVar26[(ulong)uVar15 + 0x222] = puVar26[(ulong)uVar15 + 0x222] & 0xf8ffffff;
            *puVar19 = *puVar19 & 0xf8ffffff;
            puVar26[(ulong)uVar15 + 0x222] = puVar26[(ulong)uVar15 + 0x222] & 0xffffffe0 ^ local_e4;
            *puVar19 = *puVar19 & 0xffffffe0 ^ 0x1c;
            puVar26[(ulong)uVar15 + 0x222] = puVar26[(ulong)uVar15 + 0x222] & 0xffffff1f;
            *puVar19 = *puVar19 & 0xffffff1f ^ 0x40;
          }
          break;
        case 4:
          uVar9 = (uVar9 & 0xe7ffffe0 ^ 0x1c) & 0xffffff1f ^ 0x40;
          *puVar19 = uVar9;
          uVar9 = uVar9 & 0xf8ffffff;
          if (uVar25 >> 1 == 0) {
            *puVar19 = uVar9;
          }
          else {
            *puVar19 = ((uVar9 ^ 0x1000000) & 0xffffe0ff ^ local_e4 << 8) & 0xffff1fff ^ 0x4000;
          }
          if ((uVar25 & 1) == 0) {
            puVar26[(ulong)uVar15 + 0x222] =
                 (puVar26[(ulong)uVar15 + 0x222] & 0xf8ffffe0 ^ 0x1c) & 0xffffff1f;
          }
          else {
            puVar26[(ulong)uVar15 + 0x222] =
                 ((((puVar26[(ulong)uVar15 + 0x222] & 0xf8ffffff ^ 0x4000000) & 0xffffffe0 ^
                   local_f4) & 0xffe0001f | 0x1c00) ^ local_e4 << 0x10) & 0xff1fffff;
          }
          break;
        case 5:
          uVar25 = puVar22[0x140];
          uVar9 = puVar22[0x141];
          cVar6 = (&DAT_01090540)[uVar25];
          cVar7 = (&DAT_01090540)[uVar9];
          if (cVar6 != '\0') {
            if ((char)puVar22[0x146] < 0) {
              switch(puVar22[0x142]) {
              case 0:
                uVar16 = local_e4 ^ puVar26[(ulong)uVar15 + 0x222] & 0xffffffe0;
                puVar26[(ulong)uVar15 + 0x222] = uVar16;
                break;
              case 1:
                uVar16 = puVar26[(ulong)uVar15 + 0x222] & 0xffffffe0 ^ local_f4;
                puVar26[(ulong)uVar15 + 0x222] = uVar16;
                break;
              case 2:
                uVar16 = puVar26[(ulong)uVar15 + 0x222] & 0xffffffe0 ^ 10;
                puVar26[(ulong)uVar15 + 0x222] = uVar16;
                break;
              case 3:
                uVar16 = puVar26[(ulong)uVar15 + 0x222] & 0xffffffe0 ^ 0x1c;
                puVar26[(ulong)uVar15 + 0x222] = uVar16;
                break;
              default:
                uVar16 = puVar26[(ulong)uVar15 + 0x222];
              }
            }
            else {
              uVar16 = puVar26[(ulong)uVar15 + 0x222] & 0xffffffe0 ^
                       (int)(char)puVar22[0x146] + 0xbU;
              puVar26[(ulong)uVar15 + 0x222] = uVar16;
            }
            uVar16 = uVar16 & 0xffffff1f ^ puVar22[0x144] << 5;
            puVar26[(ulong)uVar15 + 0x222] = uVar16;
            if (cVar6 != '\x01') {
              if ((char)puVar22[0x14b] < 0) {
                if (puVar22[0x147] < 4) {
                  uVar16 = uVar16 & 0xffffe0ff;
                  switch(puVar22[0x147]) {
                  case 0:
                    uVar16 = uVar16 ^ local_e4 << 8;
                    puVar26[(ulong)uVar15 + 0x222] = uVar16;
                    break;
                  case 1:
                    uVar16 = uVar16 ^ local_f4 << 8;
                    puVar26[(ulong)uVar15 + 0x222] = uVar16;
                    break;
                  case 2:
                    uVar16 = uVar16 ^ 0xa00;
                    puVar26[(ulong)uVar15 + 0x222] = uVar16;
                    break;
                  case 3:
                    uVar16 = uVar16 ^ 0x1c00;
                    puVar26[(ulong)uVar15 + 0x222] = uVar16;
                  }
                }
              }
              else {
                uVar16 = uVar16 & 0xffffe0ff ^ ((char)puVar22[0x14b] + 0xb) * 0x100;
                puVar26[(ulong)uVar15 + 0x222] = uVar16;
              }
              uVar16 = uVar16 & 0xffff1fff ^ puVar22[0x149] << 0xd;
              puVar26[(ulong)uVar15 + 0x222] = uVar16;
              if (cVar6 != '\x02') {
                if ((char)puVar22[0x150] < 0) {
                  if (puVar22[0x14c] < 4) {
                    uVar16 = uVar16 & 0xffe0ffff;
                    switch(puVar22[0x14c]) {
                    case 0:
                      uVar16 = uVar16 ^ local_e4 << 0x10;
                      puVar26[(ulong)uVar15 + 0x222] = uVar16;
                      break;
                    case 1:
                      uVar16 = uVar16 ^ local_f4 << 0x10;
                      puVar26[(ulong)uVar15 + 0x222] = uVar16;
                      break;
                    case 2:
                      uVar16 = uVar16 ^ 0xa0000;
                      puVar26[(ulong)uVar15 + 0x222] = uVar16;
                      break;
                    case 3:
                      uVar16 = uVar16 ^ 0x1c0000;
                      puVar26[(ulong)uVar15 + 0x222] = uVar16;
                    }
                  }
                }
                else {
                  uVar16 = uVar16 & 0xffe0ffff ^ ((char)puVar22[0x150] + 0xb) * 0x10000;
                  puVar26[(ulong)uVar15 + 0x222] = uVar16;
                }
                puVar26[(ulong)uVar15 + 0x222] = uVar16 & 0xff1fffff ^ puVar22[0x14e] << 0x15;
              }
            }
          }
          if (cVar7 != '\0') {
            if (*(char *)((long)puVar22 + 0x519) < 0) {
              switch(puVar22[0x143]) {
              case 0:
                uVar16 = local_e4 ^ *puVar19 & 0xffffffe0;
                *puVar19 = uVar16;
                break;
              case 1:
                uVar16 = local_f4 ^ *puVar19 & 0xffffffe0;
                *puVar19 = uVar16;
                break;
              case 2:
                uVar16 = *puVar19 & 0xffffffe0 ^ 10;
                *puVar19 = uVar16;
                break;
              case 3:
                uVar16 = *puVar19 & 0xffffffe0 ^ 0x1c;
                *puVar19 = uVar16;
                break;
              default:
                uVar16 = *puVar19;
              }
            }
            else {
              uVar16 = (int)*(char *)((long)puVar22 + 0x519) + 0xbU ^ *puVar19 & 0xffffffe0;
              *puVar19 = uVar16;
            }
            uVar16 = uVar16 & 0xffffff1f ^ puVar22[0x145] << 5;
            *puVar19 = uVar16;
            if (cVar7 != '\x01') {
              if (*(char *)((long)puVar22 + 0x52d) < 0) {
                if (puVar22[0x148] < 4) {
                  uVar16 = uVar16 & 0xffffe0ff;
                  switch(puVar22[0x148]) {
                  case 0:
                    uVar16 = uVar16 ^ local_e4 << 8;
                    *puVar19 = uVar16;
                    break;
                  case 1:
                    uVar16 = uVar16 ^ local_f4 << 8;
                    *puVar19 = uVar16;
                    break;
                  case 2:
                    uVar16 = uVar16 ^ 0xa00;
                    *puVar19 = uVar16;
                    break;
                  case 3:
                    uVar16 = uVar16 ^ 0x1c00;
                    *puVar19 = uVar16;
                  }
                }
              }
              else {
                uVar16 = uVar16 & 0xffffe0ff ^ (*(char *)((long)puVar22 + 0x52d) + 0xb) * 0x100;
                *puVar19 = uVar16;
              }
              uVar16 = uVar16 & 0xffff1fff ^ puVar22[0x14a] << 0xd;
              *puVar19 = uVar16;
              if (cVar7 != '\x02') {
                if (*(char *)((long)puVar22 + 0x541) < 0) {
                  if (puVar22[0x14d] < 4) {
                    uVar16 = uVar16 & 0xffe0ffff;
                    switch(puVar22[0x14d]) {
                    case 0:
                      uVar16 = uVar16 ^ local_e4 << 0x10;
                      *puVar19 = uVar16;
                      break;
                    case 1:
                      uVar16 = uVar16 ^ local_f4 << 0x10;
                      *puVar19 = uVar16;
                      break;
                    case 2:
                      uVar16 = uVar16 ^ 0xa0000;
                      *puVar19 = uVar16;
                      break;
                    case 3:
                      uVar16 = uVar16 ^ 0x1c0000;
                      *puVar19 = uVar16;
                    }
                  }
                }
                else {
                  uVar16 = uVar16 & 0xffe0ffff ^ (*(char *)((long)puVar22 + 0x541) + 0xb) * 0x10000;
                  *puVar19 = uVar16;
                }
                *puVar19 = uVar16 & 0xff1fffff ^ puVar22[0x14f] << 0x15;
              }
            }
          }
          puVar26[(ulong)uVar15 + 0x222] =
               puVar26[(ulong)uVar15 + 0x222] & 0xe7ffffff ^
               (uint)(*(byte *)((long)puVar22 + 0x4f6) >> 1) << 0x1b;
          *puVar19 = *puVar19 & 0xe7ffffff ^ (uint)(*(byte *)((long)puVar22 + 0x4f7) >> 1) << 0x1b;
          puVar26[(ulong)uVar15 + 0x222] =
               puVar26[(ulong)uVar15 + 0x222] & 0xf8ffffff ^ uVar25 << 0x18;
          *puVar19 = *puVar19 & 0xf8ffffff ^ uVar9 << 0x18;
        }
        goto switchD_002a7470_default;
      }
      puVar26[0x221] = uVar16;
      if (uVar9 != 0) goto LAB_002a7314;
    }
    uVar23 = uVar23 + 1;
    local_d8 = (uint)uVar23;
    uVar21 = uVar21 + 1;
    local_f4 = local_f4 + 1;
    uVar27 = uVar27 + 2;
    piVar24 = piVar24 + 1;
    puVar22 = puVar22 + 0x19;
    local_f8 = local_f8 + 1;
    puVar19 = puVar19 + 2;
    lVar20 = lVar20 + 0x18;
    local_e8 = local_e8 + 1;
    local_e4 = local_e4 + 1;
    local_f0 = local_f0 + 2;
    if ((local_38[0] >> (ulong)(local_d8 & 0x1f) & 1) == 0) goto LAB_002a7138;
LAB_002a7694:
    uVar10 = FUN_002cee00(param_1,2,uVar23 & 0xffffffff);
    local_c0 = (uint)uVar10;
    if (local_c0 == 0) {
      uVar25 = *puVar19 & 0xbfffffff;
    }
    else {
      if (puVar22[0x13e] != local_c0) {
        FUN_002ceb80(uVar10,0,0,&local_18);
        FUN_002ceb80(uVar10 & 0xffffffff,1,0,&uStack_10);
        FUN_002ceb80(uVar10 & 0xffffffff,2,0,&local_8);
        lVar1 = *(long *)(puVar26 + 0x238) + lVar20;
        *(undefined8 *)(lVar1 + 0x6c) = local_18;
        *(undefined8 *)(lVar1 + 0x74) = uStack_10;
        *(undefined8 *)(lVar1 + 0x7c) = local_8;
        puVar22[0x13e] = local_c0;
      }
      uVar25 = *puVar19 | 0x40000000;
    }
    local_a8 = 0x60000000;
    bVar3 = true;
    *puVar19 = uVar25;
    uVar25 = 0xc0;
    local_a4 = 0xa0000000;
    uVar9 = 1;
    local_d0 = 2;
  } while( true );
}

