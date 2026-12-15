// 功能：功能未能确认；可见对 qsort、memmove 的调用。
// rea decompile_all
// name: FUN_009b322c
// address: 0x9b322c
// body: available
// range: 0x9b322c-0x9b35ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009b322c(long *param_1,undefined8 param_2,long param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  void *pvVar6;
  ulong uVar7;
  long *plVar8;
  size_t __nmemb;
  long lVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  void *pvVar13;
  long *plVar14;
  uint uVar15;
  undefined8 uVar16;
  long local_18 [2];
  uint local_4;
  
  pvVar6 = (void *)*param_1;
  lVar11 = param_1[1];
  __nmemb = lVar11 - (long)pvVar6 >> 4;
  local_18[0] = param_3;
  if (1 < (long)__nmemb) {
    qsort(pvVar6,__nmemb,0x10,FUN_009abdf0);
    pvVar6 = (void *)*param_1;
    lVar11 = param_1[1];
  }
  uVar7 = lVar11 - (long)pvVar6;
  uVar16 = 0;
  do {
    if (uVar7 < 0x20) {
      return uVar16;
    }
    uVar1 = *(undefined4 *)(lVar11 + -0x10);
    uVar5 = FUN_009af11c(param_1,uVar1,param_4,param_2,local_18[0]);
    plVar14 = (long *)param_1[0xc];
    if (plVar14 == (long *)param_1[0xd]) {
LAB_009b34dc:
      FUN_009aca0c(param_1,uVar1,param_2,local_18[0]);
    }
    else {
      uVar7 = param_1[0xd] - (long)plVar14 >> 4;
      local_4 = (uint)uVar7;
      lVar11 = *(long *)(*(long *)(*(long *)(*param_1 + 8) + 0x38) + 0x148);
      if (uVar7 == 2) {
        cVar4 = FUN_00a2503c(*(undefined8 *)(*plVar14 + 8),*(undefined8 *)(plVar14[2] + 8));
        if (cVar4 == '\0') {
          plVar14 = (long *)param_1[0xc];
          lVar9 = param_1[0xd] - (long)plVar14;
LAB_009b3520:
          uVar7 = lVar9 >> 4;
          if (uVar7 == 2) {
            cVar4 = FUN_00a2503c(*(undefined8 *)(plVar14[2] + 8),*(undefined8 *)(*plVar14 + 8));
            if (cVar4 == '\0') {
              plVar14 = (long *)param_1[0xc];
              uVar7 = param_1[0xd] - (long)plVar14 >> 4;
            }
            else {
              plVar14 = (long *)param_1[0xc];
              if (*(long *)(*(long *)(*plVar14 + 8) + 0x20) == plVar14[1]) {
                local_4 = 0;
                uVar12 = 0;
                uVar7 = param_1[0xd] - (long)plVar14 >> 4;
                goto LAB_009b336c;
              }
              uVar7 = param_1[0xd] - (long)plVar14 >> 4;
            }
          }
          goto LAB_009b32f4;
        }
        plVar14 = (long *)param_1[0xc];
        if (*(long *)(*(long *)(plVar14[2] + 8) + 0x20) != plVar14[3]) {
          lVar9 = param_1[0xd] - (long)plVar14;
          goto LAB_009b3520;
        }
        local_4 = 1;
        uVar12 = 1;
        uVar7 = param_1[0xd] - (long)plVar14 >> 4;
      }
      else {
LAB_009b32f4:
        uVar15 = (uint)uVar7;
        if (uVar15 != 0) {
          plVar8 = plVar14 + 1;
          uVar12 = 0;
          uVar2 = 0;
          do {
            while( true ) {
              uVar10 = uVar2;
              lVar9 = *(long *)(plVar8[-1] + 8);
              if (lVar11 != lVar9) break;
              if ((*(long *)(lVar11 + 0x20) != *plVar8) && (lVar11 == local_18[0])) {
LAB_009b3368:
                local_4 = uVar10;
                goto LAB_009b336c;
              }
LAB_009b3328:
              uVar12 = uVar12 + 1;
              plVar8 = plVar8 + 2;
              uVar2 = uVar10 + 1;
              if (uVar15 == uVar10 + 1) goto LAB_009b34d4;
            }
            if (lVar9 == local_18[0]) goto LAB_009b3368;
            if (*(long *)(lVar9 + 0x20) != *plVar8) goto LAB_009b3328;
            uVar12 = uVar12 + 1;
            plVar8 = plVar8 + 2;
            uVar2 = uVar10 + 1;
            local_4 = uVar10;
          } while (uVar15 != uVar10 + 1);
        }
LAB_009b34d4:
        uVar12 = (ulong)local_4;
      }
LAB_009b336c:
      if ((uVar7 == uVar12) ||
         ((lVar11 = *(long *)(plVar14[uVar12 * 2] + 8), local_18[0] == lVar11 &&
          (*(long *)(lVar11 + 0x20) != plVar14[uVar12 * 2 + 1])))) {
        cVar4 = FUN_009b2780(param_1,local_18,param_2,uVar5,&local_4);
        if (cVar4 == '\0') goto LAB_009b34dc;
        lVar11 = *(long *)(*(long *)(param_1[0xc] + (ulong)local_4 * 0x10) + 8);
      }
      lVar9 = 0;
      uVar15 = 0;
      FUN_009b2c6c(param_1,lVar11);
      FUN_009acab8(param_1,local_4);
      uVar2 = (uint)(param_1[0xd] - param_1[0xc] >> 4);
      if (uVar2 != 0) {
        do {
          bVar3 = local_4 != uVar15;
          uVar15 = uVar15 + 1;
          if (bVar3) {
            FUN_009ac758(param_1,*(undefined8 *)(param_1[0xc] + lVar9 + 8),lVar11);
            pvVar13 = (void *)param_1[1];
            pvVar6 = (void *)((long)*(void **)(param_1[0xc] + lVar9) + 0x10);
            if ((pvVar6 != pvVar13) && (0xf < (long)pvVar13 - (long)pvVar6)) {
              memmove(*(void **)(param_1[0xc] + lVar9),pvVar6,(long)pvVar13 - (long)pvVar6);
              pvVar13 = (void *)param_1[1];
            }
            param_1[1] = (long)pvVar13 + -0x10;
          }
          lVar9 = lVar9 + 0x10;
        } while (uVar2 != uVar15);
      }
      uVar16 = 1;
    }
    lVar11 = param_1[1];
    uVar7 = lVar11 - *param_1;
  } while( true );
}

