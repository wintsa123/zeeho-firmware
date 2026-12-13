// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_01009828
// address: 0x1009828
// body: available
// range: 0x1009828-0x1009c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01009a18) */
/* WARNING: Removing unreachable block (ram,0x01009ba4) */
/* WARNING: Removing unreachable block (ram,0x01009b68) */
/* WARNING: Removing unreachable block (ram,0x01009b7c) */
/* WARNING: Removing unreachable block (ram,0x01009b84) */
/* WARNING: Removing unreachable block (ram,0x01009bb8) */
/* WARNING: Removing unreachable block (ram,0x01009bcc) */
/* WARNING: Removing unreachable block (ram,0x01009be0) */
/* WARNING: Removing unreachable block (ram,0x01009b98) */

char * FUN_01009828(long param_1,long param_2,char *param_3)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  char cVar4;
  size_t __n;
  allocator *paVar5;
  int *piVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  if (DAT_013fb370 == 0) {
    FUN_00ff43a4(&DAT_013fb370,FUN_007110ac,FUN_00711088);
  }
  lVar3 = DAT_013fb370;
  cVar4 = FUN_01007bf8();
  if (cVar4 == '\0') {
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  else {
    FUN_00ff5320(lVar3);
  }
  FUN_010096c0(param_1);
  puVar10 = *(undefined8 **)(param_1 + 0x20);
  puVar8 = *(undefined8 **)(param_1 + 0x18);
  if (puVar8 != puVar10) {
    if (param_3 != (char *)0x0) goto LAB_010098d8;
    while( true ) {
      FUN_010091c0(*puVar8,param_1,param_2,puVar8,".wall");
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
        FUN_0101f278(param_2,&DAT_0130d708,2);
      }
      else {
        **(undefined2 **)(param_2 + 0x18) = 0xa2c;
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
      }
      FUN_010091c0(puVar8[1],param_1,param_2,puVar8,".user");
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
        FUN_0101f278(param_2,&DAT_0130d708,2);
      }
      else {
        **(undefined2 **)(param_2 + 0x18) = 0xa2c;
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
      }
      FUN_010091c0(puVar8[2],param_1,param_2,puVar8,".sys");
      if (puVar8[3] != 0) {
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
          FUN_0101f278(param_2,&DAT_0130d708,2);
        }
        else {
          **(undefined2 **)(param_2 + 0x18) = 0xa2c;
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
        }
        FUN_010091c0((double)(long)puVar8[3],param_1,param_2,puVar8,&LAB_0130d970);
      }
      param_3 = ",\n";
      puVar8 = puVar8 + 6;
      if (puVar10 == puVar8) break;
LAB_010098d8:
      __n = strlen(param_3);
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < __n) {
        FUN_0101f278(param_2,param_3,__n);
      }
      else if (__n != 0) {
        memcpy(*(void **)(param_2 + 0x18),param_3,__n);
        *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + __n;
      }
    }
    param_3 = ",\n";
    puVar8 = *(undefined8 **)(param_1 + 0x18);
    puVar10 = *(undefined8 **)(param_1 + 0x20);
    if (puVar10 != puVar8) {
      puVar9 = puVar8;
LAB_01009a3c:
      do {
        paVar5 = (allocator *)(puVar9[5] + -0x18);
        if (paVar5 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_01009a1c:
          lVar7 = puVar9[4];
        }
        else {
          piVar6 = (int *)(puVar9[5] + -8);
          do {
            iVar1 = *piVar6;
            cVar4 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar2) {
              *piVar6 = iVar1 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (0 < iVar1) goto LAB_01009a1c;
          std::string::_Rep::_M_destroy(paVar5);
          lVar7 = puVar9[4];
        }
        if ((allocator *)(lVar7 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar6 = (int *)(lVar7 + -8);
          do {
            iVar1 = *piVar6;
            cVar4 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar2) {
              *piVar6 = iVar1 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar1 < 1) {
            puVar9 = puVar9 + 6;
            std::string::_Rep::_M_destroy((allocator *)(lVar7 + -0x18));
            if (puVar9 == puVar10) break;
            goto LAB_01009a3c;
          }
        }
        puVar9 = puVar9 + 6;
      } while (puVar9 != puVar10);
      param_3 = ",\n";
      puVar10 = puVar8;
    }
  }
  *(undefined8 **)(param_1 + 0x20) = puVar10;
  cVar4 = FUN_01007bf8();
  if (cVar4 == '\0') {
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + -1;
    return param_3;
  }
  FUN_00ff533c(lVar3);
  return param_3;
}

