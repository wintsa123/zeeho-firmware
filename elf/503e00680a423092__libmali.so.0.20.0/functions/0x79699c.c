// 功能：功能未能确认；可见对 LZCOUNT、memmove 的调用。
// rea decompile_all
// name: FUN_0079699c
// address: 0x79699c
// body: available
// range: 0x79699c-0x797093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x797058 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0079699c(long *param_1,long *param_2,long *param_3,long param_4,long param_5,long *param_6,
                 long param_7,undefined1 param_8)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long *__src;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  size_t sVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  long *plVar12;
  uint uVar13;
  size_t sVar14;
  
  plVar6 = param_6;
  if ((param_7 < param_4) || (param_5 < param_4)) {
    if (param_7 < param_5) {
      plVar12 = param_2;
      if (param_4 <= param_5) goto LAB_00796b38;
LAB_007969fc:
      lVar9 = param_4 / 2;
      lVar4 = (long)param_3 - (long)plVar12 >> 3;
      __src = param_1 + lVar9;
      param_2 = plVar12;
LAB_00796a18:
      if (0 < lVar4) {
        lVar3 = *(long *)(*__src + ((ulong)*(uint *)(*__src + 0x14) & 0xfffffff) * -0x18 + 0x18);
        if (*(uint *)(lVar3 + 0x20) < 0x41) {
          uVar10 = *(uint *)(lVar3 + 0x18);
          uVar2 = (uVar10 & 0xaaaaaaaa) >> 1 | (uVar10 & 0x55555555) << 1;
          uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
          uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
          uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
          do {
            lVar3 = lVar4 >> 1;
            plVar11 = param_2 + lVar3;
            lVar7 = *(long *)(param_2[lVar3] +
                             ((ulong)*(uint *)(param_2[lVar3] + 0x14) & 0xfffffff) * -0x18 + 0x18);
            if (*(uint *)(lVar7 + 0x20) < 0x41) {
              uVar13 = (uint)*(undefined8 *)(lVar7 + 0x18);
            }
            else {
              uVar13 = (uint)**(undefined8 **)(lVar7 + 0x18);
            }
            uVar1 = (uVar13 & 0xaaaaaaaa) >> 1 | (uVar13 & 0x55555555) << 1;
            uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
            uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
            uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
            if (uVar13 == 0) {
              if (uVar10 != 0) {
                param_2 = plVar11 + 1;
                lVar4 = (lVar4 - lVar3) + -1;
                goto LAB_00796a18;
              }
            }
            else if ((uVar10 != 0) &&
                    ((uint)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10) <
                     (uint)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10))) goto LAB_00796cc0;
            lVar4 = lVar3;
            if (lVar3 == 0) goto LAB_00796aa8;
          } while( true );
        }
        uVar10 = **(uint **)(lVar3 + 0x18);
        uVar2 = (uVar10 & 0xaaaaaaaa) >> 1 | (uVar10 & 0x55555555) << 1;
        uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
        uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
        uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
        do {
          lVar3 = lVar4 >> 1;
          plVar11 = param_2 + lVar3;
          lVar7 = *(long *)(param_2[lVar3] +
                           ((ulong)*(uint *)(param_2[lVar3] + 0x14) & 0xfffffff) * -0x18 + 0x18);
          if (*(uint *)(lVar7 + 0x20) < 0x41) {
            uVar13 = (uint)*(undefined8 *)(lVar7 + 0x18);
          }
          else {
            uVar13 = (uint)**(undefined8 **)(lVar7 + 0x18);
          }
          uVar1 = (uVar13 & 0xaaaaaaaa) >> 1 | (uVar13 & 0x55555555) << 1;
          uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
          uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
          uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
          if (uVar13 == 0) {
            if (uVar10 != 0) goto LAB_00796cc0;
          }
          else if ((uVar10 != 0) &&
                  ((uint)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10) <
                   (uint)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10))) goto LAB_00796cc0;
          lVar4 = lVar3;
          if (lVar3 == 0) break;
        } while( true );
      }
