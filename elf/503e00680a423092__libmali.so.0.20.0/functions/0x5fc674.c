// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_005fc674
// address: 0x5fc674
// body: available
// range: 0x5fc674-0x5fca3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fc674(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char *pcVar3;
  code *pcVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  int iVar19;
  long *plVar20;
  long *plVar21;
  undefined8 local_28;
  long local_20;
  long *local_18;
  undefined8 local_10;
  
  puVar13 = *(undefined8 **)(param_1 + 0xfb0);
  puVar1 = puVar13 + (ulong)*(uint *)(param_1 + 0xfb8) * 2;
  if (puVar13 != puVar1) {
    do {
      plVar21 = (long *)*puVar13;
      lVar12 = *(long *)(param_2 + 0x118);
      lVar15 = *(long *)(param_2 + 0x18);
      iVar19 = (int)plVar21[3];
      plVar16 = (long *)*plVar21;
      plVar14 = plVar16 + *(uint *)(plVar21 + 1);
      lVar10 = lVar15 + (ulong)*(uint *)(lVar12 + (long)iVar19 * 4) * 0x18;
      if (plVar16 == plVar14) {
LAB_005fc7c4:
        lVar10 = *(long *)(param_1 + 8);
        if (*(char *)((long)plVar21 + 0x25) == '\0') {
          uVar18 = (undefined4)plVar21[3];
          uVar17 = *(undefined8 *)
                    (lVar15 + (ulong)*(uint *)(lVar12 + (long)*(int *)(plVar16[-1] + 0x18) * 4) *
                              0x18);
          goto LAB_005fc768;
        }
        iVar19 = (int)(*(long *)(lVar10 + 0x60) - *(long *)(lVar10 + 0x58) >> 3);
        if (iVar19 != 0) {
          local_28 = FUN_005f850c(*(ulong *)(lVar10 + 0x18) & 0xfffffffffffffff8);
          uVar17 = FUN_005f850c(*(ulong *)(*(long *)(param_1 + 8) + 0x18) & 0xfffffffffffffff8);
          lVar10 = FUN_006b0650();
          local_20 = param_1;
          local_18 = plVar21;
          local_10 = uVar17;
          if (lVar10 == 0) {
LAB_005fc940:
            FUN_005fc650(&local_20);
          }
          else {
            cVar5 = FUN_005f5eb8(lVar10,9,1);
            if (cVar5 == '\0') {
              cVar5 = FUN_005f5eb8(lVar10,5,1);
              if (cVar5 != '\0') goto LAB_005fc940;
              pcVar11 = *(char **)(lVar10 + 0x28);
              pcVar3 = pcVar11 + (ulong)*(uint *)(lVar10 + 0x30) * 0x20;
              if (pcVar11 == pcVar3) {
LAB_005fc930:
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0x5fc93c);
                (*pcVar4)();
              }
              cVar5 = *pcVar11;
              while (cVar5 != '\x04') {
                pcVar11 = pcVar11 + 0x20;
                if (pcVar3 == pcVar11) goto LAB_005fc930;
                cVar5 = *pcVar11;
              }
              FUN_005fb414(param_1,(int)plVar21[3],*(undefined8 *)(*(long *)(pcVar11 + 0x10) + 0x20)
                           ,uVar17);
              bVar6 = FUN_005f5eb8(lVar10,8,1);
              bVar7 = FUN_005f5eb8(lVar10,6,1);
              bVar8 = FUN_005f5eb8(lVar10,9,1);
              if (bVar8 < (bVar7 & bVar6)) {
                if (iVar19 == 2) {
                  FUN_005f87e0(&local_28);
                  uVar17 = local_28;
                  lVar10 = FUN_006b0650(local_28);
                  pcVar11 = *(char **)(lVar10 + 0x28);
                  pcVar3 = pcVar11 + (ulong)*(uint *)(lVar10 + 0x30) * 0x20;
                  if (pcVar11 == pcVar3) goto LAB_005fc930;
                  cVar5 = *pcVar11;
                  while (cVar5 != '\x04') {
                    pcVar11 = pcVar11 + 0x20;
                    if (pcVar3 == pcVar11) goto LAB_005fc930;
                    cVar5 = *pcVar11;
                  }
                  FUN_005fb414(param_1,(int)plVar21[3],
                               *(undefined8 *)(*(long *)(pcVar11 + 0x10) + 0x20),uVar17);
                }
              }
              else if (iVar19 == 2) goto LAB_005fc940;
            }
            else {
              plVar14 = *(long **)(*(long *)(param_1 + 8) + 0x58);
              plVar16 = *(long **)(*(long *)(param_1 + 8) + 0x60);
              if (plVar14 != plVar16) {
                do {
                  plVar20 = plVar14 + 1;
                  FUN_005fb414(param_1,(int)plVar21[3],*(undefined8 *)(*plVar14 + 0x20),uVar17);
                  plVar14 = plVar20;
                } while (plVar16 != plVar20);
              }
            }
          }
        }
      }
      else {
        lVar9 = *plVar16;
        if (*(char *)(lVar9 + 0x24) == '\0') {
LAB_005fc800:
          uVar17 = *(undefined8 *)(lVar9 + 0x18);
          FUN_005f6280(&local_20,uVar17);
          FUN_005fb414(param_1,iVar19,uVar17,local_20);
          goto LAB_005fc784;
        }
        while( true ) {
          plVar16 = plVar16 + 1;
          puVar2 = (undefined8 *)
                   (lVar15 + (ulong)*(uint *)(lVar12 + (long)*(int *)(lVar9 + 0x18) * 4) * 0x18);
          cVar5 = FUN_005f7558(param_2,lVar10,puVar2,param_3,param_4);
          if (cVar5 == '\0') break;
          if (plVar16 == plVar14) {
            lVar12 = *(long *)(param_2 + 0x118);
            lVar15 = *(long *)(param_2 + 0x18);
            plVar16 = (long *)(*plVar21 + (ulong)*(uint *)(plVar21 + 1) * 8);
            goto LAB_005fc7c4;
          }
          lVar9 = *plVar16;
          if (*(char *)(lVar9 + 0x24) == '\0') {
            iVar19 = (int)plVar21[3];
            goto LAB_005fc800;
          }
          lVar12 = *(long *)(param_2 + 0x118);
          lVar15 = *(long *)(param_2 + 0x18);
        }
        uVar17 = *puVar2;
        uVar18 = (undefined4)plVar21[3];
LAB_005fc768:
        FUN_005f6280(&local_20,uVar17);
        FUN_005fb414(param_1,uVar18,uVar17,local_20);
      }
LAB_005fc784:
      puVar13 = puVar13 + 2;
    } while (puVar1 != puVar13);
  }
  return;
}

