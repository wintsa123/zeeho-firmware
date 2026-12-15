// 功能：功能未能确认；可见将 0 写入 lVar14 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_009c2304
// address: 0x9c2304
// body: available
// range: 0x9c2304-0x9c2923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_009c2304(long *param_1,long *param_2)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  void *pvVar8;
  ulong uVar9;
  ulong *puVar10;
  int iVar11;
  void **ppvVar12;
  ulong *puVar13;
  long lVar14;
  long *plVar15;
  void **ppvVar16;
  long lVar17;
  void *local_58;
  undefined8 local_50;
  long *local_48;
  long local_40;
  void **local_38;
  void *local_30;
  undefined8 local_28;
  uint local_20;
  void **local_18;
  undefined8 *local_10;
  long **local_8;
  
  puVar13 = (ulong *)param_1[5];
  if ((((param_2 != (long *)0x0) && (*(code **)(*param_2 + 0x18) != (code *)&LAB_0062af30)) &&
      (cVar3 = (**(code **)(*param_2 + 0x18))(param_2), cVar3 != '\0')) && ((char)param_1[2] == 'M')
     ) {
LAB_009c2468:
    local_10 = &local_50;
    local_18 = &local_58;
    local_8 = &local_48;
    cVar3 = FUN_009beeac(&local_18,param_1);
    if (((cVar3 == '\0') || (local_40 = *local_48, *(char *)(local_40 + 8) != '\v')) ||
       ((local_48[5] != param_1[5] && ((local_48[1] == 0 || (*(long *)(local_48[1] + 8) != 0)))))) {
      return '\0';
    }
    uVar5 = FUN_00ecdb60(param_1);
    plVar6 = (long *)FUN_00ec6cdc(uVar5,0xd9,&local_40,1);
    plVar15 = local_48;
    if ((local_48[1] != 0) && (*(long *)(local_48[1] + 8) == 0)) {
      plVar15 = param_1;
    }
    local_38 = (void **)param_1[6];
    FUN_00620e6c(&local_38);
    local_28 = local_50;
    local_18 = (void **)0x1292738;
    local_8 = (long **)CONCAT62(local_8._2_6_,0x100);
    local_8 = (long **)CONCAT71(local_8._1_7_,3);
    local_30 = local_58;
    lVar14 = *(long *)(*plVar6 + 0x18);
    puVar7 = (undefined8 *)FUN_00f0bbf8(0x48,3);
    FUN_00ecda34(puVar7,**(undefined8 **)(lVar14 + 0x10),0x37,puVar7 + -9,3,plVar15);
    puVar7[7] = 0;
    FUN_00ed19b4(puVar7,lVar14,plVar6,&local_30,2,0,0,&local_18);
    local_18 = local_38;
    FUN_00620e6c(&local_18);
    FUN_008c080c(puVar7 + 6,&local_18);
    if (local_18 != (void **)0x0) {
      FUN_00ef1b74(&local_18);
    }
    local_18 = (void **)&DAT_01292748;
    local_8 = (long **)CONCAT62(local_8._2_6_,0x100);
    local_8 = (long **)CONCAT71(local_8._1_7_,3);
    local_30 = (void *)((ulong)local_30 & 0xffffffff00000000);
    lVar14 = FUN_00f0bbf8(0x58,1);
    uVar5 = FUN_00ed3fd0(*puVar7,&local_30,1);
    FUN_00ecda34(lVar14,uVar5,0x3f,lVar14 + -0x18,1,plVar15);
    FUN_00780f44(lVar14 + -0x18,puVar7);
    *(undefined4 *)(lVar14 + 0x40) = 0;
    *(undefined4 *)(lVar14 + 0x44) = 4;
    *(long *)(lVar14 + 0x38) = lVar14 + 0x48;
    FUN_00ed3f40(lVar14,&local_30,1,&local_18);
    local_18 = local_38;
    FUN_00620e6c(&local_18);
    FUN_008c080c(lVar14 + 0x30,&local_18);
    if (local_18 != (void **)0x0) {
      FUN_00ef1b74(&local_18);
    }
    local_18 = (void **)0x12b6978;
    local_30 = (void *)CONCAT44(local_30._4_4_,1);
    local_8 = (long **)CONCAT62(local_8._2_6_,0x100);
    local_8 = (long **)CONCAT71(local_8._1_7_,3);
    lVar4 = FUN_00f0bbf8(0x58,1);
    uVar5 = FUN_00ed3fd0(*puVar7,&local_30,1);
    FUN_00ecda34(lVar4,uVar5,0x3f,lVar4 + -0x18,1,plVar15);
    FUN_00780f44(lVar4 + -0x18,puVar7);
    *(undefined4 *)(lVar4 + 0x40) = 0;
    *(undefined4 *)(lVar4 + 0x44) = 4;
    *(long *)(lVar4 + 0x38) = lVar4 + 0x48;
    FUN_00ed3f40(lVar4,&local_30,1,&local_18);
    local_18 = local_38;
    FUN_00620e6c(&local_18);
    FUN_008c080c(lVar4 + 0x30,&local_18);
    if (local_18 != (void **)0x0) {
      FUN_00ef1b74(&local_18);
    }
    FUN_00f11284(param_1,lVar4);
    FUN_00f11284(local_48,lVar14);
    FUN_00ecdbac(param_1);
    FUN_00ecdbac(local_48);
    if (local_38 == (void **)0x0) {
      return cVar3;
    }
    FUN_00ef1b74(&local_38);
    return cVar3;
  }
  bVar1 = false;
  local_20 = 0;
  local_30 = (void *)0x0;
  local_28 = 0;
  if (param_1[1] != 0) {
    lVar14 = param_1[1];
    do {
      lVar4 = FUN_00f0b6b8(lVar14);
      lVar17 = *(long *)(lVar14 + 8);
      if ((*(char *)(lVar4 + 0x10) != 'N') &&
         (local_38 = *(void ***)(lVar4 + 0x28), (void **)puVar13 != local_38)) {
        if (local_20 == 0) {
LAB_009c288c:
          uVar2 = local_20 * 2;
LAB_009c2890:
          FUN_009c2168(&local_30,uVar2);
          FUN_009c02d0(&local_30,&local_38,&local_18);
          iVar11 = (int)local_28 + 1;
          ppvVar16 = local_18;
LAB_009c27ec:
          if (*ppvVar16 != (void *)0xfffffffffffffff8) {
            local_28._4_4_ = local_28._4_4_ + -1;
          }
          local_28 = CONCAT44(local_28._4_4_,iVar11);
          *ppvVar16 = local_38;
          ppvVar16[1] = (void *)0x0;
LAB_009c2810:
          lVar4 = FUN_00e7d2d4(local_38);
          local_8 = (long **)CONCAT62(local_8._2_6_,0x101);
          if (lVar4 == 0) {
            lVar4 = 0;
          }
          else {
            lVar4 = lVar4 + -0x18;
          }
          pvVar8 = (void *)FUN_00ed5c5c(*(byte *)(param_1 + 2) - 0x18,
                                        *(ushort *)((long)param_1 + 0x12) & 0x7fff,param_1[-6],
                                        param_1[-3],&local_18,lVar4);
          ppvVar16[1] = pvVar8;
          local_18 = (void **)param_1[6];
          FUN_00620e6c(&local_18);
          FUN_008c080c((long)pvVar8 + 0x30,&local_18);
          if (local_18 != (void **)0x0) {
            FUN_00ef1b74(&local_18);
          }
          pvVar8 = ppvVar16[1];
        }
        else {
          uVar9 = (ulong)(((uint)((ulong)local_38 >> 4) & 0xfffffff ^ (uint)local_38 >> 9) &
                         local_20 - 1);
          ppvVar12 = (void **)((long)local_30 + uVar9 * 0x10);
          puVar10 = *(ulong **)((long)local_30 + uVar9 * 0x10);
          ppvVar16 = ppvVar12;
          if (local_38 != (void **)puVar10) {
            if (puVar10 != (ulong *)0xfffffffffffffff8) {
              iVar11 = 1;
              ppvVar12 = (void **)0x0;
              do {
                uVar9 = (ulong)((int)uVar9 + iVar11 & local_20 - 1);
                if ((ppvVar12 == (void **)0x0) && (puVar10 == (ulong *)0xfffffffffffffff0)) {
                  ppvVar12 = ppvVar16;
                }
                iVar11 = iVar11 + 1;
                ppvVar16 = (void **)((long)local_30 + uVar9 * 0x10);
                puVar10 = *(ulong **)((long)local_30 + uVar9 * 0x10);
                if (local_38 == (void **)puVar10) goto LAB_009c23c8;
              } while (puVar10 != (ulong *)0xfffffffffffffff8);
              if (ppvVar12 == (void **)0x0) {
                ppvVar12 = ppvVar16;
              }
            }
            iVar11 = (int)local_28 + 1;
            if (local_20 * 3 <= (uint)(iVar11 * 4)) goto LAB_009c288c;
            ppvVar16 = ppvVar12;
            uVar2 = local_20;
            if ((local_20 - local_28._4_4_) - iVar11 <= local_20 >> 3) goto LAB_009c2890;
            goto LAB_009c27ec;
          }
LAB_009c23c8:
          pvVar8 = ppvVar16[1];
          if (pvVar8 == (void *)0x0) goto LAB_009c2810;
        }
        FUN_00780f44(lVar14,pvVar8);
        do {
          cVar3 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(0x13bab98,0x10);
          if (bVar1) {
            cVar3 = ExclusiveMonitorsStatus();
            DAT_013bab98 = DAT_013bab98 + 1;
          }
        } while (cVar3 != '\0');
        if (DAT_013bab9c == '\0') {
          FUN_01002ae4(&PTR_s_codegenprepare_013bab80);
        }
        bVar1 = true;
      }
      lVar14 = lVar17;
    } while (lVar17 != 0);
    if (param_1[1] != 0) {
      operator_delete(local_30);
      if (bVar1) {
        return '\x01';
      }
      goto LAB_009c2468;
    }
  }
  FUN_00ecdbac(param_1);
  operator_delete(local_30);
  return '\x01';
}