LAB_00796aa8:
      param_4 = param_4 - lVar9;
      lVar4 = (long)param_2 - (long)plVar12 >> 3;
      plVar11 = param_1;
      if (param_4 <= lVar4) goto LAB_00796b74;
LAB_00796abc:
      if (param_7 < lVar4) goto LAB_00796b74;
      param_1 = __src;
      if (lVar4 != 0) {
        sVar14 = (long)param_2 - (long)plVar12;
        if ((long)sVar14 >> 3 == 0) {
          sVar8 = (long)plVar12 - (long)__src;
          if ((long)sVar8 >> 3 != 0) {
            memmove((void *)((long)param_2 - sVar8),__src,sVar8);
          }
        }
        else {
          memmove(param_6,plVar12,sVar14);
          sVar8 = (long)plVar12 - (long)__src;
          if ((long)sVar8 >> 3 != 0) {
            memmove((void *)((long)param_2 - sVar8),__src,sVar8);
          }
          memmove(__src,param_6,sVar14);
        }
        param_1 = (long *)((long)__src + sVar14);
      }
      while( true ) {
        param_5 = param_5 - lVar4;
        FUN_0079699c(plVar11,__src,param_1,lVar9,lVar4,param_6,param_7,param_8);
        if ((param_4 <= param_7) && (param_4 <= param_5)) break;
        while( true ) {
          if (param_5 <= param_7) goto LAB_00796dbc;
          plVar12 = param_2;
          if (param_5 < param_4) goto LAB_007969fc;
LAB_00796b38:
          lVar4 = param_5 / 2;
          param_2 = plVar12 + lVar4;
          __src = (long *)FUN_007943e8(param_1,plVar12,param_2);
          lVar9 = (long)__src - (long)param_1 >> 3;
          param_4 = param_4 - lVar9;
          plVar11 = param_1;
          if (lVar4 < param_4) goto LAB_00796abc;
LAB_00796b74:
          if (param_4 <= param_7) break;
          if ((plVar12 != param_2) && (plVar12 != __src)) {
            FUN_00795840(__src,plVar12,param_2);
          }
          param_1 = (long *)((long)__src + ((long)param_2 - (long)plVar12));
          param_5 = param_5 - lVar4;
          FUN_0079699c(plVar11,__src,param_1,lVar9,lVar4,param_6,param_7,param_8);
        }
        param_1 = param_2;
        if (param_4 != 0) {
          sVar14 = (long)plVar12 - (long)__src;
          if ((long)sVar14 >> 3 == 0) {
            if ((long)param_2 - (long)plVar12 >> 3 == 0) {
              param_1 = (long *)((long)param_2 - sVar14);
            }
            else {
              param_1 = (long *)((long)param_2 - sVar14);
              memmove(__src,plVar12,(long)param_2 - (long)plVar12);
            }
          }
          else {
            memmove(param_6,__src,sVar14);
            if ((long)param_2 - (long)plVar12 >> 3 != 0) {
              memmove(__src,plVar12,(long)param_2 - (long)plVar12);
            }
            param_1 = memmove((void *)((long)param_2 - sVar14),param_6,sVar14);
          }
        }
      }
      goto LAB_00796bd4;
    }
