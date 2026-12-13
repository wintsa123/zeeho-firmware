// 功能：功能未能确认；可见对 sprintf、strlen 的调用。
// rea decompile_all
// name: FUN_01086b28
// address: 0x1086b28
// body: available
// range: 0x1086b28-0x1086ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01086b28(long param_1,uint param_2,undefined8 *param_3,int param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  long lVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  char *pcVar11;
  size_t sVar12;
  char local_20 [32];
  
  if (param_3 != (undefined8 *)0x0) {
    iVar3 = *(int *)(param_1 + 0x130);
    while (iVar3 == 0) {
      if (*(int *)(param_3 + 2) == 0) {
        piVar7 = (int *)param_3[1];
        iVar3 = *piVar7;
        if ((param_4 != 0) || (4 < iVar3 - 0x1cU)) {
          *(undefined4 *)(param_3 + 2) = 1;
          uVar8 = *(undefined8 *)(param_1 + 0x120);
          *(undefined8 *)(param_1 + 0x120) = param_3[3];
          if (iVar3 == 0x29) {
            FUN_01087178(param_1,param_2,piVar7 + 4,*param_3);
            *(undefined8 *)(param_1 + 0x120) = uVar8;
            return;
          }
          if (iVar3 == 0x2a) {
            FUN_01086ee8(param_1,param_2,piVar7 + 2,*param_3);
            *(undefined8 *)(param_1 + 0x120) = uVar8;
            return;
          }
          if (iVar3 == 2) {
            uVar9 = *(undefined8 *)(param_1 + 0x128);
            *(undefined8 *)(param_1 + 0x128) = 0;
            FUN_0108335c(param_1,param_2,*(undefined8 *)(piVar7 + 2));
            *(undefined8 *)(param_1 + 0x128) = uVar9;
            if ((param_2 >> 2 & 1) == 0) {
              puVar10 = &DAT_01290d58;
              lVar4 = *(long *)(param_1 + 0x100);
              do {
                uVar1 = *puVar10;
                if (lVar4 == 0xff) {
                  *(undefined1 *)(param_1 + 0xff) = 0;
                  (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
                  lVar6 = 1;
                  lVar4 = 0;
                  *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
                }
                else {
                  lVar6 = lVar4 + 1;
                }
                *(long *)(param_1 + 0x100) = lVar6;
                puVar10 = puVar10 + 1;
                *(undefined1 *)(param_1 + lVar4) = uVar1;
                *(undefined1 *)(param_1 + 0x108) = uVar1;
                lVar4 = lVar6;
              } while (puVar10 != &DAT_01290d5a);
            }
            else {
              lVar4 = *(long *)(param_1 + 0x100);
              if (lVar4 == 0xff) {
                *(undefined1 *)(param_1 + 0xff) = 0;
                (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
                lVar6 = 1;
                lVar4 = 0;
                *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
              }
              else {
                lVar6 = lVar4 + 1;
              }
              *(long *)(param_1 + 0x100) = lVar6;
              *(undefined1 *)(param_1 + lVar4) = 0x2e;
              *(undefined1 *)(param_1 + 0x108) = 0x2e;
            }
            piVar7 = *(int **)(param_3[1] + 0x10);
            iVar3 = *piVar7;
            if (iVar3 != 0x45) goto LAB_01086d14;
            pcVar11 = "{default arg#";
            lVar4 = *(long *)(param_1 + 0x100);
            do {
              cVar2 = *pcVar11;
              if (lVar4 == 0xff) {
                *(undefined1 *)(param_1 + 0xff) = 0;
                (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
                lVar6 = 1;
                lVar4 = 0;
                *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
              }
              else {
                lVar6 = lVar4 + 1;
              }
              *(long *)(param_1 + 0x100) = lVar6;
              pcVar11 = pcVar11 + 1;
              *(char *)(param_1 + lVar4) = cVar2;
              *(char *)(param_1 + 0x108) = cVar2;
              lVar4 = lVar6;
            } while (pcVar11 != "");
            sVar12 = 0;
            sprintf(local_20,"%ld",(long)(piVar7[4] + 1));
            sVar5 = strlen(local_20);
            lVar4 = *(long *)(param_1 + 0x100);
            lVar6 = lVar4;
            if (sVar5 != 0) {
              do {
                cVar2 = local_20[sVar12];
                if (lVar6 == 0xff) {
                  *(undefined1 *)(param_1 + 0xff) = 0;
                  (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
                  lVar4 = 1;
                  lVar6 = 0;
                  *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
                }
                else {
                  lVar4 = lVar6 + 1;
                }
                *(long *)(param_1 + 0x100) = lVar4;
                sVar12 = sVar12 + 1;
                *(char *)(param_1 + lVar6) = cVar2;
                *(char *)(param_1 + 0x108) = cVar2;
                lVar6 = lVar4;
              } while (sVar12 != sVar5);
            }
            puVar10 = &DAT_013189a0;
            do {
              uVar1 = *puVar10;
              if (lVar4 == 0xff) {
                *(undefined1 *)(param_1 + 0xff) = 0;
                (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
                lVar6 = 1;
                lVar4 = 0;
                *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
              }
              else {
                lVar6 = lVar4 + 1;
              }
              *(long *)(param_1 + 0x100) = lVar6;
              puVar10 = puVar10 + 1;
              *(undefined1 *)(param_1 + lVar4) = uVar1;
              *(undefined1 *)(param_1 + 0x108) = uVar1;
              lVar4 = lVar6;
            } while (puVar10 != &UNK_013189a3);
            do {
              piVar7 = *(int **)(piVar7 + 2);
              iVar3 = *piVar7;
LAB_01086d14:
            } while (iVar3 - 0x1cU < 5);
            FUN_0108335c(param_1,param_2,piVar7);
            *(undefined8 *)(param_1 + 0x120) = uVar8;
            return;
          }
          FUN_010864c0(param_1,param_2);
          *(undefined8 *)(param_1 + 0x120) = uVar8;
        }
      }
      param_3 = (undefined8 *)*param_3;
      if (param_3 == (undefined8 *)0x0) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x130);
    }
  }
  return;
}

