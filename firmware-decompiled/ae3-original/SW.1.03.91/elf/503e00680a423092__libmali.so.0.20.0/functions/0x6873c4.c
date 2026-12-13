// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: std::__rotate_adaptive<__gnu_cxx::__normal_iterator<std::pair<unsigned_int,unsigned_int>*,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>>,std::pair<unsigned_int,unsigned_int>*,long>
// address: 0x6873c4
// body: available
// range: 0x6873c4-0x6877ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::__normal_iterator<std::pair<unsigned int, unsigned int>*,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > > > std::__rotate_adaptive<__gnu_cxx::__normal_iterator<std::pair<unsigned int,
   unsigned int>*, std::vector<std::pair<unsigned int, unsigned int>,
   std::allocator<std::pair<unsigned int, unsigned int> > > >, std::pair<unsigned int, unsigned
   int>*, long>(__gnu_cxx::__normal_iterator<std::pair<unsigned int, unsigned int>*,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > > >, __gnu_cxx::__normal_iterator<std::pair<unsigned int, unsigned int>*,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > > >, __gnu_cxx::__normal_iterator<std::pair<unsigned int, unsigned int>*,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > > >, long, long, std::pair<unsigned int, unsigned int>*, long) */

undefined4 *
std::
__rotate_adaptive<__gnu_cxx::__normal_iterator<std::pair<unsigned_int,unsigned_int>*,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>>,std::pair<unsigned_int,unsigned_int>*,long>
          (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,long param_4,long param_5,
          undefined4 *param_6,long param_7)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  if ((param_4 <= param_5) || (param_7 < param_5)) {
    if (param_7 < param_4) {
      __rotate<__gnu_cxx::__normal_iterator<std::pair<unsigned_int,unsigned_int>*,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>>>
                (param_1,param_2,param_3,0);
      return (undefined4 *)((long)param_1 + ((long)param_3 - (long)param_2));
    }
    if (param_4 == 0) {
      return param_3;
    }
    lVar1 = (long)param_2 - (long)param_1;
    uVar7 = lVar1 >> 3;
    if ((long)uVar7 < 1) {
      uVar7 = 0;
    }
    else {
      if ((param_1 < param_6 + 8 && param_6 < param_1 + 8) || (uVar7 < 6)) {
        puVar3 = param_6;
        puVar4 = param_1;
        do {
          puVar9 = puVar3 + 2;
          *puVar3 = *puVar4;
          puVar3[1] = puVar4[1];
          puVar3 = puVar9;
          puVar4 = puVar4 + 2;
        } while (puVar9 != (undefined4 *)((long)param_6 + lVar1));
      }
      else {
        lVar2 = 0;
        uVar5 = 0;
        uVar8 = (uVar7 - 2 >> 1) + 1;
        do {
          uVar10 = *(undefined8 *)((long)param_1 + lVar2);
          uVar5 = uVar5 + 1;
          ((undefined8 *)((long)param_6 + lVar2))[1] = ((undefined8 *)((long)param_1 + lVar2))[1];
          *(undefined8 *)((long)param_6 + lVar2) = uVar10;
          lVar2 = lVar2 + 0x10;
        } while (uVar5 < uVar8);
        if (uVar7 != uVar8 * 2) {
          param_6[uVar8 * 4] = param_1[uVar8 * 4];
          param_6[uVar8 * 4 + 1] = param_1[uVar8 * 4 + 1];
        }
      }
      param_6 = (undefined4 *)((long)param_6 + lVar1);
    }
    uVar8 = (long)param_3 - (long)param_2 >> 3;
    if (0 < (long)uVar8) {
      if ((uVar8 < 6) || (param_1 < param_2 + 8 && param_2 < param_1 + 8)) {
        do {
          puVar3 = param_2 + 2;
          *param_1 = *param_2;
          param_1[1] = param_2[1];
          param_2 = puVar3;
          param_1 = param_1 + 2;
        } while (puVar3 != param_3);
      }
      else {
        lVar1 = 0;
        uVar6 = 0;
        uVar5 = (uVar8 - 2 >> 1) + 1;
        do {
          uVar10 = *(undefined8 *)((long)param_2 + lVar1);
          uVar6 = uVar6 + 1;
          ((undefined8 *)((long)param_1 + lVar1))[1] = ((undefined8 *)((long)param_2 + lVar1))[1];
          *(undefined8 *)((long)param_1 + lVar1) = uVar10;
          lVar1 = lVar1 + 0x10;
        } while (uVar6 < uVar5);
        if (uVar8 != uVar5 * 2) {
          param_1[uVar5 * 4] = param_2[uVar5 * 4];
          param_1[uVar5 * 4 + 1] = param_2[uVar5 * 4 + 1];
        }
      }
    }
    if (0 < (long)uVar7) {
      puVar4 = param_6;
      puVar3 = param_3;
      do {
        puVar9 = puVar4 + -2;
        puVar3[-2] = *puVar9;
        puVar3[-1] = puVar4[-1];
        puVar4 = puVar9;
        puVar3 = puVar3 + -2;
      } while (puVar9 != param_6 + uVar7 * -2);
      param_3 = param_3 + uVar7 * -2;
    }
    return param_3;
  }
  if (param_5 == 0) {
    return param_1;
  }
  uVar7 = (long)param_3 - (long)param_2 >> 3;
  if ((long)uVar7 < 1) {
    uVar7 = 0;
    lVar1 = (long)param_2 - (long)param_1 >> 3;
    if (lVar1 < 1) {
      return param_1;
    }
  }
  else {
    if ((param_2 < param_6 + 8 && param_6 < param_2 + 8) || (uVar7 < 6)) {
      puVar3 = param_6;
      puVar4 = param_2;
      do {
        puVar9 = puVar3 + 2;
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        puVar3 = puVar9;
        puVar4 = puVar4 + 2;
      } while (puVar9 != (undefined4 *)((long)param_6 + ((long)param_3 - (long)param_2)));
    }
    else {
      lVar1 = 0;
      uVar5 = 0;
      uVar8 = (uVar7 - 2 >> 1) + 1;
      do {
        uVar10 = *(undefined8 *)((long)param_2 + lVar1);
        uVar5 = uVar5 + 1;
        ((undefined8 *)((long)param_6 + lVar1))[1] = ((undefined8 *)((long)param_2 + lVar1))[1];
        *(undefined8 *)((long)param_6 + lVar1) = uVar10;
        lVar1 = lVar1 + 0x10;
      } while (uVar5 < uVar8);
      if (uVar7 != uVar8 * 2) {
        param_6[uVar8 * 4] = param_2[uVar8 * 4];
        param_6[uVar8 * 4 + 1] = param_2[uVar8 * 4 + 1];
      }
    }
    lVar1 = (long)param_2 - (long)param_1 >> 3;
    if (lVar1 < 1) goto LAB_006874c8;
  }
  puVar3 = param_3 + -2;
  do {
    puVar4 = puVar3 + -2;
    *puVar3 = param_2[-2];
    puVar3[1] = param_2[-1];
    puVar3 = puVar4;
    param_2 = param_2 + -2;
  } while (puVar4 != param_3 + lVar1 * -2 + -2);
