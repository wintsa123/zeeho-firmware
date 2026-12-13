// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_006cba54
// address: 0x6cba54
// body: available
// range: 0x6cba54-0x6cc163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006cba54(long *param_1,long param_2,undefined8 param_3)

{
  ulong *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  long lVar11;
  ulong uVar12;
  undefined1 *puVar13;
  long lVar14;
  uint uVar15;
  ulong *puVar16;
  ulong *puVar17;
  uint local_c0;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  long *local_50;
  undefined8 *local_48;
  undefined8 local_40;
  ushort *local_38;
  undefined2 local_30;
  undefined4 local_2c;
  int local_28;
  undefined8 local_20;
  undefined8 local_18;
  ulong local_10;
  undefined8 local_8;
  
  local_28 = 1;
  local_70 = *(undefined8 *)(*param_1 + 0x18);
  local_38 = *(ushort **)(param_1[2] + 0x18);
  uVar4 = *local_38;
  local_30 = 0;
  local_2c = 6;
  local_50 = param_1;
  local_48 = &local_70;
  local_40 = param_3;
  FUN_005d06a8(&local_38,1);
  lVar14 = (ulong)uVar4 * 0x40;
  if (local_28 == 0x10) {
    local_c0 = 0;
  }
  else {
    local_c0 = 0;
    do {
      puVar1 = local_20;
      iVar8 = local_28;
      if (param_2 == 0) {
switchD_006cbc58_default:
        uVar12 = FUN_005bcdd4(&local_70,local_28);
        puVar1 = local_20;
        if ((int)uVar12 < 0) {
          local_20 = (ulong *)CONCAT71(local_20._1_7_,1);
          local_18 = 0;
          local_10 = 0;
          local_20._4_4_ = SUB84(puVar1,4);
          local_20 = (ulong *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
          FUN_00a5f49c(param_1[2],param_1[1],&local_20);
        }
        else {
          FUN_00a5f49c(param_1[2],param_1[1],
                       *(long *)(*param_1 + 0x28) +
                       (-(uVar12 >> 0x1f & 1) & 0xffffffe000000000 | (uVar12 & 0xffffffff) << 5));
        }
      }
      else {
        uVar9 = local_28 - 1;
        lVar11 = (long)(int)uVar9;
        bVar7 = *(byte *)(param_2 + lVar11 * 4 + 4) & 7;
        switch(bVar7) {
        case 1:
        case 7:
          if (local_28 - 9U < 7) {
            uVar12 = FUN_005bcdd4(&local_70,*(uint *)(param_2 + lVar11 * 4 + 4) >> 3 & 0xff);
            local_68 = *(ulong *)(*(long *)(*param_1 + 0x28) + (uVar12 & 0xffffffff) * 0x20 + 0x10);
            if (bVar7 == 7) {
              FUN_006caac8(&local_20,param_2,iVar8,8);
              puVar1 = (ulong *)((long)local_20 + (local_18 & 0xffffffff) * 2);
              if (local_20 != puVar1) {
                puVar17 = local_20;
                do {
                  uVar12 = *puVar17;
                  sVar5 = (short)uVar12;
                  FUN_006d33e0(&local_60,uVar4,iVar8);
                  uVar10 = FUN_006d52ac(&local_60,sVar5);
                  puVar13 = (undefined1 *)FUN_006d743c(&local_68,uVar10);
                  if (sVar5 == 0) {
                    if (puVar13 !=
                        (undefined1 *)((long)&local_68 + (ulong)((byte)local_68 >> 4) + 1)) {
                      uVar9 = ((byte)local_68 >> 4) + 0xf & 0xf;
                      local_68 = CONCAT71(local_68._1_7_,(byte)local_68 & 0xf | (byte)(uVar9 << 4));
                      uVar3 = *(undefined1 *)((long)&local_68 + (long)(int)uVar9 + 1);
                      *(undefined1 *)((long)&local_68 + (long)(int)uVar9 + 1) = 0;
                      *puVar13 = uVar3;
                    }
                  }
                  else {
                    bVar7 = (byte)local_68 >> 4;
                    uVar3 = (undefined1)uVar12;
                    if (puVar13 == (undefined1 *)((long)&local_68 + (ulong)bVar7 + 1)) {
                      *(undefined1 *)((long)&local_68 + (ulong)bVar7 + 1) = uVar3;
                      local_68 = CONCAT71(local_68._1_7_,(byte)local_68 & 0xf | (bVar7 + 1) * '\x10'
                                         );
                    }
                    else {
                      *puVar13 = uVar3;
                    }
                  }
                  puVar17 = (ulong *)((long)puVar17 + 2);
                } while (puVar1 != puVar17);
              }
              if (local_20 != &local_10) {
                free(local_20);
              }
            }
            puVar1 = local_20;
            local_20 = (ulong *)CONCAT71(local_20._1_7_,1);
            local_18 = 0;
            local_20._4_4_ = SUB84(puVar1,4);
            local_20 = (ulong *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff)
            ;
            local_10 = local_68;
            FUN_00a5f49c(param_1[2],param_1[1],&local_20);
          }
          else {
            uVar9 = *(uint *)(param_2 + lVar11 * 4 + 4);
            FUN_006cb940(&local_50,uVar9 >> 3 & 0xff,local_28,uVar9 >> 0xb);
          }
          break;
        case 2:
          uVar9 = *(uint *)(param_2 + lVar11 * 4 + 4);
          uVar15 = uVar9 >> 3;
          local_c0 = (int)uVar15 >> 0x10;
          FUN_006cb940(&local_50,uVar15 & 0xff,local_28,uVar9 >> 0xb & 0xff);
          break;
        case 3:
          local_20 = (ulong *)CONCAT71(local_20._1_7_,1);
          local_10 = (ulong)(*(uint *)(param_2 + lVar11 * 4 + 4) >> 3);
          local_18 = 0;
          local_20._4_4_ = SUB84(puVar1,4);
          local_20 = (ulong *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
          FUN_00a5f49c(param_1[2],param_1[1],&local_20);
          break;
        case 4:
          if (uVar9 < 2) {
            lVar11 = param_2 + lVar11 * 4;
            local_18 = 0;
            local_20 = (ulong *)CONCAT44(*(uint *)(lVar11 + 4) >> 3,0x1000000);
            local_10 = 0;
            local_8 = 0;
            FUN_00a5f49c(param_1[2],param_1[1],&local_20);
            local_c0 = *(uint *)(lVar11 + 4) >> 3;
          }
          else {
            local_18 = 0;
            local_10 = 0;
            local_20 = (ulong *)((ulong)(*(uint *)(param_2 + lVar11 * 4 + 4) >> 3) << 0x20);
            local_8 = 0;
            FUN_00a5f49c(param_1[2],param_1[1],&local_20);
          }
          break;
        case 5:
          uVar15 = 1;
          if (((uint)*(undefined8 *)(&DAT_01364a20 + lVar14) & 1) != 1) {
            uVar15 = 4;
          }
          if (uVar9 < 2) {
            local_18 = 0;
            local_20 = (ulong *)CONCAT44(uVar15,0x1000000);
            local_10 = 0;
            local_8 = 0;
            FUN_00a5f49c(param_1[2],param_1[1],&local_20);
          }
          else {
            local_18 = 0;
            local_10 = 0;
            local_8 = 0;
            local_20 = (ulong *)((ulong)uVar15 << 0x20);
            FUN_00a5f49c(param_1[2],param_1[1],&local_20);
          }
          break;
        case 6:
          local_60 = 0;
          uVar9 = 0;
          local_18._0_4_ = 0;
          local_18._4_4_ = 3;
          uVar15 = *(uint *)(param_2 + lVar11 * 4 + 4);
          local_20 = &local_10;
          do {
            uVar6 = (uVar15 >> 3) >> (ulong)(uVar9 & 0x1f);
            local_68 = CONCAT62(local_68._2_6_,(ushort)(byte)uVar6);
            if ((uVar6 & 0xff) == 0) break;
            if (local_18._4_4_ <= (uint)local_18) {
              FUN_00ffe354(&local_20,&local_10,0,2);
            }
            uVar9 = uVar9 + 8;
            *(short *)((long)local_20 + (ulong)(uint)local_18 * 2) = (short)local_68;
            local_18._0_4_ = (uint)local_18 + 1;
          } while (uVar9 != 0x18);
          puVar17 = local_20;
          puVar1 = (ulong *)((long)local_20 + (ulong)(uint)local_18 * 2);
          if ((local_20 == puVar1) || (sVar5 = (short)*local_20, sVar5 == 0)) {
            uVar12 = 0;
          }
          else {
            uVar9 = (uint)((byte)local_60 >> 4);
            puVar16 = local_20;
            do {
              lVar11 = (long)(int)uVar9;
              puVar16 = (ulong *)((long)puVar16 + 2);
              uVar9 = uVar9 + 1 & 0xf;
              *(char *)((long)&local_60 + lVar11 + 1) = (char)sVar5;
              if (puVar1 == puVar16) break;
              sVar5 = *(short *)puVar16;
            } while (sVar5 != 0);
            local_60 = CONCAT71(local_60._1_7_,(byte)local_60 & 0xf | (byte)(uVar9 << 4));
            uVar12 = local_60;
          }
          if (puVar17 != &local_10) {
            free(puVar17);
          }
          puVar1 = local_20;
          local_20 = (ulong *)CONCAT71(local_20._1_7_,1);
          local_18 = 0;
          local_20._4_4_ = SUB84(puVar1,4);
          local_20 = (ulong *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
          local_10 = uVar12;
          FUN_00a5f49c(param_1[2],param_1[1],&local_20);
          break;
        default:
          goto switchD_006cbc58_default;
        }
      }
      FUN_005df088(&local_38);
    } while (local_28 != 0x10);
  }
  *(undefined **)(param_1[2] + 0x18) = &DAT_01364a10 + lVar14;
  uVar9 = FUN_00a5a250(*param_1);
  lVar14 = *param_1;
  uVar15 = *(uint *)(lVar14 + 0x30);
  if (uVar9 != uVar15) {
    do {
      uVar12 = (ulong)uVar9;
      uVar9 = uVar9 + 1;
      puVar2 = (undefined8 *)(*(long *)(lVar14 + 0x28) + uVar12 * 0x20);
      local_20 = (ulong *)*puVar2;
      local_18 = puVar2[1];
      local_10 = puVar2[2];
      local_8 = puVar2[3];
      FUN_00a5f49c(param_1[2],param_1[1],&local_20);
      lVar14 = *param_1;
    } while (uVar15 != uVar9);
  }
  FUN_00a5943c(param_1[2],*(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x38));
  if (local_c0 != 0) {
    lVar14 = param_1[2];
    local_20 = *(ulong **)(lVar14 + 0x18);
    uVar12 = FUN_005bcdd4(&local_20,0xf);
    lVar14 = *(long *)(lVar14 + 0x28) + (uVar12 & 0xffffffff) * 0x20;
    *(ulong *)(lVar14 + 0x10) = *(ulong *)(lVar14 + 0x10) | (ulong)(local_c0 - 0x17e);
  }
  return;
}

