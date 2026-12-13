// 功能：功能未能确认；可见对 FT_MulDiv、FT_Outline_Transform 的调用。
// rea decompile_all
// name: FUN_00130da0
// address: 0x130da0
// body: available
// range: 0x130da0-0x131557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00130da0(long param_1,long *param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  uint local_b44;
  long local_b40;
  long local_b38;
  short local_b28;
  undefined6 uStack_b26;
  long local_b20;
  long local_b18;
  long local_b10;
  long local_b08;
  ulong local_b00;
  long local_af8;
  long local_af0;
  long local_ae8;
  undefined1 auStack_ae0 [1264];
  ushort local_5f0;
  ushort local_5ee;
  ushort local_5ec;
  ushort local_5ea;
  ushort local_5e8;
  ushort local_5e6;
  ushort local_5e4;
  ushort local_5e2;
  ulong local_5b0;
  long local_5a0;
  long local_598;
  undefined1 local_56e;
  long local_568;
  code *local_550;
  ulong local_168;
  undefined1 local_157;
  
  lVar18 = *(long *)(param_1 + 8);
  lVar15 = *(long *)(lVar18 + 0x450);
  if ((*(int *)(lVar15 + 0x74c) == 0xffff) || (*(long *)(lVar15 + 0x528) == 0)) {
    if (*(uint *)(lVar15 + 0x24) <= param_3) {
      return 6;
    }
  }
  else if (param_3 != 0) {
    if (*(uint *)(lVar15 + 0x530) < param_3) {
      return 6;
    }
    param_3 = (uint)*(ushort *)(*(long *)(lVar15 + 0x528) + (ulong)param_3 * 2);
    if (param_3 == 0) {
      return 6;
    }
  }
  if ((param_4 >> 10 & 1) != 0) {
    param_4 = param_4 | 3;
  }
  lVar8 = *(long *)(lVar18 + 0x390);
  puVar16 = *(undefined8 **)(lVar8 + 0x50);
  *(undefined8 *)(param_1 + 0x138) = 0x10000;
  *(undefined8 *)(param_1 + 0x140) = 0x10000;
  if (param_2 != (long *)0x0) {
    lVar12 = param_2[0xb];
    *(long *)(param_1 + 0x138) = param_2[4];
    *(long *)(param_1 + 0x140) = param_2[5];
    if (lVar12 != 0xffffffff) {
      lVar13 = *(long *)(*param_2 + 0x370);
      if (((*(long *)(lVar13 + 0xc0) != 0) && ((param_4 >> 3 & 1) == 0)) &&
         (iVar6 = (**(code **)(lVar13 + 0x90))
                            (lVar18,lVar12,param_3,param_4,*(undefined8 *)(*param_2 + 0xc0),
                             param_1 + 0x98,&local_5f0), iVar6 == 0)) {
        *(ulong *)(param_1 + 0x30) = (ulong)local_5ee << 6;
        *(ulong *)(param_1 + 0x38) = (ulong)local_5f0 << 6;
        *(ulong *)(param_1 + 0x40) =
             -((ulong)(long)(short)local_5ec >> 0xf & 1) & 0xffffffffffc00000 |
             (ulong)local_5ec << 6;
        *(ulong *)(param_1 + 0x48) =
             -((ulong)(long)(short)local_5ea >> 0xf & 1) & 0xffffffffffc00000 |
             (ulong)local_5ea << 6;
        *(undefined4 *)(param_1 + 200) = 0;
        *(ulong *)(param_1 + 0x50) = (ulong)local_5e8 << 6;
        *(ulong *)(param_1 + 0x58) =
             -((ulong)(long)(short)local_5e6 >> 0xf & 1) & 0xffffffffffc00000 |
             (ulong)local_5e6 << 6;
        *(ulong *)(param_1 + 0x60) =
             -((ulong)(long)(short)local_5e4 >> 0xf & 1) & 0xffffffffffc00000 |
             (ulong)local_5e4 << 6;
        *(ulong *)(param_1 + 0x68) = (ulong)local_5e2 << 6;
        *(undefined4 *)(param_1 + 0x90) = 0x62697473;
        if ((param_4 >> 4 & 1) == 0) {
          *(int *)(param_1 + 0xc0) = (int)(short)local_5ec;
          *(int *)(param_1 + 0xc4) = (int)(short)local_5ea;
        }
        else {
          *(int *)(param_1 + 0xc0) = (int)(short)local_5e6;
          *(int *)(param_1 + 0xc4) = (int)(short)local_5e4;
        }
        (**(code **)(*(long *)(lVar18 + 0x370) + 0xe0))(lVar18,0,param_3,auStack_ae0,&local_b00);
        *(ulong *)(param_1 + 0x70) = local_b00 & 0xffff;
        if ((*(char *)(lVar18 + 0x1f0) == '\0') || (*(short *)(lVar18 + 0x21e) == 0)) {
          if (*(short *)(lVar18 + 0x268) == -1) {
            sVar2 = *(short *)(lVar18 + 0x198);
            sVar3 = *(short *)(lVar18 + 0x19a);
          }
          else {
            sVar2 = *(short *)(lVar18 + 0x2c2);
            sVar3 = *(short *)(lVar18 + 0x2c4);
          }
          local_b00 = (ulong)((int)sVar2 - (int)sVar3);
        }
        else {
          (**(code **)(*(long *)(lVar18 + 0x370) + 0xe0))(lVar18,1,param_3,auStack_ae0,&local_b00);
          local_b00 = local_b00 & 0xffff;
        }
        *(ulong *)(param_1 + 0x78) = local_b00;
        return 0;
      }
    }
  }
  if ((param_4 >> 0xe & 1) != 0) {
    return 6;
  }
  if (*(int *)(lVar15 + 0xb30) == 0) {
    local_b20 = *(long *)(lVar15 + 0x6a8);
    local_b18 = *(long *)(lVar15 + 0x6b0);
    local_b10 = *(long *)(lVar15 + 0x6b8);
    local_b08 = *(long *)(lVar15 + 0x6c0);
    local_b40 = *(long *)(lVar15 + 0x6d8);
    local_b38 = *(long *)(lVar15 + 0x6e0);
  }
  else {
    uVar7 = FUN_0012e37c(lVar15 + 0x1338,param_3);
    uVar7 = uVar7 & 0xff;
    if (*(uint *)(lVar15 + 0xb30) <= uVar7) {
      uVar7 = *(uint *)(lVar15 + 0xb30) - 1 & 0xff;
    }
    lVar17 = *(long *)(lVar15 + 0x6d0);
    lVar13 = *(long *)(lVar15 + (long)(int)uVar7 * 8 + 0xb38);
    local_b20 = *(long *)(lVar13 + 0x40);
    local_b18 = *(long *)(lVar13 + 0x48);
    local_b10 = *(long *)(lVar13 + 0x50);
    local_b08 = *(long *)(lVar13 + 0x58);
    lVar12 = *(long *)(lVar13 + 0x68);
    local_b40 = *(long *)(lVar13 + 0x70);
    local_b38 = *(long *)(lVar13 + 0x78);
    if (lVar17 != lVar12) {
      uVar9 = FT_MulDiv(*(undefined8 *)(param_1 + 0x138),lVar17,lVar12);
      *(undefined8 *)(param_1 + 0x138) = uVar9;
      bVar4 = true;
      uVar9 = FT_MulDiv(*(undefined8 *)(param_1 + 0x140),lVar17,lVar12);
      *(undefined8 *)(param_1 + 0x140) = uVar9;
      goto LAB_00131068;
    }
  }
  bVar4 = false;