LAB_00796dbc:
    sVar14 = (long)param_3 - (long)param_2;
    if ((long)sVar14 >> 3 == 0) {
      if (param_1 == param_2) {
        return;
      }
    }
    else {
      memmove(param_6,param_2,sVar14);
      if (param_1 == param_2) {
        param_1 = (long *)((long)param_3 - sVar14);
        goto LAB_00797040;
      }
    }
    if (param_6 != (long *)((long)param_6 + sVar14)) {
      param_2 = param_2 + -1;
      plVar12 = (long *)((long)param_6 + sVar14) + -1;
      param_3 = param_3 + -1;
      do {
        while( true ) {
          lVar9 = *plVar12;
          lVar3 = *param_2;
          lVar4 = *(long *)(lVar9 + ((ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff) * -0x18 + 0x18);
          puVar5 = *(undefined8 **)(lVar4 + 0x18);
          if (0x40 < *(uint *)(lVar4 + 0x20)) {
            puVar5 = (undefined8 *)*puVar5;
          }
          lVar4 = *(long *)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18 + 0x18);
          if (*(uint *)(lVar4 + 0x20) < 0x41) {
            uVar10 = (uint)*(undefined8 *)(lVar4 + 0x18);
          }
          else {
            uVar10 = (uint)**(undefined8 **)(lVar4 + 0x18);
          }
          uVar2 = (uint)puVar5;
          if (uVar2 == 0) break;
          uVar2 = (uVar2 & 0xaaaaaaaa) >> 1 | (uVar2 & 0x55555555) << 1;
          uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
          uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
          uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
          if ((uVar10 != 0) &&
             (uVar10 = (uVar10 & 0xaaaaaaaa) >> 1 | (uVar10 & 0x55555555) << 1,
             uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2,
             uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4,
             uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8,
             (uint)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10) <
             (uint)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10))) goto LAB_00796e68;
LAB_00796f4c:
          *param_3 = lVar9;
          if (param_6 == plVar12) {
            return;
          }
          plVar12 = plVar12 + -1;
          param_3 = param_3 + -1;
        }
        if (uVar10 == 0) goto LAB_00796f4c;
LAB_00796e68:
        *param_3 = lVar3;
        if (param_1 == param_2) goto LAB_0079701c;
        param_2 = param_2 + -1;
        param_3 = param_3 + -1;
      } while( true );
    }
  }
  else {
LAB_00796bd4:
    sVar14 = (long)param_2 - (long)param_1;
    if ((long)sVar14 >> 3 != 0) {
      memmove(param_6,param_1,sVar14);
    }
    if (param_6 != (long *)((long)param_6 + sVar14)) {
      plVar12 = param_1;
      if (param_3 != param_2) {
        do {
          lVar3 = *param_2;
          lVar4 = *plVar6;
          lVar9 = *(long *)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18 + 0x18);
          puVar5 = *(undefined8 **)(lVar9 + 0x18);
          if (0x40 < *(uint *)(lVar9 + 0x20)) {
            puVar5 = (undefined8 *)*puVar5;
          }
          lVar9 = *(long *)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18 + 0x18);
          if (*(uint *)(lVar9 + 0x20) < 0x41) {
            uVar10 = (uint)*(undefined8 *)(lVar9 + 0x18);
          }
          else {
            uVar10 = (uint)**(undefined8 **)(lVar9 + 0x18);
          }
          uVar2 = (uint)puVar5;
          if (uVar2 == 0) {
            if (uVar10 == 0) goto LAB_00796f08;
LAB_00796c70:
            param_2 = param_2 + 1;
            lVar4 = lVar3;
          }
          else {
            uVar2 = (uVar2 & 0xaaaaaaaa) >> 1 | (uVar2 & 0x55555555) << 1;
            uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
            uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            if ((uVar10 != 0) &&
               (uVar10 = (uVar10 & 0xaaaaaaaa) >> 1 | (uVar10 & 0x55555555) << 1,
               uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2,
               uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4,
               uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8,
               (uint)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10) <
               (uint)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10))) goto LAB_00796c70;
LAB_00796f08:
            plVar6 = plVar6 + 1;
          }
          param_1 = plVar12 + 1;
          *plVar12 = lVar4;
          if (param_3 == param_2) break;
          plVar12 = param_1;
        } while ((long *)((long)param_6 + sVar14) != plVar6);
      }
    }
    if (((long *)((long)param_6 + sVar14) != plVar6) &&
       (sVar14 = (long)((long)param_6 + sVar14) - (long)plVar6, (long)sVar14 >> 3 != 0))
    goto LAB_00797040;
  }
  return;
LAB_00796cc0:
  param_2 = plVar11 + 1;
  lVar4 = (lVar4 - lVar3) + -1;
  goto LAB_00796a18;
LAB_0079701c:
  sVar14 = (long)plVar12 + (8 - (long)param_6);
  if ((long)sVar14 >> 3 == 0) {
    return;
  }
  param_1 = (long *)((long)param_3 - sVar14);
LAB_00797040:
  memmove(param_1,plVar6,sVar14);
  return;
}

