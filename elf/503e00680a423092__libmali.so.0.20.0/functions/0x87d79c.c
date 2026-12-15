// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0087d79c
// address: 0x87d79c
// body: available
// range: 0x87d79c-0x87def3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0087d79c(long *param_1,undefined **param_2)

{
  uint uVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  undefined4 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  code *pcVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  undefined **ppuVar20;
  long lVar21;
  long lVar22;
  undefined4 local_1b4;
  long local_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined **local_190;
  undefined8 local_188;
  long local_180;
  long *local_178;
  undefined1 *local_170;
  undefined8 local_168;
  undefined1 auStack_160 [64];
  undefined1 *local_120;
  undefined1 *local_118;
  uint local_110;
  undefined4 local_10c;
  ulong local_108;
  undefined1 auStack_100 [256];
  
  if (*(short *)(param_2 + 3) == 0xca) {
    if ((*(ushort *)((long)param_2 + 0x1a) >> 7 & 7) != 0) {
      return '\0';
    }
    if (*(byte *)(param_2 + 10) == 0) {
      return '\0';
    }
    lVar21 = param_1[1] + (ulong)*(byte *)(param_2 + 10) * 5;
    if (((*(byte *)(lVar21 + 0x14387) >> 4 & 0xfb) != 0) &&
       ((*(byte *)(lVar21 + 0x14388) >> 4 & 0xfb) != 0)) {
      return '\0';
    }
    bVar3 = true;
    lVar21 = *(long *)(param_2[4] + 0x28);
  }
  else {
    if (*(short *)(param_2 + 3) != 0xcb) {
      return '\0';
    }
    if ((*(ushort *)((long)param_2 + 0x1a) >> 7 & 7) != 0) {
      return '\0';
    }
    if (*(byte *)(param_2 + 10) == 0) {
      return '\0';
    }
    lVar21 = param_1[1] + (ulong)*(byte *)(param_2 + 10) * 5;
    if (((*(byte *)(lVar21 + 0x14387) & 0xb) != 0) && ((*(byte *)(lVar21 + 0x14388) & 0xb) != 0)) {
      return '\0';
    }
    bVar3 = false;
    lVar21 = *(long *)(param_2[4] + 0x50);
  }
  lVar18 = *(long *)(lVar21 + 0x30);
  if ((lVar18 != 0) && (*(long *)(lVar18 + 0x20) != 0)) {
    do {
      ppuVar20 = *(undefined ***)(lVar18 + 0x10);
      if ((param_2 != ppuVar20) && ((ushort)(*(short *)(ppuVar20 + 3) - 0x35U) < 2)) {
        local_1b0 = 0;
        local_1a8 = 0;
        local_1a0 = 0;
        local_198 = 0;
        local_1b4 = 0;
        pcVar16 = *(code **)(*(long *)param_1[1] + 0x448);
        if ((pcVar16 != (code *)&LAB_0062b1d4) &&
           ((((cVar5 = (*pcVar16)((long *)param_1[1],param_2,ppuVar20,&local_1b0,&local_1a0,
                                  &local_1b4,*param_1), cVar5 != '\0' &&
              (cVar6 = FUN_007c8ad4(local_1a0,CONCAT44(uStack_194,local_198)), cVar6 == '\0')) &&
             (sVar2 = *(short *)(local_1b0 + 0x18), sVar2 != 0xe)) &&
            ((sVar2 != 0x25 && (sVar2 != 8)))))) {
          for (lVar22 = *(long *)(local_1b0 + 0x30); lVar22 != 0; lVar22 = *(long *)(lVar22 + 0x20))
          {
            lVar15 = *(long *)(lVar22 + 0x10);
            if ((lVar21 != lVar15) && ((ushort)(*(short *)(lVar15 + 0x18) - 0x35U) < 2)) {
              lVar19 = *(long *)(lVar15 + 0x30);
              if (lVar19 == 0) goto LAB_0087d890;
              bVar4 = false;
              do {
                lVar8 = *(long *)(lVar19 + 0x10);
                uVar12 = (ulong)local_170 >> 8;
                local_170 = (undefined1 *)((ulong)local_170 & 0xffffffffffffff00);
                local_168 = 0;
                lVar13 = *param_1;
                plVar17 = (long *)param_1[1];
                if (*(short *)(lVar8 + 0x18) == 0xca) {
                  if (((*(ushort *)(lVar8 + 0x1a) >> 7 & 7) == 0) &&
                     (lVar15 == *(long *)(*(long *)(lVar8 + 0x20) + 0x28))) goto LAB_0087daac;
LAB_0087da7c:
                  bVar4 = true;
                }
                else {
                  if ((*(short *)(lVar8 + 0x18) != 0xcb) ||
                     (((*(ushort *)(lVar8 + 0x1a) >> 7 & 7) != 0 ||
                      (lVar15 != *(long *)(*(long *)(lVar8 + 0x20) + 0x50))))) goto LAB_0087da7c;
LAB_0087daac:
                  local_168 = *(undefined8 *)(lVar8 + 0x58);
                  local_170 = (undefined1 *)CONCAT71((int7)uVar12,*(undefined1 *)(lVar8 + 0x50));
                  uVar7 = FUN_00a7a5a8(*(undefined8 *)(lVar8 + 0x60));
                  local_120 = (undefined1 *)0x0;
                  local_118 = (undefined1 *)0x0;
                  local_110 = local_110 & 0xffffff00;
                  local_108 = 0;
                  if (*(short *)(lVar15 + 0x18) == 0x35) {
                    lVar8 = *(long *)(*(long *)(lVar15 + 0x20) + 0x28);
                    sVar2 = *(short *)(lVar8 + 0x18);
                    if ((sVar2 == 10) || (sVar2 == 0x21)) {
                      lVar8 = *(long *)(lVar8 + 0x50);
                      uVar1 = *(uint *)(lVar8 + 0x20);
                      puVar9 = *(undefined8 **)(lVar8 + 0x18);
                      if (uVar1 < 0x41) {
                        uVar12 = (ulong)(0x40 - uVar1);
                        local_118 = (undefined1 *)
                                    (((long)puVar9 << (uVar12 & 0x3f)) >> (uVar12 & 0x3f));
                      }
                      else {
                        local_118 = (undefined1 *)*puVar9;
                      }
                    }
                    else {
LAB_0087db28:
                      local_108 = 1;
                    }
                  }
                  else {
                    if (*(short *)(lVar15 + 0x18) != 0x36) goto LAB_0087da7c;
                    lVar8 = *(long *)(*(long *)(lVar15 + 0x20) + 0x28);
                    sVar2 = *(short *)(lVar8 + 0x18);
                    if ((sVar2 != 10) && (sVar2 != 0x21)) goto LAB_0087db28;
                    lVar8 = *(long *)(lVar8 + 0x50);
                    uVar1 = *(uint *)(lVar8 + 0x20);
                    plVar10 = *(long **)(lVar8 + 0x18);
                    if (uVar1 < 0x41) {
                      uVar12 = (ulong)(0x40 - uVar1);
                      lVar8 = ((long)plVar10 << (uVar12 & 0x3f)) >> (uVar12 & 0x3f);
                    }
                    else {
                      lVar8 = *plVar10;
                    }
                    local_118 = (undefined1 *)-lVar8;
                  }
                  pcVar16 = *(code **)(*plVar17 + 800);
                  uVar11 = FUN_00a4f330(*(undefined8 *)(lVar13 + 0x20));
                  uVar14 = FUN_00b44b98(&local_170,*(undefined8 *)(lVar13 + 0x30));
                  cVar6 = (*pcVar16)(plVar17,uVar11,&local_120,uVar14,uVar7,0);
                  if (cVar6 == '\0') {
                    bVar4 = true;
                  }
                }
                lVar19 = *(long *)(lVar19 + 0x20);
              } while (lVar19 != 0);
              if (!bVar4) goto LAB_0087d890;
            }
          }
          local_110 = 0x20;
          local_10c = 0;
          local_108 = local_108 & 0xffffffff00000000;
          local_168 = 0x800000000;
          local_170 = auStack_160;
          local_120 = auStack_100;
          local_118 = auStack_100;
          FUN_008306f4(&local_190,&local_120,lVar21);
          local_190 = param_2;
          if (local_168._4_4_ <= (uint)local_168) {
            FUN_00ffe354(&local_170,auStack_160,0,8);
          }
          *(undefined ***)(local_170 + (ulong)(uint)local_168 * 8) = local_190;
          local_168._0_4_ = (uint)local_168 + 1;
          local_190 = ppuVar20;
          if (local_168._4_4_ <= (uint)local_168) {
            FUN_00ffe354(&local_170,auStack_160,0,8);
          }
          *(undefined ***)(local_170 + (ulong)(uint)local_168 * 8) = local_190;
          local_168 = CONCAT44(local_168._4_4_,(uint)local_168 + 1);
          cVar6 = FUN_00867bdc(param_2,&local_120,&local_170,0);
          if (cVar6 == '\0') {
            cVar6 = FUN_00867bdc(ppuVar20,&local_120,&local_170,0);
            if (cVar6 == '\0') {
              local_178 = param_1;
              if (bVar3) {
                local_190 = (undefined **)param_2[8];
                lVar21 = *param_1;
                FUN_00620e6c(&local_190);
                local_188 = CONCAT44(local_188._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
                uVar11 = FUN_007d5534(lVar21,param_2,0,&local_190,local_1b0,
                                      CONCAT44(uStack_1a4,local_1a8),local_1a0,
                                      CONCAT44(uStack_194,local_198),local_1b4);
                if (local_190 != (undefined **)0x0) {
                  FUN_00ef1b74(&local_190);
                }
                FUN_007a21bc(&PTR_s_dagcombine_013ba800);
                FUN_008648d0();
                local_180 = *param_1;
                local_188 = *(undefined8 *)(local_180 + 0x280);
                *(undefined ****)(local_180 + 0x280) = &local_190;
                local_190 = &PTR_LAB_013a4e40;
                FUN_007ecae0(*param_1,param_2,0,uVar11,0);
                FUN_007ecae0(*param_1,param_2,1,uVar11,2);
                FUN_0087d5a0(param_1,param_2);
                lVar21 = *param_1;
                uVar14 = 1;
              }
              else {
                local_190 = (undefined **)param_2[8];
                lVar21 = *param_1;
                FUN_00620e6c(&local_190);
                local_188 = CONCAT44(local_188._4_4_,*(undefined4 *)((long)param_2 + 0x3c));
                uVar11 = FUN_007d496c(lVar21,param_2,0,&local_190,local_1b0,
                                      CONCAT44(uStack_1a4,local_1a8),local_1a0,
                                      CONCAT44(uStack_194,local_198),local_1b4);
                if (local_190 != (undefined **)0x0) {
                  FUN_00ef1b74(&local_190);
                }
                FUN_007a21bc(&PTR_s_dagcombine_013ba800);
                FUN_008648d0();
                local_180 = *param_1;
                local_188 = *(undefined8 *)(local_180 + 0x280);
                *(undefined ****)(local_180 + 0x280) = &local_190;
                local_190 = &PTR_LAB_013a4e40;
                FUN_007ecae0(*param_1,param_2,0,uVar11,1);
                FUN_0087d5a0(param_1,param_2);
                lVar21 = *param_1;
                uVar14 = 0;
              }
              FUN_007ecae0(lVar21,ppuVar20,0,uVar11,uVar14);
              FUN_0087d5a0(param_1,ppuVar20);
              *(undefined8 *)(local_180 + 0x280) = local_188;
              if (local_170 != auStack_160) {
                free(local_170);
              }
              if (local_120 == local_118) {
                return cVar5;
              }
              free(local_118);
              return cVar5;
            }
          }
          if (local_170 != auStack_160) {
            free(local_170);
          }
          if (local_120 != local_118) {
            free(local_118);
          }
        }
      }
LAB_0087d890:
      lVar18 = *(long *)(lVar18 + 0x20);
    } while (lVar18 != 0);
  }
  return '\0';
}

