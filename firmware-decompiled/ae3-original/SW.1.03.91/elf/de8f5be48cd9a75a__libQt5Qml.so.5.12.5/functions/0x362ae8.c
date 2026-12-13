// 功能：功能未能确认；可见对 push_back 的调用。
// rea decompile_all
// name: FUN_00362ae8
// address: 0x362ae8
// body: available
// range: 0x362ae8-0x36305b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00362ae8(long param_1,int param_2,undefined8 param_3,long *param_4)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  long local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  ulong local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulong local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar7 = param_4[0xc];
  if ((lVar7 == 0) || (*(char *)(param_1 + 0xb6) != '\0')) {
    local_d8 = 0;
    uStack_d0 = 0;
    local_c8 = 0;
    if (((int)(param_4[7] - param_4[6] >> 2) != 0) || ((int)(param_4[10] - param_4[9] >> 3) != 0)) {
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      if (((int)(param_4[1] - *param_4 >> 2) != 0) || ((int)(param_4[4] - param_4[3] >> 3) != 0)) {
        FUN_002b55a4(&local_168,param_1,0xd,param_2,0x7f);
        local_c0 = local_168;
        uStack_b8 = uStack_160;
        local_b0 = local_158;
        FUN_002b67b0(&local_60,&local_c0);
      }
      if ((int)(param_4[7] - param_4[6] >> 2) != 0) {
        for (uVar8 = 0; uVar8 < (uint)(param_4[7] - param_4[6] >> 2); uVar8 = uVar8 + 1) {
          FUN_002b55a4(&local_150,param_1,0,param_2,*(undefined4 *)(param_4[6] + (ulong)uVar8 * 4));
          local_a8 = local_150;
          uStack_a0 = uStack_148;
          local_98 = local_140;
          FUN_002b67b0(param_3,&local_a8);
        }
      }
      if ((int)(param_4[10] - param_4[9] >> 3) != 0) {
        uVar9 = 0;
        while( true ) {
          lVar7 = param_4[9];
          if ((uint)(param_4[10] - lVar7 >> 3) <= (uint)uVar9) break;
          lVar6 = uVar9 * 8;
          uVar9 = (ulong)((uint)uVar9 + 1);
          uVar4 = *(undefined4 *)(lVar7 + lVar6 + 4);
          FUN_002b55a4(&local_18,param_1,0xb,param_2,*(undefined4 *)(lVar7 + lVar6));
          FUN_002b55a4(&local_138,param_1,0xd,param_2,uVar4);
          local_90 = local_138;
          uStack_88 = uStack_130;
          local_80 = local_128;
          FUN_002b67b0(param_3,&local_90);
          FUN_002b6e94(&local_18,param_1);
        }
      }
      if (((int)(param_4[1] - *param_4 >> 2) != 0) || ((int)(param_4[4] - param_4[3] >> 3) != 0)) {
        uVar4 = FUN_002b53dc(param_1);
        FUN_002b5170(param_1,0x14000000);
        uStack_2c = 0x41;
        if (*(char *)(param_1 + 0x90) != '\0') {
          uStack_2c = 0x45;
        }
        local_28 = 0xf;
        local_48 = 0;
        uStack_40 = 0;
        local_18 = CONCAT44(uStack_2c,uVar4);
        uStack_10 = CONCAT44(uStack_24,0xf);
        local_38 = 0;
        local_8 = local_20;
        local_30 = uVar4;
        FUN_002b67b0(&local_48,&local_18);
        FUN_00361870(&local_d8,&local_48);
        FUN_0035eb60(&local_48);
      }
      FUN_003600f8(&local_60,param_1);
      FUN_0035eb60(&local_60);
    }
    uVar9 = param_4[4] - param_4[3] >> 3;
    uVar10 = uVar9 & 0xffffffff;
    iVar5 = (int)(param_4[1] - *param_4 >> 2);
    if ((int)uVar9 == 0) {
      if (iVar5 != 0) {
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        while( true ) {
          if ((uint)(param_4[1] - *param_4 >> 2) <= (uint)uVar10) break;
          uVar8 = *(uint *)(*param_4 + uVar10 * 4);
          local_48 = CONCAT71(local_48._1_7_,(char)uVar8);
          if ((*(byte *)(*(long *)(param_1 + 0xa0) + 1) >> 1 & 1) == 0) {
LAB_00362fa8:
            FUN_002b55a4(&local_108,param_1,0,param_2,uVar8 & 0xff);
            local_60 = local_108;
            uStack_58 = uStack_100;
            local_50 = local_f8;
            FUN_002b67b0(param_3,&local_60);
          }
          else if (((uVar8 & 0xff) - 0x61 & 0xff) < 0x1a) {
            std::vector<char,std::allocator<char>>::push_back
                      ((vector<char,std::allocator<char>> *)&local_78,(char *)&local_48);
          }
          else if (0x19 < ((uVar8 & 0xff) - 0x41 & 0xff)) goto LAB_00362fa8;
          uVar10 = (ulong)((uint)uVar10 + 1);
        }
        iVar3 = (int)local_78;
        iVar5 = (int)uStack_70;
        if (iVar5 != iVar3) {
          lVar7 = 0;
          FUN_0035f238(param_1,0x20,param_2);
          do {
            puVar1 = (undefined1 *)(local_78 + lVar7);
            lVar7 = lVar7 + 1;
            FUN_002b55a4(&local_f0,param_1,0,param_2,*puVar1);
            local_48 = local_f0;
            uStack_40 = uStack_e8;
            local_38 = local_e0;
            FUN_002b67b0(param_3,&local_48);
          } while ((uint)lVar7 < (uint)(iVar5 - iVar3));
        }
        FUN_0035e500(local_78);
      }
    }
    else {
      local_60 = local_60 & 0xffffffff00000000;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      FUN_00361e30(param_1,param_2,&local_48,param_3,param_4[3],uVar9,&local_60,*param_4,iVar5);
      while( true ) {
        uVar9 = local_60;
        if ((uint)(param_4[1] - *param_4 >> 2) <= (uint)local_60) break;
        local_60 = CONCAT44(local_60._4_4_,(uint)local_60 + 1);
        FUN_002b55a4(&local_120,param_1,0,param_2,
                     *(uint *)(*param_4 + (uVar9 & 0xffffffff) * 4) & 0xffff);
        local_78 = local_120;
        uStack_70 = uStack_118;
        local_68 = local_110;
        FUN_002b67b0(param_3,&local_78);
      }
      FUN_003600f8(&local_48,param_1);
      FUN_0035eb60(&local_48);
    }
    if (((int)(param_4[7] - param_4[6] >> 2) != 0) || ((int)(param_4[10] - param_4[9] >> 3) != 0)) {
      FUN_003600f8(&local_d8,param_1);
    }
    FUN_0035eb60(&local_d8);
  }
  else {
    bVar2 = *(byte *)(param_4 + 0xd);
    lVar6 = param_1;
    if (*(char *)(param_1 + 0x91) == '\0') {
      auVar11 = FUN_0035e468();
      lVar7 = auVar11._8_8_;
      lVar6 = auVar11._0_8_;
    }
    *(uint *)(*(long *)(lVar6 + 0x50) + 0x4c) =
         *(uint *)(*(long *)(lVar6 + 0x50) + 0x4c) & (*(uint *)(lVar6 + 0x68) ^ 0xffffffff);
    FUN_002b5940(lVar6,lVar7,*(undefined4 *)(lVar6 + 0x58));
    FUN_002b5170(param_1,param_2 << 5 | 0x38706810);
    FUN_0035e6bc(&local_180,param_1,bVar2 & 1 ^ 1,0x10);
    local_d8 = local_180;
    uStack_d0 = uStack_178;
    local_c8 = local_170;
    FUN_002b67b0(param_3,&local_d8);
  }
  return;
}

