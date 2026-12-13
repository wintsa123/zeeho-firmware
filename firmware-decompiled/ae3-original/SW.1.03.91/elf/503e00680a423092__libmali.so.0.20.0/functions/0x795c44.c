// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00795c44
// address: 0x795c44
// body: available
// range: 0x795c44-0x795f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00795c44(long *param_1,long *param_2,long param_3,long param_4,long param_5,
                 undefined1 param_6)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  
  if ((param_5 != 0) && (param_4 != 0)) {
    if (param_5 + param_4 != 2) {
      if (param_4 <= param_5) goto LAB_00795db8;
      do {
        lVar12 = param_4 / 2;
        lVar6 = param_3 - (long)param_2 >> 3;
        plVar4 = param_1 + lVar12;
        plVar11 = param_2;
LAB_00795cb4:
        if (0 < lVar6) {
          lVar3 = *(long *)(*plVar4 + ((ulong)*(uint *)(*plVar4 + 0x14) & 0xfffffff) * -0x18 + 0x18)
          ;
          if (*(uint *)(lVar3 + 0x20) < 0x41) {
            uVar7 = *(uint *)(lVar3 + 0x18);
            uVar2 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
            uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
            uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            do {
              lVar3 = lVar6 >> 1;
              plVar9 = plVar11 + lVar3;
              lVar8 = *(long *)(plVar11[lVar3] +
                               ((ulong)*(uint *)(plVar11[lVar3] + 0x14) & 0xfffffff) * -0x18 + 0x18)
              ;
              if (*(uint *)(lVar8 + 0x20) < 0x41) {
                uVar10 = (uint)*(undefined8 *)(lVar8 + 0x18);
              }
              else {
                uVar10 = (uint)**(undefined8 **)(lVar8 + 0x18);
              }
              uVar1 = (uVar10 & 0xaaaaaaaa) >> 1 | (uVar10 & 0x55555555) << 1;
              uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
              uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
              uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
              if (uVar10 == 0) {
                if (uVar7 != 0) {
                  plVar11 = plVar9 + 1;
                  lVar6 = (lVar6 - lVar3) + -1;
                  goto LAB_00795cb4;
                }
              }
              else if ((uVar7 != 0) &&
                      ((uint)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10) <
                       (uint)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10))) goto LAB_00795df8;
              lVar6 = lVar3;
              if (lVar3 == 0) goto LAB_00795d44;
            } while( true );
          }
          uVar7 = **(uint **)(lVar3 + 0x18);
          uVar2 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
          uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
          uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
          uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
          do {
            lVar3 = lVar6 >> 1;
            plVar9 = plVar11 + lVar3;
            lVar8 = *(long *)(plVar11[lVar3] +
                             ((ulong)*(uint *)(plVar11[lVar3] + 0x14) & 0xfffffff) * -0x18 + 0x18);
            if (*(uint *)(lVar8 + 0x20) < 0x41) {
              uVar10 = (uint)*(undefined8 *)(lVar8 + 0x18);
            }
            else {
              uVar10 = (uint)**(undefined8 **)(lVar8 + 0x18);
            }
            uVar1 = (uVar10 & 0xaaaaaaaa) >> 1 | (uVar10 & 0x55555555) << 1;
            uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
            uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
            uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
            if (uVar10 == 0) {
              if (uVar7 != 0) goto LAB_00795df8;
            }
            else if ((uVar7 != 0) &&
                    ((uint)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10) <
                     (uint)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10))) goto LAB_00795df8;
            lVar6 = lVar3;
            if (lVar3 == 0) break;
          } while( true );
        }
LAB_00795d44:
        lVar6 = (long)plVar11 - (long)param_2;
        lVar3 = lVar6 >> 3;
        plVar9 = param_2;
        param_2 = plVar11;
        plVar11 = param_1;
        while( true ) {
          if ((plVar9 != param_2) && (plVar9 != plVar4)) {
            FUN_00795840(plVar4,plVar9,param_2);
          }
          param_1 = (long *)((long)plVar4 + lVar6);
          param_4 = param_4 - lVar12;
          FUN_00795c44(plVar11,plVar4,param_1,lVar12,lVar3,param_6);
          param_5 = param_5 - lVar3;
          if (param_5 == 0) {
            return;
          }
          if (param_4 == 0) {
            return;
          }
          if (param_4 + param_5 == 2) goto LAB_00795e9c;
          if (param_5 < param_4) break;
LAB_00795db8:
          lVar3 = param_5 / 2;
          lVar6 = lVar3 * 8;
          plVar4 = (long *)FUN_007943e8(param_1,param_2,param_2 + lVar3);
          lVar12 = (long)plVar4 - (long)param_1 >> 3;
          plVar9 = param_2;
          param_2 = param_2 + lVar3;
          plVar11 = param_1;
        }
      } while( true );
    }
LAB_00795e9c:
    lVar12 = *param_2;
    lVar3 = *param_1;
    lVar6 = *(long *)(lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    puVar5 = *(undefined8 **)(lVar6 + 0x18);
    if (0x40 < *(uint *)(lVar6 + 0x20)) {
      puVar5 = (undefined8 *)*puVar5;
    }
    lVar6 = *(long *)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    if (*(uint *)(lVar6 + 0x20) < 0x41) {
      uVar7 = (uint)*(undefined8 *)(lVar6 + 0x18);
    }
    else {
      uVar7 = (uint)**(undefined8 **)(lVar6 + 0x18);
    }
    uVar2 = (uint)puVar5;
    if (uVar2 == 0) {
      if (uVar7 == 0) {
        return;
      }
    }
    else {
      uVar2 = (uVar2 & 0xaaaaaaaa) >> 1 | (uVar2 & 0x55555555) << 1;
      uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
      uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      if (uVar7 == 0) {
        return;
      }
      uVar7 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
      uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
      if ((uint)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10) <=
          (uint)LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10)) {
        return;
      }
    }
    *param_1 = lVar12;
    *param_2 = lVar3;
  }
  return;
LAB_00795df8:
  plVar11 = plVar9 + 1;
  lVar6 = (lVar6 - lVar3) + -1;
  goto LAB_00795cb4;
}

