// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_0062c7fc
// address: 0x62c7fc
// body: available
// range: 0x62c7fc-0x62cba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0062cb98) */

undefined1  [16] FUN_0062c7fc(long param_1,uint param_2,long param_3,char param_4)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined ***pppuVar9;
  undefined **ppuVar10;
  uint uVar11;
  undefined8 *puVar12;
  int *piVar13;
  undefined8 *puVar14;
  int iVar15;
  char *pcVar16;
  undefined8 uVar17;
  char *__s;
  undefined **__dest;
  undefined1 auVar18 [16];
  undefined1 *local_50;
  ulong local_48 [2];
  undefined4 local_38;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined **local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  undefined1 **local_8;
  
  if ((DAT_013e3eb8 != '\0') && (lVar6 = FUN_006ccf80(), param_1 == lVar6)) {
    iVar4 = 0;
    if (param_4 == '\0') {
      iVar4 = 4;
    }
    uVar17 = *(undefined8 *)(**(long **)(param_3 + 0x20) + 0x28);
    uVar1 = iVar4 + param_2 * 8;
    local_30 = (undefined **)0x12110b0;
    local_20 = CONCAT62(local_20._2_6_,0x100);
    local_20 = CONCAT71(local_20._1_7_,3);
    uVar7 = FUN_00efdacc(uVar17,&local_30);
    iVar4 = FUN_00ef12d0();
    if (iVar4 != 0) {
      iVar15 = 0;
      do {
        lVar6 = FUN_00ef12dc(uVar7,iVar15);
        plVar8 = (long *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8);
        puVar12 = *(undefined8 **)(*(long *)(plVar8[3] + 0x80) + 0x18);
        if (0x40 < *(uint *)(*(long *)(plVar8[3] + 0x80) + 0x20)) {
          puVar12 = (undefined8 *)*puVar12;
        }
        puVar14 = *(undefined8 **)(*(long *)(plVar8[2] + 0x80) + 0x18);
        if (0x40 < *(uint *)(*(long *)(plVar8[2] + 0x80) + 0x20)) {
          puVar14 = (undefined8 *)*puVar14;
        }
        uVar11 = (uint)puVar12;
        iVar15 = iVar15 + 1;
        if ((uVar11 <= uVar1) && (uVar1 < uVar11 + (int)puVar14)) {
          lVar6 = *(long *)(plVar8[1] + 0x80);
          if (*(uint *)(lVar6 + 0x20) < 0x41) {
            iVar4 = (int)*(undefined8 *)(lVar6 + 0x18);
          }
          else {
            iVar4 = (int)**(undefined8 **)(lVar6 + 0x18);
          }
          pcVar16 = (char *)FUN_00ef0c6c(*(undefined8 *)
                                          (*plVar8 + (ulong)*(uint *)(*plVar8 + 8) * -8));
          if (pcVar16 != (char *)0x0) {
            __s = *(char **)(param_1 + (ulong)param_2 * 8);
            local_8 = &local_50;
            local_10 = 1;
            local_18 = 0;
            local_20 = 0;
            local_50 = &DAT_0140e830;
            local_28 = 0;
            local_30 = &PTR_FUN_01396850;
            pppuVar9 = &local_30;
            if ((__s != (char *)0x0) && (sVar5 = strlen(__s), sVar5 != 0)) {
              pppuVar9 = (undefined ***)FUN_0101f278(&local_30,__s,sVar5);
              if (pppuVar9[3] != pppuVar9[2]) {
                *(char *)pppuVar9[3] = '_';
                __dest = (undefined **)((long)pppuVar9[3] + 1);
                pppuVar9[3] = __dest;
                goto LAB_0062c9e8;
              }
            }
            pppuVar9 = (undefined ***)FUN_0101f278(pppuVar9,"_",1);
            __dest = pppuVar9[3];
LAB_0062c9e8:
            sVar5 = strlen(pcVar16);
            ppuVar10 = pppuVar9[2];
            if ((ulong)((long)ppuVar10 - (long)__dest) < sVar5) {
              pppuVar9 = (undefined ***)FUN_0101f278(pppuVar9,pcVar16,sVar5);
              __dest = pppuVar9[3];
              ppuVar10 = pppuVar9[2];
            }
            else if (sVar5 != 0) {
              memcpy(__dest,pcVar16,sVar5);
              ppuVar10 = pppuVar9[2];
              __dest = (undefined **)((long)pppuVar9[3] + sVar5);
              pppuVar9[3] = __dest;
            }
            if (ppuVar10 == __dest) {
              pppuVar9 = (undefined ***)FUN_0101f278(pppuVar9,"_",1);
            }
            else {
              *(char *)__dest = '_';
              pppuVar9[3] = (undefined **)((long)pppuVar9[3] + 1);
            }
            local_48[1] = 0;
            local_34 = 1;
            local_38 = 4;
            local_33 = 0;
            local_32 = 1;
            local_48[0] = (ulong)((uVar1 - uVar11) + iVar4);
            FUN_01020520(pppuVar9,local_48);
            if (local_18 != local_28) {
              FUN_0101f120(&local_30);
            }
            FUN_00efdc1c(uVar17,*local_8,*(undefined8 *)(*local_8 + -0x18));
            auVar18 = FUN_00ef12ec();
            FUN_0101eb04(&local_30);
            if ((allocator *)(local_50 + -0x18) ==
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              return auVar18;
            }
            piVar13 = (int *)(local_50 + -8);
            do {
              iVar4 = *piVar13;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar13,0x10);
              if (bVar3) {
                *piVar13 = iVar4 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar4 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_50 + -0x18));
              return auVar18;
            }
            return auVar18;
          }
          break;
        }
      } while (iVar15 != iVar4);
    }
  }
  pcVar16 = *(char **)(param_1 + (ulong)param_2 * 8);
  if (pcVar16 == (char *)0x0) {
    sVar5 = 0;
  }
  else {
    sVar5 = strlen(pcVar16);
  }
  auVar18._8_8_ = sVar5;
  auVar18._0_8_ = pcVar16;
  return auVar18;
}

