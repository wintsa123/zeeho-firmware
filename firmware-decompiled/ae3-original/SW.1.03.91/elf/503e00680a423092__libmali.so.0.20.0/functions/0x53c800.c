// 功能：功能未能确认；可见将 0xffffffff 写入 lVar1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0053c800
// address: 0x53c800
// body: available
// range: 0x53c800-0x53cbdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0053c800(int *param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  long lVar1;
  uint *puVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  void *__s;
  long lVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  int *piVar12;
  long local_10;
  long local_8;
  
  if (((uint)((param_1[0x182] + 1) * 5) <= (uint)(*param_1 * 8)) &&
     (uVar11 = (param_1[0x182] + 1) * 2, uVar11 != 0)) {
    piVar12 = *(int **)(param_1 + 0x184);
    iVar5 = param_1[0x186];
    __s = (void *)(**(code **)(param_1 + 0x18a))
                            (*(undefined8 *)(param_1 + 0x188),(ulong)uVar11 * 0x30);
    *(void **)(param_1 + 0x184) = __s;
    if (__s == (void *)0x0) {
      *(int **)(param_1 + 0x184) = piVar12;
      return 2;
    }
    memset(__s,0,(ulong)uVar11 * 0x30);
    param_1[1] = 0;
    *param_1 = 0;
    param_1[0x182] = uVar11 - 1;
    param_1[0x186] = -1;
    param_1[0x187] = -1;
    if (iVar5 != -1) {
      do {
        lVar6 = (long)iVar5;
        if ((*(char **)(piVar12 + lVar6 * 0xc + 2) != (char *)0x0) &&
           (*(char **)(piVar12 + lVar6 * 0xc + 2) != "<dummy>")) {
          iVar4 = FUN_0053c380(param_1 + 0x182,param_1 + 0x184,piVar12 + lVar6 * 0xc + 2,
                               piVar12[lVar6 * 0xc]);
          lVar8 = *(long *)(param_1 + 0x184);
          iVar5 = piVar12[lVar6 * 0xc];
          lVar1 = lVar8 + (long)iVar4 * 0x30;
          uVar10 = *(undefined8 *)(piVar12 + lVar6 * 0xc + 6);
          lVar9 = *(long *)(piVar12 + lVar6 * 0xc + 10);
          pcVar7 = *(char **)(lVar1 + 8);
          if (pcVar7 == (char *)0x0) {
            *param_1 = *param_1 + 1;
            pcVar7 = *(char **)(lVar1 + 8);
          }
          if ((pcVar7 == (char *)0x0) || (pcVar7 == "<dummy>")) {
            param_1[1] = param_1[1] + 1;
            *(undefined4 *)(lVar1 + 0x20) = 0xffffffff;
            *(undefined4 *)(lVar1 + 0x24) = 0xffffffff;
            if (param_1[0x186] == -1) {
              param_1[0x186] = iVar4;
            }
            if (param_1[0x187] != -1) {
              *(int *)(*(long *)(param_1 + 0x184) + (long)param_1[0x187] * 0x30 + 0x20) = iVar4;
              *(int *)(lVar1 + 0x24) = param_1[0x187];
            }
            param_1[0x187] = iVar4;
          }
          uVar3 = *(undefined8 *)(piVar12 + lVar6 * 0xc + 4);
          *(undefined8 *)(lVar1 + 8) = *(undefined8 *)(piVar12 + lVar6 * 0xc + 2);
          *(undefined8 *)(lVar1 + 0x10) = uVar3;
          *(int *)(lVar8 + (long)iVar4 * 0x30) = iVar5;
          *(undefined8 *)(lVar1 + 0x18) = uVar10;
          if (lVar9 == 0) {
            *(undefined8 *)(lVar1 + 0x28) = 0;
          }
          else {
            *(undefined8 *)(lVar1 + 0x28) = *(undefined8 *)(piVar12 + lVar6 * 0xc + 2);
          }
        }
        iVar5 = piVar12[lVar6 * 0xc + 8];
      } while (iVar5 != -1);
    }
    if ((piVar12 != param_1 + 2) && (*(code **)(param_1 + 0x18c) != (code *)0x0)) {
      (**(code **)(param_1 + 0x18c))(piVar12);
    }
  }
  iVar5 = FUN_00540a00(param_2,&local_10);
  if (iVar5 == 0) {
    if (param_4 != '\0') {
      lVar6 = (**(code **)(param_1 + 0x18a))(*(undefined8 *)(param_1 + 0x188),local_8);
      if (lVar6 == 0) {
        return 2;
      }
      local_10 = FUN_0053e980(lVar6,local_8,param_2);
    }
    if (local_8 == 0) {
      uVar11 = 0x811c9dc5;
    }
    else {
      uVar11 = 0x811c9dc5;
      lVar6 = local_8;
      do {
        lVar6 = lVar6 + -1;
        uVar11 = (uVar11 ^ *(byte *)(local_10 + lVar6)) * 0x1000193;
      } while (lVar6 != 0);
    }
    iVar5 = FUN_0053c380(param_1 + 0x182,param_1 + 0x184,&local_10,uVar11);
    puVar2 = (uint *)(*(long *)(param_1 + 0x184) + (long)iVar5 * 0x30);
    pcVar7 = *(char **)(puVar2 + 2);
    if (((*(long *)(puVar2 + 10) != 0) && (pcVar7 != "<dummy>")) && (pcVar7 != (char *)0x0)) {
      if (*(code **)(param_1 + 0x18c) != (code *)0x0) {
        (**(code **)(param_1 + 0x18c))();
      }
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      puVar2 = (uint *)(*(long *)(param_1 + 0x184) + (long)iVar5 * 0x30);
      pcVar7 = *(char **)(puVar2 + 2);
    }
    if (pcVar7 == (char *)0x0) {
      *param_1 = *param_1 + 1;
      pcVar7 = *(char **)(puVar2 + 2);
    }
    if ((pcVar7 == (char *)0x0) || (pcVar7 == "<dummy>")) {
      param_1[1] = param_1[1] + 1;
      puVar2[8] = 0xffffffff;
      puVar2[9] = 0xffffffff;
      if (param_1[0x186] == -1) {
        param_1[0x186] = iVar5;
      }
      if (param_1[0x187] != -1) {
        *(int *)(*(long *)(param_1 + 0x184) + (long)param_1[0x187] * 0x30 + 0x20) = iVar5;
        puVar2[9] = param_1[0x187];
      }
      param_1[0x187] = iVar5;
    }
    *(long *)(puVar2 + 2) = local_10;
    *(long *)(puVar2 + 4) = local_8;
    *puVar2 = uVar11;
    *(undefined8 *)(puVar2 + 6) = param_3;
    if (param_4 != '\0') {
      *(long *)(puVar2 + 10) = local_10;
      return 0;
    }
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    uVar10 = 0;
  }
  else {
    uVar10 = 3;
  }
  return uVar10;
}

