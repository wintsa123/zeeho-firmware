// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00dd8d60
// address: 0xdd8d60
// body: available
// range: 0xdd8d60-0xdd935f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 **
FUN_00dd8d60(long param_1,undefined8 **param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,long *param_6)

{
  undefined8 **ppuVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 **ppuVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 **ppuVar13;
  long *plVar14;
  ulong local_e0;
  long local_d8;
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8;
  undefined1 local_a7;
  undefined8 **local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 ***local_80;
  uint local_78;
  undefined4 local_74;
  undefined8 **local_70 [4];
  undefined8 **local_50;
  undefined8 local_48;
  undefined1 local_40;
  undefined1 local_3f;
  
  local_80 = local_70;
  local_98 = *(undefined8 *)(param_1 + 8);
  local_88 = *(undefined8 *)(param_1 + 0x18);
  local_90 = 0;
  local_74 = 4;
  if (0x17 < *(byte *)(param_2 + 2)) {
    local_70[0] = param_2;
    local_50 = param_2;
  }
  local_78 = (uint)(0x17 < *(byte *)(param_2 + 2));
  local_a0 = param_2;
  cVar3 = FUN_00dd8c04(&local_a0,param_3,param_4,param_5,1);
  if (cVar3 == '\0') {
    ppuVar8 = local_a0;
    goto LAB_00dd8e00;
  }
  bVar2 = *(byte *)(param_2 + 2);
  if (0x17 < bVar2) {
    if (bVar2 - 0x3d < 0xd) {
      cVar3 = FUN_00e450a0(param_2,0,0);
      if ((cVar3 != '\0') &&
         (lVar6 = FUN_00dd8d60(param_1,param_2[-3],param_3,param_4,param_5,param_6), lVar6 != 0)) {
        bVar2 = *(byte *)(param_2 + 2);
        puVar12 = *param_2;
        local_b8 = FUN_00f0c9c8(param_2);
        local_50 = (undefined8 **)local_b8;
        local_40 = 5;
        local_48 = ".phi.trans.insert";
        local_3f = 3;
        uVar7 = FUN_00e7d0bc(param_4);
        ppuVar8 = (undefined8 **)FUN_00ed54bc(bVar2 - 0x18,lVar6,puVar12,&local_50,uVar7);
        local_50 = (undefined8 **)param_2[6];
        if (local_50 == (undefined8 **)0x0) {
          if ((undefined8 ***)(ppuVar8 + 6) != &local_50) goto LAB_00dd8f1c;
        }
        else {
          FUN_00ef4498(&local_50,local_50,2);
          if ((undefined8 ***)(ppuVar8 + 6) == &local_50) {
            if (local_50 != (undefined8 **)0x0) {
              FUN_00ef1b74(ppuVar8 + 6);
            }
          }
          else {
LAB_00dd8f1c:
            ppuVar1 = ppuVar8 + 6;
            if (*ppuVar1 != (undefined8 *)0x0) {
              FUN_00ef1b74(ppuVar1);
            }
            ppuVar8[6] = local_50;
            if (local_50 != (undefined8 **)0x0) {
              FUN_00ef4ba0(&local_50,local_50,ppuVar1);
            }
          }
        }
        uVar4 = *(uint *)(param_6 + 1);
        local_50 = ppuVar8;
        if (*(uint *)((long)param_6 + 0xc) <= uVar4) {
          FUN_00ffe354(param_6,param_6 + 2,0,8);
          uVar4 = *(uint *)(param_6 + 1);
        }
        *(undefined8 ***)(*param_6 + (ulong)uVar4 * 8) = local_50;
        *(int *)(param_6 + 1) = (int)param_6[1] + 1;
        goto LAB_00dd8e00;
      }
    }
    else if (bVar2 == 0x39) {
      puVar12 = param_2[5];
      local_e0 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
      local_48 = (char *)0x800000000;
      iVar10 = (int)local_e0;
      local_50 = (undefined8 **)&local_40;
      if (iVar10 == 0) {
        local_d8 = 0;
        lVar6 = -1;
LAB_00dd90a0:
        ppuVar1 = local_50;
        puVar12 = param_2[7];
        ppuVar13 = local_50 + 1;
        plVar14 = *local_50;
        local_c8 = FUN_00f0c9c8(param_2);
        local_a7 = 3;
        local_a8 = 5;
        local_b8._0_8_ = local_c8;
        local_b8._8_8_ = ".phi.trans.insert";
        uVar7 = FUN_00e7d0bc(param_4);
        if (puVar12 == (undefined8 *)0x0) {
          lVar11 = *plVar14;
          if (*(char *)(lVar11 + 8) == '\x10') {
            puVar12 = *(undefined8 **)(**(long **)(lVar11 + 0x10) + 0x18);
          }
          else {
            puVar12 = *(undefined8 **)(lVar11 + 0x18);
          }
        }
        ppuVar8 = (undefined8 **)FUN_00f0bbf8(0x48,local_e0);
        uVar9 = FUN_00ed321c(puVar12,ppuVar13,lVar6);
        lVar11 = *plVar14;
        if (*(char *)(lVar11 + 8) == '\x10') {
          lVar11 = **(long **)(lVar11 + 0x10);
        }
        uVar9 = FUN_00f09308(uVar9,*(uint *)(lVar11 + 8) >> 8);
        if (*(char *)(*plVar14 + 8) == '\x10') {
          uVar9 = FUN_00f08c08(uVar9,*(undefined4 *)(*plVar14 + 0x20));
        }
        else if (ppuVar13 != ppuVar13 + lVar6) {
          lVar11 = *ppuVar1[1];
          cVar3 = *(char *)(lVar11 + 8);
          ppuVar1 = ppuVar1 + 2;
          while (cVar3 != '\x10') {
            if (ppuVar13 + lVar6 == ppuVar1) goto LAB_00dd918c;
            lVar11 = **ppuVar1;
            ppuVar1 = ppuVar1 + 1;
            cVar3 = *(char *)(lVar11 + 8);
          }
          uVar9 = FUN_00f08c08(uVar9,*(undefined4 *)(lVar11 + 0x20));
        }
LAB_00dd918c:
        FUN_00ecda34(ppuVar8,uVar9,0x21,(undefined1 *)((long)ppuVar8 + local_d8),local_e0,uVar7);
        ppuVar8[7] = puVar12;
        puVar12 = (undefined8 *)FUN_00ed321c(puVar12,ppuVar13,lVar6);
        ppuVar8[8] = puVar12;
        FUN_00ed2fec(ppuVar8,plVar14,ppuVar13,lVar6,local_b8);
        local_b8._0_8_ = param_2[6];
        if ((undefined8 *)local_b8._0_8_ == (undefined8 *)0x0) {
          if (ppuVar8 + 6 != (undefined8 **)local_b8) goto LAB_00dd91fc;
        }
        else {
          FUN_00ef4498(local_b8,local_b8._0_8_,2);
          if (ppuVar8 + 6 == (undefined8 **)local_b8) {
            if ((undefined8 *)local_b8._0_8_ != (undefined8 *)0x0) {
              FUN_00ef1b74(local_b8);
            }
          }
          else {
LAB_00dd91fc:
            ppuVar1 = ppuVar8 + 6;
            if (*ppuVar1 != (undefined8 *)0x0) {
              FUN_00ef1b74(ppuVar1);
            }
            ppuVar8[6] = (undefined8 *)local_b8._0_8_;
            if ((undefined8 *)local_b8._0_8_ != (undefined8 *)0x0) {
              FUN_00ef4ba0(local_b8,local_b8._0_8_,ppuVar1);
            }
          }
        }
        uVar5 = FUN_00ed3574(param_2);
        FUN_00ed3554(ppuVar8,uVar5);
        uVar4 = *(uint *)(param_6 + 1);
        local_b8._0_8_ = ppuVar8;
        if (*(uint *)((long)param_6 + 0xc) <= uVar4) {
          FUN_00ffe354(param_6,param_6 + 2,0,8);
          uVar4 = *(uint *)(param_6 + 1);
        }
        *(undefined8 *)(*param_6 + (ulong)uVar4 * 8) = local_b8._0_8_;
        *(int *)(param_6 + 1) = (int)param_6[1] + 1;
      }
      else {
        lVar6 = 0;
        while( true ) {
          lVar11 = lVar6 + local_e0 * -0x18;
          lVar6 = lVar6 + 0x18;
          local_b8._0_8_ =
               FUN_00dd8d60(param_1,*(undefined8 *)((long)param_2 + lVar11),puVar12,param_4,param_5,
                            param_6);
          ppuVar8 = (undefined8 **)0x0;
          if ((undefined8 **)local_b8._0_8_ == (undefined8 **)0x0) break;
          if (local_48._4_4_ <= (uint)local_48) {
            FUN_00ffe354(&local_50,&local_40,0,8);
          }
          local_50[(uint)local_48] = (undefined8 *)local_b8._0_8_;
          uVar4 = (uint)local_48 + 1;
          local_48 = (char *)CONCAT44(local_48._4_4_,uVar4);
          if (lVar6 == ((ulong)(iVar10 - 1) + 1) * 0x18) {
            lVar6 = (ulong)uVar4 - 1;
            uVar4 = (int)lVar6 + 1;
            local_e0 = (ulong)uVar4;
            local_d8 = (ulong)uVar4 * -0x18;
            goto LAB_00dd90a0;
          }
          local_e0 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
        }
      }
      if (local_50 != (undefined8 **)&local_40) {
        free(local_50);
      }
      goto LAB_00dd8e00;
    }
  }
  ppuVar8 = (undefined8 **)0x0;
LAB_00dd8e00:
  if (local_80 != local_70) {
    free(local_80);
  }
  return ppuVar8;
}

