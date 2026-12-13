// 功能：功能未能确认。
// rea decompile_all
// name: std::__rotate<__gnu_cxx::__normal_iterator<std::pair<unsigned_int,unsigned_int>*,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>>>
// address: 0x686e84
// body: available
// range: 0x686e84-0x687113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__rotate<__gnu_cxx::__normal_iterator<std::pair<unsigned int, unsigned int>*,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > > > >(__gnu_cxx::__normal_iterator<std::pair<unsigned int, unsigned int>*,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > > >, __gnu_cxx::__normal_iterator<std::pair<unsigned int, unsigned int>*,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > > >, __gnu_cxx::__normal_iterator<std::pair<unsigned int, unsigned int>*,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > > >, std::random_access_iterator_tag) */

void std::
     __rotate<__gnu_cxx::__normal_iterator<std::pair<unsigned_int,unsigned_int>*,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>>>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if ((param_1 != param_2) && (param_3 != param_2)) {
    uVar8 = (long)param_2 - (long)param_1 >> 3;
    uVar11 = (long)param_3 - (long)param_1 >> 3;
    uVar10 = uVar11 - uVar8;
    if (uVar10 == uVar8) {
      uVar8 = (ulong)((long)param_2 - (long)(param_1 + 2)) >> 3;
      uVar11 = uVar8 + 1;
      puVar3 = param_2;
      if ((uVar11 < 5) || (param_2 < param_1 + 8 && param_1 < param_2 + 8)) {
        do {
          uVar1 = *param_1;
          puVar6 = param_1 + 2;
          *param_1 = *puVar3;
          *puVar3 = uVar1;
          uVar1 = param_1[1];
          param_1[1] = puVar3[1];
          puVar3[1] = uVar1;
          param_1 = puVar6;
          puVar3 = puVar3 + 2;
        } while (param_2 != puVar6);
      }
      else {
        uVar10 = 0;
        lVar4 = 0;
        uVar8 = (uVar8 - 1 >> 1) + 1;
        do {
          uVar14 = *(undefined8 *)((long)param_2 + lVar4);
          uVar10 = uVar10 + 1;
          uVar13 = ((undefined8 *)((long)param_1 + lVar4))[1];
          uVar12 = *(undefined8 *)((long)param_1 + lVar4);
          ((undefined8 *)((long)param_1 + lVar4))[1] = ((undefined8 *)((long)param_2 + lVar4))[1];
          *(undefined8 *)((long)param_1 + lVar4) = uVar14;
          ((undefined8 *)((long)param_2 + lVar4))[1] = uVar13;
          *(undefined8 *)((long)param_2 + lVar4) = uVar12;
          lVar4 = lVar4 + 0x10;
        } while (uVar10 < uVar8);
        if (uVar11 != uVar8 * 2) {
          uVar1 = param_1[uVar8 * 4];
          param_1[uVar8 * 4] = param_2[uVar8 * 4];
          param_2[uVar8 * 4] = uVar1;
          uVar1 = param_1[uVar8 * 4 + 1];
          param_1[uVar8 * 4 + 1] = param_2[uVar8 * 4 + 1];
          param_2[uVar8 * 4 + 1] = uVar1;
          return;
        }
      }
    }
    else {
      uVar7 = uVar8;
      if ((long)uVar10 <= (long)uVar8) goto LAB_00686f90;
      while( true ) {
        puVar3 = param_1 + uVar7 * 2;
        if (0 < (long)uVar10) {
          if (((long)(uVar7 * 8 + 0x20) < 1 || param_1 + 8 <= puVar3) && (4 < uVar10)) {
            lVar4 = 0;
            uVar9 = 0;
            uVar8 = (uVar10 - 2 >> 1) + 1;
            do {
              uVar14 = *(undefined8 *)((long)puVar3 + lVar4);
              uVar9 = uVar9 + 1;
              uVar13 = ((undefined8 *)((long)param_1 + lVar4))[1];
              uVar12 = *(undefined8 *)((long)param_1 + lVar4);
              ((undefined8 *)((long)param_1 + lVar4))[1] = ((undefined8 *)((long)puVar3 + lVar4))[1]
              ;
              *(undefined8 *)((long)param_1 + lVar4) = uVar14;
              ((undefined8 *)((long)puVar3 + lVar4))[1] = uVar13;
              *(undefined8 *)((long)puVar3 + lVar4) = uVar12;
              lVar4 = lVar4 + 0x10;
            } while (uVar9 < uVar8);
            if (uVar10 != uVar8 * 2) {
              uVar1 = param_1[uVar8 * 4];
              param_1[uVar8 * 4] = puVar3[uVar8 * 4];
              puVar3[uVar8 * 4] = uVar1;
              uVar1 = param_1[uVar8 * 4 + 1];
              param_1[uVar8 * 4 + 1] = puVar3[uVar8 * 4 + 1];
              puVar3[uVar8 * 4 + 1] = uVar1;
            }
          }
          else {
            uVar8 = 0;
            puVar6 = param_1;
            do {
              uVar1 = *puVar6;
              uVar8 = uVar8 + 1;
              *puVar6 = *puVar3;
              *puVar3 = uVar1;
              uVar1 = puVar6[1];
              puVar6[1] = puVar3[1];
              puVar3[1] = uVar1;
              puVar3 = puVar3 + 2;
              puVar6 = puVar6 + 2;
            } while (uVar8 != uVar10);
          }
          param_1 = param_1 + uVar10 * 2;
        }
        lVar4 = 0;
        if (uVar7 != 0) {
          lVar4 = (long)uVar11 / (long)uVar7;
        }
        lVar4 = uVar11 - lVar4 * uVar7;
        if (lVar4 == 0) break;
        uVar8 = uVar7 - lVar4;
        uVar11 = uVar7;
        while (uVar10 = uVar11 - uVar8, uVar7 = uVar8, (long)uVar10 <= (long)uVar8) {
LAB_00686f90:
          puVar3 = param_1 + uVar11 * 2;
          param_1 = puVar3 + uVar10 * -2;
          if (0 < (long)uVar8) {
            uVar7 = 0;
            puVar6 = param_1;
            do {
              puVar5 = puVar6 + -2;
              puVar2 = puVar3 + -2;
              uVar1 = *puVar5;
              uVar7 = uVar7 + 1;
              *puVar5 = *puVar2;
              *puVar2 = uVar1;
              uVar1 = puVar6[-1];
              puVar6[-1] = puVar3[-1];
              puVar3[-1] = uVar1;
              puVar3 = puVar2;
              puVar6 = puVar5;
            } while (uVar7 != uVar8);
            param_1 = param_1 + uVar7 * -2;
          }
          lVar4 = 0;
          if (uVar10 != 0) {
            lVar4 = (long)uVar11 / (long)uVar10;
          }
          uVar8 = uVar11 - lVar4 * uVar10;
          uVar11 = uVar10;
          if (uVar8 == 0) {
            return;
          }
        }
      }
    }
  }
  return;
}