LAB_006874c8:
  puVar3 = param_1;
  if (0 < (long)uVar7) {
    if ((uVar7 < 6) || (param_1 < param_6 + 8 && param_6 < param_1 + 8)) {
      puVar4 = param_6;
      do {
        puVar9 = puVar4 + 2;
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        puVar3 = puVar3 + 2;
        puVar4 = puVar9;
      } while (puVar9 != param_6 + uVar7 * 2);
      puVar3 = param_1 + uVar7 * 2;
    }
    else {
      lVar1 = 0;
      uVar5 = 0;
      uVar8 = (uVar7 - 2 >> 1) + 1;
      do {
        uVar10 = *(undefined8 *)((long)param_6 + lVar1);
        uVar5 = uVar5 + 1;
        ((undefined8 *)((long)param_1 + lVar1))[1] = ((undefined8 *)((long)param_6 + lVar1))[1];
        *(undefined8 *)((long)param_1 + lVar1) = uVar10;
        lVar1 = lVar1 + 0x10;
      } while (uVar5 < uVar8);
      if (uVar8 * 2 == uVar7) {
        puVar3 = param_1 + uVar8 * 4;
      }
      else {
        param_1[uVar8 * 4] = param_6[uVar8 * 4];
        puVar3 = param_1 + uVar7 * 2;
        param_1[uVar8 * 4 + 1] = param_6[uVar8 * 4 + 1];
      }
    }
  }
  return puVar3;
}

