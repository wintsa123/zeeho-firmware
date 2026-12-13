// 功能：功能未能确认；可见对 builtin_strncpy、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0069f4f4
// address: 0x69f4f4
// body: available
// range: 0x69f4f4-0x69f98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0069f4f4(undefined8 param_1,long param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong *__ptr;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  char *pcVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  char *local_18;
  long local_8;
  
  puVar9 = *(undefined8 **)(param_2 + 0x20);
  if ((undefined8 *)(param_2 + 0x18) != puVar9) {
    iVar11 = 0;
    local_18 = "ATEST";
    do {
      uVar2 = FUN_006b0238(puVar9,&local_8);
      lVar13 = *(long *)(puVar9[1] + 8);
      lVar7 = puVar9[4] + 0x18;
      uVar4 = FUN_006b03d0(puVar9);
      if (lVar7 == lVar13) {
LAB_0069f65c:
        if (0xf < (uVar2 & 0x1f)) goto LAB_0069f5dc;
LAB_0069f668:
        lVar5 = FUN_0101f034(param_1,iVar11);
        if ((ulong)(*(long *)(lVar5 + 0x10) - (long)*(char **)(lVar5 + 0x18)) < 7) {
          FUN_0101f278(lVar5," ARITH\n",7);
        }
        else {
          builtin_strncpy(*(char **)(lVar5 + 0x18)," ARITH\n",7);
          *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 7;
        }
        uVar3 = FUN_006cd2fc(&DAT_013e1790,uVar4,0x27);
        pcVar8 = local_18;
        switch(uVar2 & 0x1f) {
        case 1:
          pcVar8 = "ATTR";
          break;
        case 2:
          pcVar8 = "BLEND";
          break;
        case 3:
          pcVar8 = "COPROC";
          break;
        case 4:
          pcVar8 = "BARRIER";
          break;
        case 5:
          pcVar8 = "EPILOGUE";
          break;
        case 6:
          pcVar8 = "FENCE";
          break;
        case 7:
          pcVar8 = "JOB_MNGMNT";
          break;
        case 8:
          pcVar8 = "ATOMIC";
          break;
        case 9:
          pcVar8 = "LOAD";
          break;
        case 10:
          pcVar8 = "STORE";
          break;
        case 0xb:
          pcVar8 = "TEX";
          break;
        case 0xc:
          pcVar8 = "TILE";
          break;
        case 0xd:
          pcVar8 = "VARTEX";
          break;
        case 0xe:
          pcVar8 = "VAR";
          break;
        case 0xf:
          pcVar8 = "ZS";
        }
        iVar11 = 0;
        uVar6 = FUN_005debd0(param_1,pcVar8);
        uVar6 = FUN_005debd0(uVar6," ds: ");
        uVar6 = FUN_0101f034(uVar6,uVar3);
        FUN_005debd0(uVar6,"\n");
LAB_0069f7ac:
        if (lVar7 != lVar13) goto LAB_0069f5c0;
        __ptr = malloc(8);
      }
      else {
        uVar1 = *(ushort *)(lVar13 + 0x36);
        while ((uVar1 >> 2 & 1) != 0) {
          iVar11 = iVar11 + 1;
          if (local_8 == *(long *)(lVar13 + 8)) {
            lVar13 = *(long *)(local_8 + 8);
            if ((uVar2 & 0x1f) < 0x10) goto LAB_0069f668;
            goto LAB_0069f7ac;
          }
          lVar13 = *(long *)(*(long *)(lVar13 + 8) + 8);
          if (lVar7 == lVar13) goto LAB_0069f65c;
          uVar1 = *(ushort *)(lVar13 + 0x36);
        }
        if ((uVar2 & 0x1f) < 0x10) goto LAB_0069f668;
LAB_0069f5c0:
        do {
          if ((*(ushort *)(lVar13 + 0x36) >> 2 & 1) == 0) break;
          iVar11 = iVar11 + 1;
          lVar13 = *(long *)(*(long *)(lVar13 + 8) + 8);
        } while (lVar7 != lVar13);
LAB_0069f5dc:
        __ptr = malloc(8);
      }
      if (__ptr == (ulong *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      *__ptr = 0;
      uVar2 = FUN_006cd2fc(&DAT_013e1790,uVar4,0x28);
      uVar14 = (ulong)(uVar2 | (uint)*__ptr);
      *__ptr = uVar14;
      if (uVar14 != 0) {
        lVar7 = FUN_0101f034(param_1,iVar11);
        if ((ulong)(*(long *)(lVar7 + 0x10) - (long)*(char **)(lVar7 + 0x18)) < 7) {
          FUN_0101f278(lVar7," ARITH\n",7);
        }
        else {
          builtin_strncpy(*(char **)(lVar7 + 0x18)," ARITH\n",7);
          *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 7;
        }
        uVar12 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
        uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
        uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
        uVar12 = uVar12 >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
        FUN_005debd0(param_1,"dwb: ");
        while( true ) {
          iVar10 = (int)LZCOUNT(uVar12 << 0x20);
          iVar11 = iVar10 + 1;
          FUN_0101f034(param_1,iVar10);
          if (iVar11 == 0x20) break;
          if (iVar11 == 0) {
            uVar12 = uVar14;
          }
          else {
            uVar12 = uVar14 & (0xffffffffffffffffU >> ((ulong)(0x40 - iVar11) & 0x3f) ^
                              0xffffffffffffffff);
            if (uVar12 == 0) break;
          }
          uVar12 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
          uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
          uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
          uVar12 = uVar12 >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
          FUN_005debd0(param_1,&DAT_011cf468);
        }
        iVar11 = 0;
        FUN_005debd0(param_1,"\n");
      }
      free(__ptr);
      if (((uint)*puVar9 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar9 + 0x36) >> 3 & 1) != 0) {
          puVar9 = (undefined8 *)puVar9[1];
        }
      }
      puVar9 = (undefined8 *)puVar9[1];
    } while ((undefined8 *)(param_2 + 0x18) != puVar9);
    if (iVar11 != 0) {
      lVar7 = FUN_0101f034(param_1,iVar11);
      if ((ulong)(*(long *)(lVar7 + 0x10) - (long)*(char **)(lVar7 + 0x18)) < 7) {
        FUN_0101f278(lVar7," ARITH\n",7);
        return;
      }
      builtin_strncpy(*(char **)(lVar7 + 0x18)," ARITH\n",7);
      *(long *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + 7;
      return;
    }
  }
  return;
}