LAB_00131068:
  *(undefined4 *)(param_1 + 200) = 0;
  local_b44 = (param_4 ^ 2) >> 1 & 1;
  *(undefined1 *)(param_1 + 0x130) = (undefined1)local_b44;
  *(byte *)(param_1 + 0x131) = ~(byte)param_4 & 1;
  pcVar14 = (code *)*puVar16;
  *(undefined4 *)(param_1 + 0x90) = 0x6f75746c;
  (*pcVar14)(&local_5f0,lVar18,param_2,param_1,(undefined1)local_b44,param_4 >> 0x10 & 0xf,
             FUN_0012f7e8,FUN_00130d48);
  if ((param_4 >> 8 & 1) != 0) {
    local_157 = 1;
  }
  local_56e = 0;
  uVar7 = FUN_0012f7e8(lVar18,param_3,&local_b28,&local_b00);
  if ((uVar7 == 0) && (uVar7 = (*(code *)puVar16[1])(&local_5f0,param_2,param_3), uVar7 == 0)) {
    (**(code **)(lVar8 + 0x30))(auStack_ae0,&local_5f0,0);
    uVar7 = (*(code *)puVar16[2])(auStack_ae0,CONCAT62(uStack_b26,local_b28),local_b00);
    if ((uVar7 & 0xff) == 0xa4) {
      *(undefined1 *)(param_1 + 0x130) = 0;
      bVar4 = true;
      uVar7 = (*(code *)puVar16[2])(auStack_ae0,CONCAT62(uStack_b26,local_b28),local_b00);
      local_b44 = 0;
    }
    FUN_00130d48(lVar18,&local_b28,local_b00);
    if (uVar7 == 0) {
      if (*(long *)(*(long *)(lVar18 + 0xf0) + 0x68) == 0) {
        if (*(long *)(lVar15 + 0x568) != 0) {
          *(long *)(param_1 + 0x100) =
               *(long *)(lVar15 + 0x570) +
               *(long *)(*(long *)(lVar15 + 0x568) + (ulong)param_3 * 8) + -1;
          *(ulong *)(param_1 + 0x108) = local_b00;
        }
      }
      else {
        *(undefined8 *)(param_1 + 0x100) = 0;
        *(undefined8 *)(param_1 + 0x108) = 0;
      }
      (*local_550)(&local_5f0);
      plVar10 = *(long **)(*(long *)(lVar18 + 0xf0) + 0x68);
      if ((plVar10 != (long *)0x0) && (*(code **)(*plVar10 + 0x10) != (code *)0x0)) {
        local_b00 = local_5b0;
        local_af8 = 0;
        local_af0 = local_5a0;
        local_ae8 = local_598;
        uVar7 = (**(code **)(*plVar10 + 0x10))(plVar10[1],param_3,0,&local_b00);
        local_5b0 = local_b00;
        local_5a0 = local_af0;
        local_598 = local_ae8;
        if (uVar7 != 0) {
          return uVar7;
        }
      }
      if ((param_4 >> 10 & 1) == 0) {
        if (*(short *)(lVar18 + 0x1b6) == 0) {
          *(ulong *)(param_1 + 0x50) = local_168;
        }
        else {
          local_b28 = 0;
          local_b00 = local_b00 & 0xffffffffffff0000;
          (**(code **)(*(long *)(lVar18 + 0x370) + 0xe0))(lVar18,0,param_3,&local_b28,&local_b00);
          local_168 = local_b00 & 0xffff;
          *(long *)(param_1 + 0x40) = (long)local_b28;
          *(ulong *)(param_1 + 0x50) = local_168;
        }
        *(ulong *)(param_1 + 0x70) = local_168;
        *(undefined1 *)(*(long *)(param_1 + 0x128) + 0xc) = 0;
        if ((*(char *)(lVar18 + 0x1f0) == '\0') || (*(short *)(lVar18 + 0x21e) == 0)) {
          if (*(short *)(lVar18 + 0x268) == -1) {
            sVar2 = *(short *)(lVar18 + 0x198);
            sVar3 = *(short *)(lVar18 + 0x19a);
          }
          else {
            sVar2 = *(short *)(lVar18 + 0x2c2);
            sVar3 = *(short *)(lVar18 + 0x2c4);
          }
          bVar5 = false;
          *(long *)(param_1 + 0x68) = (long)((int)sVar2 - (int)sVar3);
        }
        else {
          local_b28 = 0;
          local_b00 = local_b00 & 0xffffffffffff0000;
          bVar5 = true;
          (**(code **)(*(long *)(lVar18 + 0x370) + 0xe0))(lVar18,1,param_3,&local_b28,&local_b00);
          *(long *)(param_1 + 0x60) = (long)local_b28;
          *(ulong *)(param_1 + 0x68) = local_b00 & 0xffff;
        }
        *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x68);
        *(undefined4 *)(param_1 + 0xe8) = 0;
        *(undefined4 *)(param_1 + 0x90) = 0x6f75746c;
        if ((param_2 != (long *)0x0) && (*(ushort *)((long)param_2 + 0x1a) < 0x18)) {
          *(undefined4 *)(param_1 + 0xe8) = 0x100;
        }
        lVar15 = param_1 + 200;
        *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) | 4;
        if ((((local_b20 != 0x10000) || (local_b08 != 0x10000)) || (local_b18 != 0)) ||
           (local_b10 != 0)) {
          FT_Outline_Transform(lVar15,&local_b20);
          uVar9 = FT_MulFix(*(undefined8 *)(param_1 + 0x50),local_b20);
          *(undefined8 *)(param_1 + 0x50) = uVar9;
          uVar9 = FT_MulFix(*(undefined8 *)(param_1 + 0x68),local_b08);
          *(undefined8 *)(param_1 + 0x68) = uVar9;
        }
        if ((local_b40 != 0) || (local_b38 != 0)) {
          FT_Outline_Translate(lVar15,local_b40,local_b38);
          *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + local_b40;
          *(long *)(param_1 + 0x68) = *(long *)(param_1 + 0x68) + local_b38;
        }
        if (((param_4 & 1) == 0) || (bVar4)) {
          uVar9 = *(undefined8 *)(param_1 + 0x138);
          uVar1 = *(undefined8 *)(param_1 + 0x140);
          if ((local_b44 == 0) || (local_568 == 0)) {
            puVar16 = *(undefined8 **)(param_1 + 0xd0);
            for (iVar6 = (int)*(short *)(param_1 + 0xca); 0 < iVar6; iVar6 = iVar6 + -1) {
              uVar11 = FT_MulFix(*puVar16,uVar9);
              *puVar16 = uVar11;
              uVar11 = FT_MulFix(puVar16[1],uVar1);
              puVar16[1] = uVar11;
              puVar16 = puVar16 + 2;
            }
          }
          uVar9 = FT_MulFix(*(undefined8 *)(param_1 + 0x50),uVar9);
          *(undefined8 *)(param_1 + 0x50) = uVar9;
          uVar9 = FT_MulFix(*(undefined8 *)(param_1 + 0x68),uVar1);
          *(undefined8 *)(param_1 + 0x68) = uVar9;
        }
        FT_Outline_Get_CBox(lVar15,&local_b00);
        *(ulong *)(param_1 + 0x30) = local_af0 - local_b00;
        *(long *)(param_1 + 0x48) = local_ae8;
        *(long *)(param_1 + 0x38) = local_ae8 - local_af8;
        *(ulong *)(param_1 + 0x40) = local_b00;
        if (bVar5) {
          *(ulong *)(param_1 + 0x58) = local_b00 - *(long *)(param_1 + 0x50) / 2;
        }
        else if ((param_4 >> 4 & 1) != 0) {
          FUN_00122d88(param_1 + 0x30,*(undefined8 *)(param_1 + 0x68));
        }
      }
      else {
        lVar15 = *(long *)(param_1 + 0x128);
        *(ulong *)(param_1 + 0x40) = local_5b0;
        *(ulong *)(param_1 + 0x50) = local_168;
        *(long *)(lVar15 + 0x30) = local_b40;
        *(long *)(lVar15 + 0x10) = local_b20;
        *(long *)(lVar15 + 0x18) = local_b18;
        *(long *)(lVar15 + 0x20) = local_b10;
        *(long *)(lVar15 + 0x28) = local_b08;
        *(long *)(lVar15 + 0x38) = local_b38;
        *(undefined1 *)(lVar15 + 0xc) = 1;
      }
      return 0;
    }
  }
  return uVar7;
}

