// 功能：功能未能确认；可见将 0 写入 pppppppuVar19 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d36600
// address: 0xd36600
// body: available
// range: 0xd36600-0xd38baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d36644) */
/* WARNING: Removing unreachable block (ram,0x00d371a8) */
/* WARNING: Removing unreachable block (ram,0x00d380b4) */
/* WARNING: Removing unreachable block (ram,0x00d371b4) */
/* WARNING: Removing unreachable block (ram,0x00d38b10) */
/* WARNING: Removing unreachable block (ram,0x00d371c8) */
/* WARNING: Removing unreachable block (ram,0x00d38520) */
/* WARNING: Removing unreachable block (ram,0x00d38318) */
/* WARNING: Removing unreachable block (ram,0x00d383e0) */
/* WARNING: Removing unreachable block (ram,0x00d383ec) */
/* WARNING: Removing unreachable block (ram,0x00d3832c) */
/* WARNING: Removing unreachable block (ram,0x00d38334) */
/* WARNING: Removing unreachable block (ram,0x00d38748) */
/* WARNING: Removing unreachable block (ram,0x00d38750) */
/* WARNING: Removing unreachable block (ram,0x00d38758) */
/* WARNING: Removing unreachable block (ram,0x00d3875c) */
/* WARNING: Removing unreachable block (ram,0x00d38760) */
/* WARNING: Removing unreachable block (ram,0x00d38764) */
/* WARNING: Removing unreachable block (ram,0x00d38784) */
/* WARNING: Removing unreachable block (ram,0x00d3878c) */
/* WARNING: Removing unreachable block (ram,0x00d38790) */
/* WARNING: Removing unreachable block (ram,0x00d3835c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

ulong ******* FUN_00d36600(long *param_1,ulong *******param_2)

{
  char *pcVar1;
  ulong ******ppppppuVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  ulong ******ppppppuVar15;
  ulong ******ppppppuVar16;
  long *plVar17;
  ulong uVar18;
  ulong *******pppppppuVar19;
  ulong ******ppppppuVar20;
  ulong *******pppppppuVar21;
  ulong *******pppppppuVar22;
  long lVar23;
  int iVar24;
  ulong ******ppppppuVar25;
  ulong *******pppppppuVar26;
  ulong *******pppppppuVar27;
  ulong ******ppppppuVar28;
  ulong ******ppppppuVar29;
  ulong *******pppppppuVar30;
  ulong ******ppppppuVar31;
  ulong *******pppppppuVar32;
  ulong ******ppppppuVar33;
  ulong ******ppppppuVar34;
  ulong uVar35;
  uint uVar36;
  ulong *******pppppppuVar37;
  uint uVar38;
  ulong *******local_858;
  ulong *******local_850;
  uint *local_838;
  ulong *******local_830;
  ulong *******local_828;
  undefined8 local_820;
  ulong *******local_818;
  ulong *******local_810;
  ulong ******local_808;
  ulong *******local_698;
  undefined8 local_690;
  ulong ******local_688;
  undefined8 local_680;
  undefined8 local_678;
  uint local_398;
  int local_394;
  ulong *******local_390;
  uint local_388;
  ulong ******local_90;
  uint local_88;
  uint local_84;
  ulong *****local_80 [16];
  
  local_394 = 0;
  local_398 = 1;
  for (pppppppuVar37 = (ulong *******)&local_390; &local_90 != pppppppuVar37;
      pppppppuVar37 = pppppppuVar37 + 3) {
    if (pppppppuVar37 != (ulong *******)0x0) {
      *pppppppuVar37 = (ulong ******)0xfffffffffffffffc;
    }
  }
  local_688 = (ulong ******)((ulong)local_688 & 0xffffffffffffff00);
  local_828 = (ulong *******)&local_818;
  local_90 = local_80;
  local_698 = param_2;
  local_810 = param_2 + -(ulong)*(uint *)(param_2 + 1);
  local_690 = local_810;
  local_84 = 0x10;
  local_808 = local_688;
  local_820 = 0x1000000001;
  local_88 = 0;
  local_830 = param_2;
  local_818 = param_2;
  iVar9 = 1;
  uVar14 = ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & 0x1f;
  pppppppuVar37 = (ulong *******)(&local_390 + (ulong)uVar14 * 3);
  pppppppuVar21 = (&local_390)[(ulong)uVar14 * 3];
  if (param_2 == pppppppuVar21) goto LAB_00d36728;
  if (pppppppuVar21 == (ulong *******)0xfffffffffffffffc) {
LAB_00d382d8:
    pppppppuVar19 = pppppppuVar37;
  }
  else {
    pppppppuVar19 = (ulong *******)0x0;
    do {
      if ((pppppppuVar19 == (ulong *******)0x0) &&
         (pppppppuVar21 == (ulong *******)&DAT_fffffffffffffff8)) {
        pppppppuVar19 = pppppppuVar37;
      }
      uVar14 = uVar14 + iVar9 & 0x1f;
      iVar9 = iVar9 + 1;
      pppppppuVar37 = (ulong *******)(&local_390 + (ulong)uVar14 * 3);
      pppppppuVar21 = (&local_390)[(ulong)uVar14 * 3];
      if (param_2 == pppppppuVar21) goto LAB_00d36728;
    } while (pppppppuVar21 != (ulong *******)0xfffffffffffffffc);
    if (pppppppuVar19 == (ulong *******)0x0) goto LAB_00d382d8;
  }
  local_84 = 0x10;
  local_88 = 0;
  local_394 = 0;
  local_398 = 3;
  if (*pppppppuVar19 != (ulong ******)0xfffffffffffffffc) {
    local_394 = -1;
  }
  *pppppppuVar19 = (ulong ******)param_2;
  *(undefined1 *)(pppppppuVar19 + 1) = 0;
  pppppppuVar19[2] = (ulong ******)0x0;
  *(undefined4 *)((long)pppppppuVar19 + 0xc) = 0xffffffff;
LAB_00d36728:
  uVar14 = 1;
  local_820 = 0x1000000001;
  bVar4 = 0;
LAB_00d3673c:
  if (uVar14 != 0) {
LAB_00d36740:
    pppppppuVar37 = local_828;
    ppppppuVar34 = local_828[(ulong)uVar14 * 3 + -3];
    ppppppuVar15 = local_828[(ulong)uVar14 * 3 + -2];
LAB_00d36754:
    if (ppppppuVar34 != ppppppuVar15) {
      do {
        ppppppuVar16 = ppppppuVar15 + 1;
        pppppppuVar37[(ulong)uVar14 * 3 + -2] = ppppppuVar16;
        pppppppuVar21 = (ulong *******)*ppppppuVar15;
        if (pppppppuVar21 == (ulong *******)0x0) {
          pppppppuVar19 = (ulong *******)0x0;
        }
        else {
          FUN_00d3a3b4(&local_698,*param_1,pppppppuVar21);
          uVar12 = local_388;
          pppppppuVar19 = local_390;
          if ((char)local_690 == '\0') {
            if (((ulong)*pppppppuVar21 & 0x7f00) != 0x100) goto code_r0x00d36928;
            pppppppuVar19 = (ulong *******)FUN_00d364d4(param_1,pppppppuVar21);
            ppppppuVar16 = pppppppuVar37[(ulong)uVar14 * 3 + -2];
          }
          else {
            ppppppuVar16 = pppppppuVar37[(ulong)uVar14 * 3 + -2];
            pppppppuVar19 = local_698;
          }
        }
        *(byte *)(pppppppuVar37 + (ulong)uVar14 * 3 + -1) =
             pppppppuVar21 != pppppppuVar19 | *(byte *)(pppppppuVar37 + (ulong)uVar14 * 3 + -1);
        ppppppuVar15 = ppppppuVar16;
        if (ppppppuVar34 == ppppppuVar16) break;
      } while( true );
    }
    goto LAB_00d367a8;
  }
LAB_00d36898:
  if ((ulong ********)local_828 != &local_818) {
    free(local_828);
  }
  local_858 = param_2;
  if (bVar4 == 0) {
    ppppppuVar15 = local_90 + local_88;
    for (ppppppuVar34 = local_90; ppppppuVar34 != ppppppuVar15; ppppppuVar34 = ppppppuVar34 + 1) {
      FUN_00d36064(*param_1,*ppppppuVar34);
    }
    goto LAB_00d368e8;
  }
  do {
    ppppppuVar15 = local_90 + local_88;
    if (local_90 == ppppppuVar15) {
      local_698 = &local_688;
      lVar13 = 0;
      local_690 = (ulong *******)0x1000000000;
      goto LAB_00d37a1c;
    }
    bVar6 = false;
    ppppppuVar34 = local_90;
    do {
      ppppppuVar16 = (ulong ******)*ppppppuVar34;
      uVar14 = (uint)ppppppuVar16;
      if ((local_398 & 1) == 0) {
        if (local_388 == 0) {
          pppppppuVar19 = (ulong *******)0x0;
          iVar9 = (local_398 >> 1) + 1;
          uVar12 = 0;
LAB_00d372d8:
          if ((uint)(iVar9 * 4) < uVar12 * 3) goto LAB_00d372ec;
LAB_00d37c34:
          FUN_00d34efc(&local_398,uVar12 * 2);
          if ((local_398 & 1) == 0) {
            if (local_388 == 0) goto LAB_00d37c54;
            uVar12 = local_388 - 1;
            pppppppuVar37 = local_390;
          }
          else {
            uVar12 = 0x1f;
            pppppppuVar37 = (ulong *******)&local_390;
          }
          uVar14 = uVar12 & (uVar14 >> 4 ^ uVar14 >> 9);
          pppppppuVar21 = pppppppuVar37 + (ulong)uVar14 * 3;
          ppppppuVar20 = pppppppuVar37[(ulong)uVar14 * 3];
          if ((ppppppuVar16 != ppppppuVar20) && (ppppppuVar20 != (ulong ******)0xfffffffffffffffc))
          {
            iVar9 = 1;
            pppppppuVar19 = (ulong *******)0x0;
            do {
              if ((pppppppuVar19 == (ulong *******)0x0) &&
                 (ppppppuVar20 == (ulong ******)&DAT_fffffffffffffff8)) {
                pppppppuVar19 = pppppppuVar21;
              }
              uVar14 = uVar14 + iVar9;
              iVar9 = iVar9 + 1;
              uVar14 = uVar14 & uVar12;
              pppppppuVar21 = pppppppuVar37 + (ulong)uVar14 * 3;
              ppppppuVar20 = pppppppuVar37[(ulong)uVar14 * 3];
              if (ppppppuVar16 == ppppppuVar20) goto LAB_00d37f44;
            } while (ppppppuVar20 != (ulong ******)0xfffffffffffffffc);
            goto LAB_00d3801c;
          }
          goto LAB_00d37f44;
        }
        uVar11 = local_388 - 1;
        uVar12 = uVar11 & (uVar14 >> 4 ^ uVar14 >> 9);
        pppppppuVar21 = local_390 + (ulong)uVar12 * 3;
        ppppppuVar20 = local_390[(ulong)uVar12 * 3];
        pppppppuVar37 = local_390;
        pppppppuVar19 = pppppppuVar21;
        if (ppppppuVar16 != ppppppuVar20) goto LAB_00d37c0c;
LAB_00d378ec:
        if (*(char *)(pppppppuVar21 + 1) == '\0') goto LAB_00d37340;
      }
      else {
        uVar11 = 0x1f;
        pppppppuVar37 = (ulong *******)&local_390;
        uVar12 = ((uint)((ulong)ppppppuVar16 >> 4) & 0xfffffff ^ uVar14 >> 9) & 0x1f;
        pppppppuVar21 = pppppppuVar37 + (ulong)uVar12 * 3;
        ppppppuVar20 = pppppppuVar37[(ulong)uVar12 * 3];
        pppppppuVar19 = pppppppuVar21;
        if (ppppppuVar16 == ppppppuVar20) goto LAB_00d378ec;
LAB_00d37c0c:
        if (ppppppuVar20 != (ulong ******)0xfffffffffffffffc) {
          iVar9 = 1;
          pppppppuVar22 = (ulong *******)0x0;
          pppppppuVar21 = pppppppuVar19;
          do {
            if ((pppppppuVar22 == (ulong *******)0x0) &&
               (ppppppuVar20 == (ulong ******)&DAT_fffffffffffffff8)) {
              pppppppuVar22 = pppppppuVar21;
            }
            uVar12 = uVar12 + iVar9;
            iVar9 = iVar9 + 1;
            uVar12 = uVar12 & uVar11;
            pppppppuVar21 = pppppppuVar37 + (ulong)uVar12 * 3;
            ppppppuVar20 = pppppppuVar37[(ulong)uVar12 * 3];
            if (ppppppuVar16 == ppppppuVar20) goto LAB_00d378ec;
          } while (ppppppuVar20 != (ulong ******)0xfffffffffffffffc);
          pppppppuVar19 = pppppppuVar22;
          if (pppppppuVar22 == (ulong *******)0x0) {
            pppppppuVar19 = pppppppuVar21;
          }
        }
        iVar9 = (local_398 >> 1) + 1;
        if ((local_398 & 1) == 0) {
          uVar12 = local_388;
          goto LAB_00d372d8;
        }
        uVar12 = 0x20;
        if (0x5f < (uint)(iVar9 * 4)) goto LAB_00d37c34;
LAB_00d372ec:
        pppppppuVar21 = pppppppuVar19;
        if ((uVar12 - local_394) - iVar9 <= uVar12 >> 3) {
          FUN_00d34efc(&local_398);
          if ((local_398 & 1) == 0) {
            if (local_388 == 0) goto LAB_00d37c54;
            uVar12 = local_388 - 1;
            pppppppuVar37 = local_390;
          }
          else {
            uVar12 = 0x1f;
            pppppppuVar37 = (ulong *******)&local_390;
          }
          uVar14 = uVar12 & (uVar14 >> 4 ^ uVar14 >> 9);
          pppppppuVar21 = pppppppuVar37 + (ulong)uVar14 * 3;
          ppppppuVar20 = pppppppuVar37[(ulong)uVar14 * 3];
          if ((ppppppuVar16 != ppppppuVar20) && (ppppppuVar20 != (ulong ******)0xfffffffffffffffc))
          {
            iVar9 = 1;
            pppppppuVar19 = (ulong *******)0x0;
            do {
              if ((pppppppuVar19 == (ulong *******)0x0) &&
                 (ppppppuVar20 == (ulong ******)&DAT_fffffffffffffff8)) {
                pppppppuVar19 = pppppppuVar21;
              }
              uVar14 = uVar14 + iVar9;
              iVar9 = iVar9 + 1;
              uVar14 = uVar14 & uVar12;
              pppppppuVar21 = pppppppuVar37 + (ulong)uVar14 * 3;
              ppppppuVar20 = pppppppuVar37[(ulong)uVar14 * 3];
              if (ppppppuVar16 == ppppppuVar20) goto LAB_00d37f44;
            } while (ppppppuVar20 != (ulong ******)0xfffffffffffffffc);
LAB_00d3801c:
            if (pppppppuVar19 != (ulong *******)0x0) {
              iVar9 = (local_398 >> 1) + 1;
              pppppppuVar21 = pppppppuVar19;
              goto LAB_00d37304;
            }
          }
LAB_00d37f44:
          iVar9 = (local_398 >> 1) + 1;
        }
LAB_00d37304:
        local_398 = local_398 & 1 | iVar9 << 1;
        if (*pppppppuVar21 != (ulong ******)0xfffffffffffffffc) {
          local_394 = local_394 + -1;
        }
        *pppppppuVar21 = ppppppuVar16;
        *(undefined1 *)(pppppppuVar21 + 1) = 0;
        pppppppuVar21[2] = (ulong ******)0x0;
        *(undefined4 *)((long)pppppppuVar21 + 0xc) = 0xffffffff;
LAB_00d37340:
        ppppppuVar20 = ppppppuVar16 + -(ulong)*(uint *)(ppppppuVar16 + 1);
        lVar13 = (long)ppppppuVar16 - (long)ppppppuVar20;
        local_838 = &local_398;
        if (0 < lVar13 >> 5) {
          ppppppuVar29 = ppppppuVar20 + 3;
          ppppppuVar28 = ppppppuVar20 + 2;
          ppppppuVar25 = ppppppuVar20 + 1;
          ppppppuVar2 = ppppppuVar20 + (lVar13 >> 5) * 4;
          do {
            ppppppuVar31 = (ulong ******)*ppppppuVar20;
            if ((local_398 & 1) != 0) {
              uVar14 = 0x1f;
              pppppppuVar37 = (ulong *******)&local_390;
LAB_00d373d0:
              uVar12 = uVar14 & ((uint)((ulong)ppppppuVar31 >> 4) & 0xfffffff ^
                                (uint)ppppppuVar31 >> 9);
              pppppppuVar19 = pppppppuVar37 + (ulong)uVar12 * 3;
              if (ppppppuVar31 != pppppppuVar37[(ulong)uVar12 * 3]) {
                if (pppppppuVar37[(ulong)uVar12 * 3] == (ulong ******)0xfffffffffffffffc) {
LAB_00d37408:
                  pppppppuVar19 = &local_90;
                  if ((local_398 & 1) == 0) {
                    uVar18 = (ulong)local_388;
                    goto LAB_00d37394;
                  }
                }
                else {
                  iVar9 = 2;
                  uVar12 = uVar12 + 1 & uVar14;
                  uVar18 = (ulong)uVar12;
                  ppppppuVar33 = pppppppuVar37[uVar18 * 3];
                  while (pppppppuVar19 = pppppppuVar37 + uVar18 * 3, ppppppuVar31 != ppppppuVar33) {
                    if (ppppppuVar33 == (ulong ******)0xfffffffffffffffc) goto LAB_00d37408;
                    uVar12 = uVar12 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar12 = uVar12 & uVar14;
                    uVar18 = (ulong)uVar12;
                    ppppppuVar33 = pppppppuVar37[uVar18 * 3];
                  }
                }
              }
              if ((local_398 & 1) == 0) goto LAB_00d3739c;
              if ((pppppppuVar19 == &local_90) || (*(char *)(pppppppuVar19 + 1) == '\0')) {
                ppppppuVar33 = (ulong ******)*ppppppuVar25;
                uVar12 = 0x1f;
                uVar14 = ((uint)((ulong)ppppppuVar33 >> 4) & 0xfffffff ^ (uint)ppppppuVar33 >> 9) &
                         0x1f;
                pppppppuVar37 = (ulong *******)(&local_390 + (ulong)uVar14 * 3);
                ppppppuVar31 = (ulong ******)(&local_390)[(ulong)uVar14 * 3];
                pppppppuVar19 = (ulong *******)&local_390;
                if (ppppppuVar33 != ppppppuVar31) goto LAB_00d37498;
LAB_00d37460:
                if ((local_398 & 1) == 0) goto LAB_00d3746c;
                if ((pppppppuVar37 == &local_90) || (*(char *)(pppppppuVar37 + 1) == '\0')) {
                  ppppppuVar33 = (ulong ******)*ppppppuVar28;
                  uVar12 = 0x1f;
                  uVar14 = ((uint)((ulong)ppppppuVar33 >> 4) & 0xfffffff ^ (uint)ppppppuVar33 >> 9)
                           & 0x1f;
                  pppppppuVar37 = (ulong *******)(&local_390 + (ulong)uVar14 * 3);
                  ppppppuVar31 = (ulong ******)(&local_390)[(ulong)uVar14 * 3];
                  pppppppuVar19 = (ulong *******)&local_390;
                  if (ppppppuVar33 != ppppppuVar31) goto LAB_00d3752c;
                  goto LAB_00d374f4;
                }
LAB_00d37804:
                ppppppuVar20 = ppppppuVar25;
              }
              goto LAB_00d37808;
            }
            uVar18 = 0;
            if (local_388 != 0) {
              uVar14 = local_388 - 1;
              pppppppuVar37 = local_390;
              goto LAB_00d373d0;
            }
LAB_00d37394:
            pppppppuVar19 = local_390 + uVar18 * 3;
LAB_00d3739c:
            if ((pppppppuVar19 != local_390 + (ulong)local_388 * 3) &&
               (*(char *)(pppppppuVar19 + 1) != '\0')) goto LAB_00d37808;
            ppppppuVar33 = (ulong ******)*ppppppuVar25;
            if (local_388 != 0) {
              uVar12 = local_388 - 1;
              uVar14 = ((uint)((ulong)ppppppuVar33 >> 4) & 0xfffffff ^ (uint)ppppppuVar33 >> 9) &
                       uVar12;
              pppppppuVar37 = local_390 + (ulong)uVar14 * 3;
              ppppppuVar31 = local_390[(ulong)uVar14 * 3];
              pppppppuVar19 = local_390;
              if (ppppppuVar33 != ppppppuVar31) {
LAB_00d37498:
                if (ppppppuVar31 != (ulong ******)0xfffffffffffffffc) {
                  iVar9 = 1;
                  do {
                    uVar14 = uVar14 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar14 = uVar14 & uVar12;
                    pppppppuVar37 = pppppppuVar19 + (ulong)uVar14 * 3;
                    if (ppppppuVar33 == pppppppuVar19[(ulong)uVar14 * 3]) goto LAB_00d37460;
                  } while (pppppppuVar19[(ulong)uVar14 * 3] != (ulong ******)0xfffffffffffffffc);
                }
                pppppppuVar37 = &local_90;
                if ((local_398 & 1) == 0) goto LAB_00d373bc;
              }
              goto LAB_00d37460;
            }
LAB_00d373bc:
            pppppppuVar37 = local_390 + (ulong)local_388 * 3;
LAB_00d3746c:
            if ((pppppppuVar37 != local_390 + (ulong)local_388 * 3) &&
               (*(char *)(pppppppuVar37 + 1) != '\0')) goto LAB_00d37804;
            ppppppuVar33 = (ulong ******)*ppppppuVar28;
            if (local_388 != 0) {
              uVar12 = local_388 - 1;
              uVar14 = ((uint)((ulong)ppppppuVar33 >> 4) & 0xfffffff ^ (uint)ppppppuVar33 >> 9) &
                       uVar12;
              pppppppuVar37 = local_390 + (ulong)uVar14 * 3;
              ppppppuVar31 = local_390[(ulong)uVar14 * 3];
              pppppppuVar19 = local_390;
              if (ppppppuVar33 != ppppppuVar31) {
LAB_00d3752c:
                if (ppppppuVar31 != (ulong ******)0xfffffffffffffffc) {
                  iVar9 = 1;
                  do {
                    uVar14 = uVar14 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar14 = uVar14 & uVar12;
                    pppppppuVar37 = pppppppuVar19 + (ulong)uVar14 * 3;
                    if (ppppppuVar33 == pppppppuVar19[(ulong)uVar14 * 3]) goto LAB_00d374f4;
                  } while (pppppppuVar19[(ulong)uVar14 * 3] != (ulong ******)0xfffffffffffffffc);
                }
                pppppppuVar37 = &local_90;
                if ((local_398 & 1) == 0) goto LAB_00d3748c;
              }
LAB_00d374f4:
              if ((local_398 & 1) == 0) goto LAB_00d37500;
              if ((pppppppuVar37 == &local_90) || (*(char *)(pppppppuVar37 + 1) == '\0')) {
                ppppppuVar33 = (ulong ******)*ppppppuVar29;
                uVar14 = 0x1f;
                pppppppuVar37 = (ulong *******)&local_390;
                uVar18 = (ulong)(((uint)((ulong)ppppppuVar33 >> 4) & 0xfffffff ^
                                 (uint)ppppppuVar33 >> 9) & 0x1f);
                pppppppuVar19 = pppppppuVar37 + uVar18 * 3;
                ppppppuVar31 = pppppppuVar37[uVar18 * 3];
                if (ppppppuVar33 != ppppppuVar31) goto LAB_00d37984;
                goto LAB_00d37588;
              }
LAB_00d3781c:
              ppppppuVar20 = ppppppuVar28;
              goto LAB_00d37808;
            }
LAB_00d3748c:
            pppppppuVar37 = local_390 + (ulong)local_388 * 3;
LAB_00d37500:
            if ((pppppppuVar37 != local_390 + (ulong)local_388 * 3) &&
               (*(char *)(pppppppuVar37 + 1) != '\0')) goto LAB_00d3781c;
            ppppppuVar33 = (ulong ******)*ppppppuVar29;
            if (local_388 == 0) {
LAB_00d37520:
              pppppppuVar19 = local_390 + (ulong)local_388 * 3;
LAB_00d37598:
              pppppppuVar37 = local_390 + (ulong)local_388 * 3;
            }
            else {
              uVar14 = local_388 - 1;
              uVar18 = (ulong)(((uint)((ulong)ppppppuVar33 >> 4) & 0xfffffff ^
                               (uint)ppppppuVar33 >> 9) & uVar14);
              pppppppuVar19 = local_390 + uVar18 * 3;
              ppppppuVar31 = local_390[uVar18 * 3];
              pppppppuVar37 = local_390;
              if (ppppppuVar33 != ppppppuVar31) {
LAB_00d37984:
                if (ppppppuVar31 != (ulong ******)0xfffffffffffffffc) {
                  iVar9 = 1;
                  do {
                    uVar12 = (int)uVar18 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar18 = (ulong)(uVar12 & uVar14);
                    pppppppuVar19 = pppppppuVar37 + uVar18 * 3;
                    if (ppppppuVar33 == pppppppuVar37[uVar18 * 3]) goto LAB_00d37588;
                  } while (pppppppuVar37[uVar18 * 3] != (ulong ******)0xfffffffffffffffc);
                }
                pppppppuVar19 = &local_90;
                if ((local_398 & 1) == 0) goto LAB_00d37520;
              }
LAB_00d37588:
              pppppppuVar37 = &local_90;
              if ((local_398 & 1) == 0) goto LAB_00d37598;
            }
            if ((pppppppuVar37 != pppppppuVar19) && (*(char *)(pppppppuVar19 + 1) != '\0')) {
              ppppppuVar20 = ppppppuVar29;
              goto LAB_00d37808;
            }
            ppppppuVar20 = ppppppuVar20 + 4;
            ppppppuVar29 = ppppppuVar29 + 4;
            ppppppuVar28 = ppppppuVar28 + 4;
            ppppppuVar25 = ppppppuVar25 + 4;
          } while (ppppppuVar20 != ppppppuVar2);
          lVar13 = (long)ppppppuVar16 - (long)ppppppuVar20;
        }
        lVar13 = lVar13 >> 3;
        if (lVar13 == 2) {
LAB_00d37e00:
          cVar8 = FUN_00d34e04(&local_838,*ppppppuVar20);
          if (cVar8 == '\0') {
            ppppppuVar20 = ppppppuVar20 + 1;
LAB_00d37e20:
            ppppppuVar29 = (ulong ******)*ppppppuVar20;
            if ((local_398 & 1) == 0) {
              uVar18 = 0;
              if (local_388 != 0) {
                uVar14 = local_388 - 1;
                pppppppuVar37 = local_390;
                goto LAB_00d37ecc;
              }
LAB_00d37e44:
              pppppppuVar19 = local_390 + uVar18 * 3;
LAB_00d37efc:
              pppppppuVar37 = local_390 + (ulong)local_388 * 3;
            }
            else {
              uVar14 = 0x1f;
              pppppppuVar37 = (ulong *******)&local_390;
LAB_00d37ecc:
              uVar12 = uVar14 & ((uint)((ulong)ppppppuVar29 >> 4) & 0xfffffff ^
                                (uint)ppppppuVar29 >> 9);
              pppppppuVar19 = pppppppuVar37 + (ulong)uVar12 * 3;
              if (ppppppuVar29 != pppppppuVar37[(ulong)uVar12 * 3]) {
                if (pppppppuVar37[(ulong)uVar12 * 3] != (ulong ******)0xfffffffffffffffc) {
                  iVar9 = 1;
                  do {
                    uVar12 = uVar12 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar12 = uVar12 & uVar14;
                    pppppppuVar19 = pppppppuVar37 + (ulong)uVar12 * 3;
                    if (ppppppuVar29 == pppppppuVar37[(ulong)uVar12 * 3]) goto LAB_00d37eec;
                  } while (pppppppuVar37[(ulong)uVar12 * 3] != (ulong ******)0xfffffffffffffffc);
                }
                pppppppuVar19 = &local_90;
                if ((local_398 & 1) == 0) {
                  uVar18 = (ulong)local_388;
                  goto LAB_00d37e44;
                }
              }
LAB_00d37eec:
              pppppppuVar37 = &local_90;
              if ((local_398 & 1) == 0) goto LAB_00d37efc;
            }
            if ((pppppppuVar37 == pppppppuVar19) || (*(char *)(pppppppuVar19 + 1) == '\0'))
            goto LAB_00d375ec;
          }
        }
        else {
          if (lVar13 != 3) {
            if (lVar13 != 1) goto LAB_00d375ec;
            goto LAB_00d37e20;
          }
          cVar8 = FUN_00d34e04(&local_838,*ppppppuVar20);
          if (cVar8 == '\0') {
            ppppppuVar20 = ppppppuVar20 + 1;
            goto LAB_00d37e00;
          }
        }
LAB_00d37808:
        if (ppppppuVar16 != ppppppuVar20) {
          *(undefined1 *)(pppppppuVar21 + 1) = 1;
          bVar6 = true;
        }
      }
LAB_00d375ec:
      ppppppuVar34 = ppppppuVar34 + 1;
    } while (ppppppuVar15 != ppppppuVar34);
  } while (bVar6);
  ppppppuVar15 = local_90 + local_88;
  local_698 = &local_688;
  local_690 = (ulong *******)0x1000000000;
  if (local_90 == ppppppuVar15) goto LAB_00d37a68;
  ppppppuVar34 = local_90;
LAB_00d376e8:
  ppppppuVar16 = (ulong ******)*ppppppuVar34;
  uVar14 = (uint)ppppppuVar16;
  if ((local_398 & 1) == 0) {
    if (local_388 == 0) {
      uVar12 = 0;
      pppppppuVar37 = (ulong *******)0x0;
      iVar9 = (local_398 >> 1) + 1;
LAB_00d37664:
      if (uVar12 * 3 <= (uint)(iVar9 * 4)) goto LAB_00d37d5c;
LAB_00d37678:
      if (uVar12 >> 3 < (uVar12 - local_394) - iVar9) goto LAB_00d37690;
      FUN_00d34efc(&local_398);
      if ((local_398 & 1) == 0) {
        if (local_388 == 0) goto LAB_00d37c54;
        uVar12 = local_388 - 1;
        pppppppuVar21 = local_390;
      }
      else {
        uVar12 = 0x1f;
        pppppppuVar21 = (ulong *******)&local_390;
      }
      uVar14 = uVar12 & (uVar14 >> 4 ^ uVar14 >> 9);
      pppppppuVar19 = pppppppuVar21 + (ulong)uVar14 * 3;
      ppppppuVar20 = pppppppuVar21[(ulong)uVar14 * 3];
      if ((ppppppuVar16 != ppppppuVar20) && (ppppppuVar20 != (ulong ******)0xfffffffffffffffc)) {
        iVar9 = 1;
        pppppppuVar37 = (ulong *******)0x0;
        do {
          if ((pppppppuVar37 == (ulong *******)0x0) &&
             (ppppppuVar20 == (ulong ******)0xfffffffffffffff8)) {
            pppppppuVar37 = pppppppuVar19;
          }
          uVar14 = uVar14 + iVar9;
          iVar9 = iVar9 + 1;
          uVar14 = uVar14 & uVar12;
          pppppppuVar19 = pppppppuVar21 + (ulong)uVar14 * 3;
          ppppppuVar20 = pppppppuVar21[(ulong)uVar14 * 3];
          if (ppppppuVar16 == ppppppuVar20) goto LAB_00d37d98;
        } while (ppppppuVar20 != (ulong ******)0xfffffffffffffffc);
        goto LAB_00d38268;
      }
      goto LAB_00d37d98;
    }
    uVar11 = local_388 - 1;
    uVar12 = uVar11 & (uVar14 >> 4 ^ uVar14 >> 9);
    pppppppuVar21 = local_390 + (ulong)uVar12 * 3;
    ppppppuVar20 = local_390[(ulong)uVar12 * 3];
    pppppppuVar37 = pppppppuVar21;
    pppppppuVar19 = local_390;
    if (ppppppuVar16 != ppppppuVar20) goto LAB_00d37d34;
LAB_00d37720:
    if (*(char *)(pppppppuVar21 + 1) == '\0') goto LAB_00d376c8;
    pppppppuVar37 = (ulong *******)pppppppuVar21[2];
    if (pppppppuVar37 != (ulong *******)0x0) {
      pppppppuVar21[2] = (ulong ******)0x0;
      local_830 = pppppppuVar37;
      uVar14 = *(uint *)(pppppppuVar37 + 1);
      if (uVar14 != 0) goto LAB_00d37744;
      local_830 = (ulong *******)0x0;
      local_828 = (ulong *******)FUN_00efae34(pppppppuVar37);
      FUN_00d36064(*param_1,ppppppuVar16,local_828);
      goto LAB_00d379c8;
    }
    FUN_00efa7f8(&local_830,ppppppuVar16);
    pppppppuVar21 = local_830;
    uVar14 = *(uint *)(local_830 + 1);
    if (uVar14 != 0) {
LAB_00d37744:
      pppppppuVar21 = local_830;
      lVar13 = 0;
      uVar12 = 0;
      uVar11 = uVar14;
      do {
        pppppppuVar19 = *(ulong ********)((long)pppppppuVar21 + lVar13 + (ulong)uVar11 * -8);
        if (pppppppuVar19 == (ulong *******)0x0) {
LAB_00d377fc:
          pppppppuVar22 = (ulong *******)0x0;
        }
        else {
          plVar17 = *(long **)(*(long *)(*param_1 + 0x18) + (ulong)*(uint *)(*param_1 + 0x10) * 0x10
                              );
          uVar11 = (uint)pppppppuVar19;
          if ((char)plVar17[6] == '\0') {
LAB_00d37770:
            pppppppuVar22 = pppppppuVar19;
            if (*(char *)pppppppuVar19 != '\0') {
              if (*(char *)pppppppuVar19 == '\x01') {
                pppppppuVar27 = (ulong *******)pppppppuVar19[0x10];
                if ((int)plVar17[2] == 0) {
LAB_00d378a0:
                  local_820 = 0;
                  local_828 = (ulong *******)0x6;
                  local_818 = (ulong *******)0x0;
LAB_00d378b4:
                  local_820 = 0;
                  local_828 = (ulong *******)&DAT_00000006;
                  if (local_818 == pppppppuVar27) goto LAB_00d377c8;
LAB_00d37b8c:
                  if (local_818 == (ulong *******)0x0) goto LAB_00d377fc;
                  pppppppuVar22 = (ulong *******)FUN_00ef578c();
                  pppppppuVar27 = local_818;
                }
                else {
                  uVar11 = (int)plVar17[2] - 1;
                  uVar18 = (ulong)(((uint)((ulong)pppppppuVar27 >> 4) & 0xfffffff ^
                                   (uint)pppppppuVar27 >> 9) & uVar11);
                  local_810 = (ulong *******)&DAT_fffffffffffffff8;
                  lVar23 = *plVar17 + uVar18 * 0x40;
                  local_808 = (ulong ******)0x0;
                  iVar9 = 1;
                  pppppppuVar32 = *(ulong ********)(lVar23 + 0x18);
                  while (pppppppuVar27 != pppppppuVar32) {
                    if (pppppppuVar32 == (ulong *******)&DAT_fffffffffffffff8) goto LAB_00d38158;
                    uVar10 = (int)uVar18 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar18 = (ulong)(uVar10 & uVar11);
                    lVar23 = *plVar17 + uVar18 * 0x40;
                    pppppppuVar32 = *(ulong ********)(lVar23 + 0x18);
                  }
                  if (lVar23 == *plVar17 + (ulong)*(uint *)(plVar17 + 2) * 0x40) {
LAB_00d38158:
                    pppppppuVar27 = (ulong *******)pppppppuVar19[0x10];
                    goto LAB_00d378a0;
                  }
                  local_820 = 0;
                  local_828 = (ulong *******)&DAT_00000006;
                  local_818 = *(ulong ********)(lVar23 + 0x38);
                  if ((local_818 == (ulong *******)0x0 ||
                       local_818 == (ulong *******)&DAT_fffffffffffffff8) ||
                     (local_818 == (ulong *******)&DAT_fffffffffffffff0)) {
                    pppppppuVar27 = (ulong *******)pppppppuVar19[0x10];
                    goto LAB_00d378b4;
                  }
                  FUN_00f0e9ec(&local_828,*(ulong *)(lVar23 + 0x28) & 0xfffffffffffffff8);
                  pppppppuVar27 = (ulong *******)pppppppuVar19[0x10];
                  if (local_818 != pppppppuVar27) goto LAB_00d37b8c;
                }
                if ((pppppppuVar27 != (ulong *******)0x0 &&
                     pppppppuVar27 != (ulong *******)&DAT_fffffffffffffff8) &&
                   (pppppppuVar27 != (ulong *******)&DAT_fffffffffffffff0)) {
                  FUN_00f0f6e0(&local_828);
                }
              }
              else {
                if ((local_398 & 1) == 0) {
                  if (local_388 != 0) {
                    uVar10 = local_388 - 1;
                    uVar11 = uVar10 & (uVar11 >> 4 ^ uVar11 >> 9);
                    pppppppuVar32 = local_390 + (ulong)uVar11 * 3;
                    pppppppuVar26 = (ulong *******)local_390[(ulong)uVar11 * 3];
                    pppppppuVar27 = local_390;
                    goto joined_r0x00d37ac0;
                  }
                  uVar18 = 0;
LAB_00d3783c:
                  pppppppuVar32 = local_390 + uVar18 * 3;
                }
                else {
                  uVar10 = 0x1f;
                  pppppppuVar27 = (ulong *******)&local_390;
                  uVar11 = ((uint)((ulong)pppppppuVar19 >> 4) & 0xfffffff ^ uVar11 >> 9) & 0x1f;
                  pppppppuVar32 = pppppppuVar27 + (ulong)uVar11 * 3;
                  pppppppuVar26 = (ulong *******)pppppppuVar27[(ulong)uVar11 * 3];
joined_r0x00d37ac0:
                  if (pppppppuVar19 != pppppppuVar26) {
                    if (pppppppuVar26 != (ulong *******)0xfffffffffffffffc) {
                      iVar9 = 1;
                      do {
                        uVar11 = uVar11 + iVar9;
                        iVar9 = iVar9 + 1;
                        uVar11 = uVar11 & uVar10;
                        pppppppuVar32 = pppppppuVar27 + (ulong)uVar11 * 3;
                        if (pppppppuVar19 == (ulong *******)pppppppuVar27[(ulong)uVar11 * 3])
                        goto LAB_00d377b4;
                      } while ((ulong *******)pppppppuVar27[(ulong)uVar11 * 3] !=
                               (ulong *******)0xfffffffffffffffc);
                    }
                    pppppppuVar32 = &local_90;
                    if ((local_398 & 1) == 0) {
                      uVar18 = (ulong)local_388;
                      goto LAB_00d3783c;
                    }
                  }
                }
LAB_00d377b4:
                if ((*(char *)(pppppppuVar32 + 1) != '\0') &&
                   (pppppppuVar22 = (ulong *******)pppppppuVar32[2],
                   (ulong *******)pppppppuVar32[2] == (ulong *******)0x0)) {
                  FUN_00efa7f8(&local_828,pppppppuVar19);
                  pppppppuVar22 = local_828;
                  local_828 = (ulong *******)0x0;
                  ppppppuVar20 = pppppppuVar32[2];
                  pppppppuVar32[2] = (ulong ******)pppppppuVar22;
                  if (ppppppuVar20 != (ulong ******)0x0) {
                    FUN_00efadbc();
                    if (local_828 == (ulong *******)0x0) {
                      pppppppuVar22 = (ulong *******)pppppppuVar32[2];
                    }
                    else {
                      FUN_00efadbc();
                      pppppppuVar22 = (ulong *******)pppppppuVar32[2];
                    }
                  }
                }
              }
            }
          }
          else {
            uVar10 = *(uint *)(plVar17 + 5);
            lVar23 = plVar17[3];
            if (uVar10 == 0) goto LAB_00d37770;
            uVar18 = (ulong)((uVar11 >> 4 ^ uVar11 >> 9) & uVar10 - 1);
            lVar5 = uVar18 * 0x10;
            if (pppppppuVar19 != *(ulong ********)(lVar23 + lVar5)) {
              if (*(ulong ********)(lVar23 + lVar5) != (ulong *******)0xfffffffffffffffc) {
                iVar9 = 1;
                do {
                  uVar36 = (int)uVar18 + iVar9;
                  iVar9 = iVar9 + 1;
                  uVar18 = (ulong)(uVar36 & uVar10 - 1);
                  lVar5 = uVar18 * 0x10;
                  if (pppppppuVar19 == *(ulong ********)(lVar23 + lVar5)) goto LAB_00d37878;
                } while (*(ulong ********)(lVar23 + lVar5) != (ulong *******)0xfffffffffffffffc);
              }
              goto LAB_00d37770;
            }
LAB_00d37878:
            if (lVar23 + lVar5 == lVar23 + (ulong)uVar10 * 0x10) goto LAB_00d37770;
            pppppppuVar22 = *(ulong ********)(lVar23 + lVar5 + 8);
          }
        }
LAB_00d377c8:
        if (pppppppuVar19 != pppppppuVar22) {
          FUN_00efadfc(pppppppuVar21,uVar12);
        }
        pppppppuVar19 = local_830;
        uVar12 = uVar12 + 1;
        lVar13 = lVar13 + 8;
        if (uVar12 == uVar14) goto LAB_00d379a0;
        uVar11 = *(uint *)(pppppppuVar21 + 1);
      } while( true );
    }
    local_830 = (ulong *******)0x0;
    local_828 = (ulong *******)FUN_00efae34(pppppppuVar21);
    FUN_00d36064(*param_1,ppppppuVar16,local_828);
    goto LAB_00d379f4;
  }
  uVar11 = 0x1f;
  uVar12 = ((uint)((ulong)ppppppuVar16 >> 4) & 0xfffffff ^ uVar14 >> 9) & 0x1f;
  pppppppuVar21 = (ulong *******)(&local_390 + (ulong)uVar12 * 3);
  ppppppuVar20 = (ulong ******)(&local_390)[(ulong)uVar12 * 3];
  pppppppuVar37 = pppppppuVar21;
  pppppppuVar19 = (ulong *******)&local_390;
  if (ppppppuVar16 == ppppppuVar20) goto LAB_00d37720;
LAB_00d37d34:
  if (ppppppuVar20 != (ulong ******)0xfffffffffffffffc) {
    iVar9 = 1;
    pppppppuVar22 = (ulong *******)0x0;
    pppppppuVar21 = pppppppuVar37;
    do {
      if ((pppppppuVar22 == (ulong *******)0x0) &&
         (ppppppuVar20 == (ulong ******)0xfffffffffffffff8)) {
        pppppppuVar22 = pppppppuVar21;
      }
      uVar12 = uVar12 + iVar9;
      iVar9 = iVar9 + 1;
      uVar12 = uVar12 & uVar11;
      pppppppuVar21 = pppppppuVar19 + (ulong)uVar12 * 3;
      ppppppuVar20 = pppppppuVar19[(ulong)uVar12 * 3];
      if (ppppppuVar16 == ppppppuVar20) goto LAB_00d37720;
    } while (ppppppuVar20 != (ulong ******)0xfffffffffffffffc);
    pppppppuVar37 = pppppppuVar22;
    if (pppppppuVar22 == (ulong *******)0x0) {
      pppppppuVar37 = pppppppuVar21;
    }
  }
  iVar9 = (local_398 >> 1) + 1;
  if ((local_398 & 1) == 0) {
    uVar12 = local_388;
    goto LAB_00d37664;
  }
  uVar12 = 0x20;
  if ((uint)(iVar9 * 4) < 0x60) goto LAB_00d37678;
LAB_00d37d5c:
  FUN_00d34efc(&local_398,uVar12 * 2);
  if ((local_398 & 1) == 0) {
    if (local_388 == 0) {
LAB_00d37c54:
      local_398 = local_398 & 1 | ((local_398 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0xd37c74);
      (*pcVar7)();
    }
    uVar12 = local_388 - 1;
    pppppppuVar21 = local_390;
  }
  else {
    uVar12 = 0x1f;
    pppppppuVar21 = (ulong *******)&local_390;
  }
  uVar14 = uVar12 & (uVar14 >> 4 ^ uVar14 >> 9);
  pppppppuVar19 = pppppppuVar21 + (ulong)uVar14 * 3;
  ppppppuVar20 = pppppppuVar21[(ulong)uVar14 * 3];
  if ((ppppppuVar16 == ppppppuVar20) || (ppppppuVar20 == (ulong ******)0xfffffffffffffffc)) {
LAB_00d37d98:
    iVar9 = (local_398 >> 1) + 1;
    pppppppuVar37 = pppppppuVar19;
  }
  else {
    iVar9 = 1;
    pppppppuVar37 = (ulong *******)0x0;
    do {
      if ((pppppppuVar37 == (ulong *******)0x0) &&
         (ppppppuVar20 == (ulong ******)0xfffffffffffffff8)) {
        pppppppuVar37 = pppppppuVar19;
      }
      uVar14 = uVar14 + iVar9;
      iVar9 = iVar9 + 1;
      uVar14 = uVar14 & uVar12;
      pppppppuVar19 = pppppppuVar21 + (ulong)uVar14 * 3;
      ppppppuVar20 = pppppppuVar21[(ulong)uVar14 * 3];
      if (ppppppuVar16 == ppppppuVar20) goto LAB_00d37d98;
    } while (ppppppuVar20 != (ulong ******)0xfffffffffffffffc);
LAB_00d38268:
    if (pppppppuVar37 == (ulong *******)0x0) goto LAB_00d37d98;
    iVar9 = (local_398 >> 1) + 1;
  }
LAB_00d37690:
  local_398 = local_398 & 1 | iVar9 << 1;
  if (*pppppppuVar37 != (ulong ******)0xfffffffffffffffc) {
    local_394 = local_394 + -1;
  }
  *pppppppuVar37 = ppppppuVar16;
  *(undefined1 *)(pppppppuVar37 + 1) = 0;
  pppppppuVar37[2] = (ulong ******)0x0;
  *(undefined4 *)((long)pppppppuVar37 + 0xc) = 0xffffffff;
LAB_00d376c8:
  FUN_00d36064(*param_1,ppppppuVar16,ppppppuVar16);
  goto joined_r0x00d37a0c;
code_r0x00d36928:
  if ((local_398 & 1) == 0) {
    if (local_388 != 0) {
      uVar11 = local_388 - 1;
      pppppppuVar22 = local_390;
      goto LAB_00d3693c;
    }
    uVar18 = 0;
LAB_00d36a54:
    local_398 = local_398 | 1;
    uVar35 = uVar18;
LAB_00d36a6c:
    local_398 = local_398 & 1;
    local_394 = 0;
    if (local_398 == 0) {
      lVar13 = uVar18 * 0x18;
      pppppppuVar22 = local_390;
    }
    else {
      lVar13 = 0x300;
      pppppppuVar22 = (ulong *******)&local_390;
    }
    pppppppuVar27 = (ulong *******)((long)pppppppuVar22 + lVar13);
    for (; pppppppuVar22 != pppppppuVar27; pppppppuVar22 = pppppppuVar22 + 3) {
      if (pppppppuVar22 != (ulong *******)0x0) {
        *pppppppuVar22 = (ulong ******)0xfffffffffffffffc;
      }
    }
    for (pppppppuVar22 = pppppppuVar19; pppppppuVar22 != pppppppuVar19 + uVar35 * 3;
        pppppppuVar22 = pppppppuVar22 + 3) {
      ppppppuVar15 = *pppppppuVar22;
      if ((ppppppuVar15 != (ulong ******)0xfffffffffffffffc) &&
         (ppppppuVar15 != (ulong ******)0xfffffffffffffff8)) {
        uVar12 = (uint)ppppppuVar15;
        if ((local_398 & 1) == 0) {
          if (local_388 == 0) goto LAB_00d36ae4;
          uVar11 = local_388 - 1;
          uVar12 = uVar11 & (uVar12 >> 4 ^ uVar12 >> 9);
          pppppppuVar27 = local_390 + (ulong)uVar12 * 3;
          ppppppuVar34 = local_390[(ulong)uVar12 * 3];
          pppppppuVar32 = local_390;
        }
        else {
          uVar11 = 0x1f;
          uVar12 = ((uint)((ulong)ppppppuVar15 >> 4) & 0xfffffff ^ uVar12 >> 9) & 0x1f;
          pppppppuVar27 = (ulong *******)(&local_390 + (ulong)uVar12 * 3);
          ppppppuVar34 = (ulong ******)(&local_390)[(ulong)uVar12 * 3];
          pppppppuVar32 = (ulong *******)&local_390;
        }
        if ((ppppppuVar15 != ppppppuVar34) && (ppppppuVar34 != (ulong ******)0xfffffffffffffffc)) {
          iVar9 = 1;
          pppppppuVar26 = (ulong *******)0x0;
          do {
            if ((pppppppuVar26 == (ulong *******)0x0) &&
               (ppppppuVar34 == (ulong ******)0xfffffffffffffff8)) {
              pppppppuVar26 = pppppppuVar27;
            }
            uVar12 = uVar12 + iVar9;
            iVar9 = iVar9 + 1;
            uVar12 = uVar12 & uVar11;
            pppppppuVar27 = pppppppuVar32 + (ulong)uVar12 * 3;
            ppppppuVar34 = pppppppuVar32[(ulong)uVar12 * 3];
            if (ppppppuVar15 == ppppppuVar34) goto LAB_00d36b18;
          } while (ppppppuVar34 != (ulong ******)0xfffffffffffffffc);
          if (pppppppuVar26 != (ulong *******)0x0) {
            pppppppuVar27 = pppppppuVar26;
          }
        }
LAB_00d36b18:
        *pppppppuVar27 = ppppppuVar15;
        *(undefined1 *)(pppppppuVar27 + 1) = *(undefined1 *)(pppppppuVar22 + 1);
        *(undefined4 *)((long)pppppppuVar27 + 0xc) = *(undefined4 *)((long)pppppppuVar22 + 0xc);
        ppppppuVar15 = pppppppuVar22[2];
        pppppppuVar22[2] = (ulong ******)0x0;
        pppppppuVar27[2] = ppppppuVar15;
        local_398 = local_398 & 1 | ((local_398 >> 1) + 1) * 2;
        if (pppppppuVar22[2] != (ulong ******)0x0) {
          FUN_00efadbc();
        }
      }
    }
    operator_delete(pppppppuVar19);
    uVar12 = local_398 & 1;
LAB_00d36b78:
    uVar11 = (uint)pppppppuVar21;
    if (uVar12 == 0) {
      if (local_388 == 0) {
        iVar9 = (local_398 >> 1) + 1;
        goto LAB_00d36b94;
      }
      uVar10 = local_388 - 1;
      uVar12 = uVar10 & (uVar11 >> 4 ^ uVar11 >> 9);
      pppppppuVar19 = local_390 + (ulong)uVar12 * 3;
      pppppppuVar32 = (ulong *******)local_390[(ulong)uVar12 * 3];
      pppppppuVar22 = local_390;
    }
    else {
      uVar10 = 0x1f;
      uVar12 = ((uint)((ulong)pppppppuVar21 >> 4) & 0xfffffff ^ uVar11 >> 9) & 0x1f;
      pppppppuVar19 = (ulong *******)(&local_390 + (ulong)uVar12 * 3);
      pppppppuVar32 = (&local_390)[(ulong)uVar12 * 3];
      pppppppuVar22 = (ulong *******)&local_390;
    }
    if ((pppppppuVar21 != pppppppuVar32) && (pppppppuVar32 != (ulong *******)0xfffffffffffffffc)) {
      iVar9 = 1;
      pppppppuVar27 = (ulong *******)0x0;
      do {
        if ((pppppppuVar27 == (ulong *******)0x0) &&
           (pppppppuVar32 == (ulong *******)&DAT_fffffffffffffff8)) {
          pppppppuVar27 = pppppppuVar19;
        }
        uVar12 = uVar12 + iVar9;
        iVar9 = iVar9 + 1;
        uVar12 = uVar12 & uVar10;
        pppppppuVar19 = pppppppuVar22 + (ulong)uVar12 * 3;
        pppppppuVar32 = (ulong *******)pppppppuVar22[(ulong)uVar12 * 3];
        if (pppppppuVar21 == pppppppuVar32) goto LAB_00d36c40;
      } while (pppppppuVar32 != (ulong *******)0xfffffffffffffffc);
      if (pppppppuVar27 != (ulong *******)0x0) {
        iVar9 = (local_398 >> 1) + 1;
        goto LAB_00d369a8;
      }
    }
LAB_00d36c40:
    pppppppuVar27 = pppppppuVar19;
    iVar9 = (local_398 >> 1) + 1;
  }
  else {
    uVar11 = 0x1f;
    pppppppuVar22 = (ulong *******)&local_390;
LAB_00d3693c:
    uVar36 = (uint)((ulong)pppppppuVar21 >> 9) & 0x7fffff;
    uVar38 = (uint)((ulong)pppppppuVar21 >> 4) & 0xfffffff;
    uVar10 = uVar11 & (uVar36 ^ uVar38);
    pppppppuVar27 = pppppppuVar22 + (ulong)uVar10 * 3;
    pppppppuVar32 = (ulong *******)pppppppuVar22[(ulong)uVar10 * 3];
    if (pppppppuVar21 == pppppppuVar32) {
LAB_00d36960:
      ppppppuVar15 = pppppppuVar37[(ulong)uVar14 * 3 + -2];
      goto LAB_00d36754;
    }
    if (pppppppuVar32 != (ulong *******)0xfffffffffffffffc) {
      iVar9 = 1;
      pppppppuVar30 = (ulong *******)0x0;
      pppppppuVar26 = pppppppuVar27;
      while( true ) {
        if ((pppppppuVar30 == (ulong *******)0x0) &&
           (pppppppuVar32 == (ulong *******)&DAT_fffffffffffffff8)) {
          pppppppuVar30 = pppppppuVar26;
        }
        uVar10 = uVar10 + iVar9;
        iVar9 = iVar9 + 1;
        uVar10 = uVar10 & uVar11;
        pppppppuVar26 = pppppppuVar22 + (ulong)uVar10 * 3;
        pppppppuVar32 = (ulong *******)pppppppuVar22[(ulong)uVar10 * 3];
        if (pppppppuVar21 == pppppppuVar32) break;
        if (pppppppuVar32 == (ulong *******)0xfffffffffffffffc) {
          pppppppuVar27 = pppppppuVar30;
          if (pppppppuVar30 == (ulong *******)0x0) {
            pppppppuVar27 = pppppppuVar26;
          }
          goto LAB_00d36970;
        }
      }
      goto LAB_00d36960;
    }
LAB_00d36970:
    iVar9 = (local_398 >> 1) + 1;
    if ((local_398 & 1) == 0) {
      uVar35 = (ulong)local_388;
      if (local_388 * 3 <= (uint)(iVar9 * 4)) {
        uVar18 = uVar35;
        if (local_388 * 2 < 0x20) goto LAB_00d36a54;
        uVar12 = local_388 * 2 - 1;
        uVar12 = uVar12 | uVar12 >> 1;
        uVar12 = uVar12 | uVar12 >> 2;
        uVar12 = uVar12 | uVar12 >> 4;
        uVar12 = uVar12 | uVar12 >> 8;
        uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
        if (uVar12 < 0x40) {
          uVar12 = 0x40;
        }
        local_390 = operator_new((ulong)uVar12 * 0x18);
        local_388 = uVar12;
        uVar18 = (ulong)uVar12;
        goto LAB_00d36a6c;
      }
      if (local_388 >> 3 < (local_388 - local_394) - iVar9) goto LAB_00d369a8;
      if (local_388 < 0x20) {
        local_394 = 0;
        local_398 = 1;
        pppppppuVar22 = local_390 + (ulong)local_388 * 3;
LAB_00d38a64:
        lVar13 = 0x300;
        pppppppuVar27 = (ulong *******)&local_390;
      }
      else {
        uVar11 = local_388 - 1 | local_388 - 1 >> 1;
        uVar11 = uVar11 | uVar11 >> 2;
        uVar11 = uVar11 | uVar11 >> 4;
        uVar11 = uVar11 | uVar11 >> 8;
        uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
        if (uVar11 < 0x40) {
          uVar11 = 0x40;
        }
        local_390 = operator_new((ulong)uVar11 * 0x18);
        local_394 = 0;
        local_388 = uVar11;
        local_398 = local_398 & 1;
        pppppppuVar22 = pppppppuVar19 + (ulong)uVar12 * 3;
        if (local_398 != 0) goto LAB_00d38a64;
        lVar13 = (ulong)uVar11 * 0x18;
        pppppppuVar27 = local_390;
      }
      local_394 = 0;
      pppppppuVar32 = (ulong *******)((long)pppppppuVar27 + lVar13);
      for (; pppppppuVar26 = pppppppuVar19, pppppppuVar32 != pppppppuVar27;
          pppppppuVar27 = pppppppuVar27 + 3) {
        if (pppppppuVar27 != (ulong *******)0x0) {
          *pppppppuVar27 = (ulong ******)0xfffffffffffffffc;
        }
      }
      for (; pppppppuVar26 != pppppppuVar22; pppppppuVar26 = pppppppuVar26 + 3) {
        ppppppuVar15 = *pppppppuVar26;
        if ((ppppppuVar15 != (ulong ******)0xfffffffffffffffc) &&
           (ppppppuVar15 != (ulong ******)0xfffffffffffffff8)) {
          uVar12 = (uint)ppppppuVar15;
          if ((local_398 & 1) == 0) {
            if (local_388 == 0) goto LAB_00d36ae4;
            uVar11 = local_388 - 1;
            uVar12 = uVar11 & ((uint)((ulong)ppppppuVar15 >> 4) & 0xfffffff ^ uVar12 >> 9);
            pppppppuVar32 = local_390 + (ulong)uVar12 * 3;
            ppppppuVar34 = local_390[(ulong)uVar12 * 3];
            pppppppuVar27 = local_390;
          }
          else {
            uVar11 = 0x1f;
            pppppppuVar27 = (ulong *******)&local_390;
            uVar12 = (uVar12 >> 4 ^ uVar12 >> 9) & 0x1f;
            pppppppuVar32 = pppppppuVar27 + (ulong)uVar12 * 3;
            ppppppuVar34 = pppppppuVar27[(ulong)uVar12 * 3];
          }
          if ((ppppppuVar15 != ppppppuVar34) && (ppppppuVar34 != (ulong ******)0xfffffffffffffffc))
          {
            iVar9 = 1;
            pppppppuVar30 = (ulong *******)0x0;
            do {
              if ((pppppppuVar30 == (ulong *******)0x0) &&
                 (ppppppuVar34 == (ulong ******)0xfffffffffffffff8)) {
                pppppppuVar30 = pppppppuVar32;
              }
              uVar12 = uVar12 + iVar9;
              iVar9 = iVar9 + 1;
              uVar12 = uVar12 & uVar11;
              pppppppuVar32 = pppppppuVar27 + (ulong)uVar12 * 3;
              ppppppuVar34 = pppppppuVar27[(ulong)uVar12 * 3];
              if (ppppppuVar15 == ppppppuVar34) goto LAB_00d388ec;
            } while (ppppppuVar34 != (ulong ******)0xfffffffffffffffc);
            if (pppppppuVar30 != (ulong *******)0x0) {
              pppppppuVar32 = pppppppuVar30;
            }
          }
LAB_00d388ec:
          *pppppppuVar32 = ppppppuVar15;
          *(undefined1 *)(pppppppuVar32 + 1) = *(undefined1 *)(pppppppuVar26 + 1);
          *(undefined4 *)((long)pppppppuVar32 + 0xc) = *(undefined4 *)((long)pppppppuVar26 + 0xc);
          ppppppuVar15 = pppppppuVar26[2];
          pppppppuVar26[2] = (ulong ******)0x0;
          pppppppuVar32[2] = ppppppuVar15;
          local_398 = local_398 & 1 | ((local_398 >> 1) + 1) * 2;
          if (pppppppuVar26[2] != (ulong ******)0x0) {
            FUN_00efadbc();
          }
        }
      }
      operator_delete(pppppppuVar19);
      uVar12 = local_398 & 1;
      iVar9 = (local_398 >> 1) + 1;
    }
    else {
      if (0x5f < (uint)(iVar9 * 4)) {
        pppppppuVar19 = (ulong *******)&local_390;
        pppppppuVar22 = (ulong *******)&local_698;
        do {
          ppppppuVar15 = *pppppppuVar19;
          if ((ppppppuVar15 != (ulong ******)0xfffffffffffffffc) &&
             (ppppppuVar15 != (ulong ******)0xfffffffffffffff8)) {
            if (pppppppuVar22 != (ulong *******)0x0) {
              *pppppppuVar22 = ppppppuVar15;
            }
            if (pppppppuVar22 == (ulong *******)&DAT_fffffffffffffff8) {
              pppppppuVar22 = (ulong *******)&DAT_00000010;
              if (pppppppuVar19[2] != (ulong ******)0x0) {
                FUN_00efadbc();
              }
            }
            else {
              *(undefined1 *)(pppppppuVar22 + 1) = *(undefined1 *)(pppppppuVar19 + 1);
              ppppppuVar15 = pppppppuVar19[2];
              *(undefined4 *)((long)pppppppuVar22 + 0xc) =
                   *(undefined4 *)((long)pppppppuVar19 + 0xc);
              pppppppuVar22[2] = ppppppuVar15;
              pppppppuVar19[2] = (ulong ******)0x0;
              pppppppuVar22 = pppppppuVar22 + 3;
            }
          }
          pppppppuVar19 = pppppppuVar19 + 3;
        } while (pppppppuVar19 != &local_90);
        local_398 = local_398 & 0xfffffffe;
        pppppppuVar19 = operator_new(0x600);
        local_394 = 0;
        local_390 = pppppppuVar19;
        uVar12 = local_398 & 1;
        local_388 = 0x40;
        local_398 = uVar12;
        lVar13 = 0x600;
        if (uVar12 != 0) {
          lVar13 = 0x300;
          pppppppuVar19 = (ulong *******)&local_390;
        }
        pppppppuVar27 = (ulong *******)((long)pppppppuVar19 + lVar13);
        for (; pppppppuVar27 != pppppppuVar19; pppppppuVar19 = pppppppuVar19 + 3) {
          if (pppppppuVar19 != (ulong *******)0x0) {
            *pppppppuVar19 = (ulong ******)0xfffffffffffffffc;
          }
        }
        if ((ulong ********)pppppppuVar22 != &local_698) {
          pppppppuVar19 = (ulong *******)&local_698;
          do {
            ppppppuVar15 = *pppppppuVar19;
            if ((ppppppuVar15 != (ulong ******)0xfffffffffffffffc) &&
               (ppppppuVar15 != (ulong ******)0xfffffffffffffff8)) {
              uVar11 = (uint)ppppppuVar15;
              if (uVar12 == 0) {
                if (local_388 == 0) goto LAB_00d36ae4;
                uVar10 = local_388 - 1;
                uVar12 = uVar10 & ((uint)((ulong)ppppppuVar15 >> 4) & 0xfffffff ^ uVar11 >> 9);
                pppppppuVar27 = local_390 + (ulong)uVar12 * 3;
                ppppppuVar34 = local_390[(ulong)uVar12 * 3];
                pppppppuVar32 = local_390;
              }
              else {
                uVar10 = 0x1f;
                uVar12 = (uVar11 >> 4 ^ uVar11 >> 9) & 0x1f;
                pppppppuVar27 = (ulong *******)(&local_390 + (ulong)uVar12 * 3);
                ppppppuVar34 = (ulong ******)(&local_390)[(ulong)uVar12 * 3];
                pppppppuVar32 = (ulong *******)&local_390;
              }
              pppppppuVar26 = pppppppuVar27;
              if ((ppppppuVar15 != ppppppuVar34) &&
                 (ppppppuVar34 != (ulong ******)0xfffffffffffffffc)) {
                iVar9 = 1;
                pppppppuVar30 = (ulong *******)0x0;
                do {
                  if ((pppppppuVar30 == (ulong *******)0x0) &&
                     (ppppppuVar34 == (ulong ******)0xfffffffffffffff8)) {
                    pppppppuVar30 = pppppppuVar27;
                  }
                  uVar12 = uVar12 + iVar9;
                  iVar9 = iVar9 + 1;
                  uVar12 = uVar12 & uVar10;
                  pppppppuVar27 = pppppppuVar32 + (ulong)uVar12 * 3;
                  ppppppuVar34 = pppppppuVar32[(ulong)uVar12 * 3];
                  pppppppuVar26 = pppppppuVar27;
                  if (ppppppuVar15 == ppppppuVar34) goto LAB_00d36fbc;
                } while (ppppppuVar34 != (ulong ******)0xfffffffffffffffc);
                pppppppuVar26 = pppppppuVar30;
                if (pppppppuVar30 == (ulong *******)0x0) {
                  pppppppuVar26 = pppppppuVar27;
                }
              }
LAB_00d36fbc:
              *pppppppuVar26 = ppppppuVar15;
              *(undefined1 *)(pppppppuVar26 + 1) = *(undefined1 *)(pppppppuVar19 + 1);
              *(undefined4 *)((long)pppppppuVar26 + 0xc) =
                   *(undefined4 *)((long)pppppppuVar19 + 0xc);
              ppppppuVar15 = pppppppuVar19[2];
              pppppppuVar19[2] = (ulong ******)0x0;
              pppppppuVar26[2] = ppppppuVar15;
              uVar12 = local_398 & 1;
              local_398 = uVar12 | ((local_398 >> 1) + 1) * 2;
            }
            pppppppuVar19 = pppppppuVar19 + 3;
          } while (pppppppuVar19 != pppppppuVar22);
        }
        goto LAB_00d36b78;
      }
      if (4 < (uint)((0x20 - local_394) - iVar9)) {
        goto LAB_00d369a8;
      }
      pppppppuVar19 = (ulong *******)&local_390;
      pppppppuVar22 = (ulong *******)&local_698;
      do {
        ppppppuVar15 = *pppppppuVar19;
        if ((ppppppuVar15 != (ulong ******)0xfffffffffffffffc) &&
           (ppppppuVar15 != (ulong ******)0xfffffffffffffff8)) {
          if (pppppppuVar22 != (ulong *******)0x0) {
            *pppppppuVar22 = ppppppuVar15;
          }
          if (pppppppuVar22 == (ulong *******)&DAT_fffffffffffffff8) {
            pppppppuVar22 = (ulong *******)&DAT_00000010;
            if (pppppppuVar19[2] != (ulong ******)0x0) {
              FUN_00efadbc();
            }
          }
          else {
            *(undefined1 *)(pppppppuVar22 + 1) = *(undefined1 *)(pppppppuVar19 + 1);
            ppppppuVar15 = pppppppuVar19[2];
            *(undefined4 *)((long)pppppppuVar22 + 0xc) = *(undefined4 *)((long)pppppppuVar19 + 0xc);
            pppppppuVar22[2] = ppppppuVar15;
            pppppppuVar19[2] = (ulong ******)0x0;
            pppppppuVar22 = pppppppuVar22 + 3;
          }
        }
        pppppppuVar19 = pppppppuVar19 + 3;
      } while (pppppppuVar19 != &local_90);
      local_398 = local_398 & 0xfffffffe;
      pppppppuVar19 = operator_new(0x600);
      local_394 = 0;
      local_388 = 0x40;
      uVar12 = local_398 & 1;
      local_390 = pppppppuVar19;
      local_398 = uVar12;
      lVar13 = 0x600;
      if (uVar12 != 0) {
        lVar13 = 0x300;
        pppppppuVar19 = (ulong *******)&local_390;
      }
      pppppppuVar27 = (ulong *******)((long)pppppppuVar19 + lVar13);
      for (; pppppppuVar27 != pppppppuVar19; pppppppuVar19 = pppppppuVar19 + 3) {
        if (pppppppuVar19 != (ulong *******)0x0) {
          *pppppppuVar19 = (ulong ******)0xfffffffffffffffc;
        }
      }
      pppppppuVar19 = (ulong *******)&local_698;
      if ((ulong ********)pppppppuVar22 == &local_698) {
        iVar9 = 1;
      }
      else {
        do {
          ppppppuVar15 = *pppppppuVar19;
          if ((ppppppuVar15 != (ulong ******)0xfffffffffffffffc) &&
             (ppppppuVar15 != (ulong ******)0xfffffffffffffff8)) {
            uVar11 = (uint)ppppppuVar15;
            if (uVar12 == 0) {
              if (local_388 == 0) {
LAB_00d36ae4:
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(1000,0xd36af0);
                ppppppuRam0000000000000000 = ppppppuVar15;
                (*pcVar7)();
              }
              uVar10 = local_388 - 1;
              uVar12 = uVar10 & ((uint)((ulong)ppppppuVar15 >> 4) & 0xfffffff ^ uVar11 >> 9);
              pppppppuVar27 = local_390 + (ulong)uVar12 * 3;
              ppppppuVar34 = local_390[(ulong)uVar12 * 3];
              pppppppuVar32 = local_390;
            }
            else {
              uVar10 = 0x1f;
              uVar12 = (uVar11 >> 4 ^ uVar11 >> 9) & 0x1f;
              pppppppuVar27 = (ulong *******)(&local_390 + (ulong)uVar12 * 3);
              ppppppuVar34 = (ulong ******)(&local_390)[(ulong)uVar12 * 3];
              pppppppuVar32 = (ulong *******)&local_390;
            }
            pppppppuVar26 = pppppppuVar27;
            if ((ppppppuVar15 != ppppppuVar34) && (ppppppuVar34 != (ulong ******)0xfffffffffffffffc)
               ) {
              iVar9 = 1;
              pppppppuVar30 = (ulong *******)0x0;
              do {
                if ((pppppppuVar30 == (ulong *******)0x0) &&
                   (ppppppuVar34 == (ulong ******)0xfffffffffffffff8)) {
                  pppppppuVar30 = pppppppuVar27;
                }
                uVar12 = uVar12 + iVar9;
                iVar9 = iVar9 + 1;
                uVar12 = uVar12 & uVar10;
                pppppppuVar27 = pppppppuVar32 + (ulong)uVar12 * 3;
                ppppppuVar34 = pppppppuVar32[(ulong)uVar12 * 3];
                pppppppuVar26 = pppppppuVar27;
                if (ppppppuVar15 == ppppppuVar34) goto LAB_00d37034;
              } while (ppppppuVar34 != (ulong ******)0xfffffffffffffffc);
              pppppppuVar26 = pppppppuVar30;
              if (pppppppuVar30 == (ulong *******)0x0) {
                pppppppuVar26 = pppppppuVar27;
              }
            }
LAB_00d37034:
            *pppppppuVar26 = ppppppuVar15;
            *(undefined1 *)(pppppppuVar26 + 1) = *(undefined1 *)(pppppppuVar19 + 1);
            *(undefined4 *)((long)pppppppuVar26 + 0xc) = *(undefined4 *)((long)pppppppuVar19 + 0xc);
            ppppppuVar15 = pppppppuVar19[2];
            pppppppuVar19[2] = (ulong ******)0x0;
            pppppppuVar26[2] = ppppppuVar15;
            uVar12 = local_398 & 1;
            local_398 = uVar12 | ((local_398 >> 1) + 1) * 2;
          }
          pppppppuVar19 = pppppppuVar19 + 3;
        } while (pppppppuVar19 != pppppppuVar22);
        iVar9 = (local_398 >> 1) + 1;
      }
    }
    if (uVar12 == 0) {
      if (local_388 == 0) {
LAB_00d36b94:
        local_398 = local_398 & 1 | iVar9 << 1;
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0xd36bac);
        (*pcVar7)();
      }
      uVar11 = local_388 - 1;
      uVar12 = uVar11 & (uVar36 ^ uVar38);
      pppppppuVar19 = local_390 + (ulong)uVar12 * 3;
      pppppppuVar32 = (ulong *******)local_390[(ulong)uVar12 * 3];
      pppppppuVar22 = local_390;
    }
    else {
      uVar11 = 0x1f;
      uVar12 = (uVar36 ^ uVar38) & 0x1f;
      pppppppuVar19 = (ulong *******)(&local_390 + (ulong)uVar12 * 3);
      pppppppuVar32 = (&local_390)[(ulong)uVar12 * 3];
      pppppppuVar22 = (ulong *******)&local_390;
    }
    pppppppuVar27 = pppppppuVar19;
    if ((pppppppuVar21 != pppppppuVar32) && (pppppppuVar32 != (ulong *******)0xfffffffffffffffc)) {
      iVar24 = 1;
      pppppppuVar26 = (ulong *******)0x0;
      do {
        if ((pppppppuVar26 == (ulong *******)0x0) &&
           (pppppppuVar32 == (ulong *******)&DAT_fffffffffffffff8)) {
          pppppppuVar26 = pppppppuVar19;
        }
        uVar12 = uVar12 + iVar24;
        iVar24 = iVar24 + 1;
        uVar12 = uVar12 & uVar11;
        pppppppuVar19 = (ulong *******)((long)pppppppuVar22 + (ulong)uVar12 * 0x18);
        pppppppuVar32 = *(ulong ********)((long)pppppppuVar22 + (ulong)uVar12 * 0x18);
        pppppppuVar27 = pppppppuVar19;
        if (pppppppuVar21 == pppppppuVar32) goto LAB_00d369a8;
      } while (pppppppuVar32 != (ulong *******)0xfffffffffffffffc);
      pppppppuVar27 = pppppppuVar26;
      if (pppppppuVar26 == (ulong *******)0x0) {
        pppppppuVar27 = pppppppuVar19;
      }
    }
  }
LAB_00d369a8:
  local_398 = local_398 & 1 | iVar9 << 1;
  if (*pppppppuVar27 != (ulong ******)0xfffffffffffffffc) {
    local_394 = local_394 + -1;
  }
  *pppppppuVar27 = (ulong ******)pppppppuVar21;
  *(undefined1 *)(pppppppuVar27 + 1) = 0;
  *(undefined4 *)((long)pppppppuVar27 + 0xc) = 0xffffffff;
  pppppppuVar27[2] = (ulong ******)0x0;
  if (pppppppuVar21 != (ulong *******)0x0) goto code_r0x00d369e8;
LAB_00d367a8:
  local_830 = (ulong *******)pppppppuVar37[(ulong)uVar14 * 3 + -3];
  if ((local_398 & 1) == 0) {
    if (local_388 != 0) {
      uVar12 = local_388 - 1;
      pppppppuVar21 = local_390;
      goto LAB_00d36bd0;
    }
    pppppppuVar22 = (ulong *******)0x0;
    iVar9 = (local_398 >> 1) + 1;
    uVar12 = 0;
LAB_00d367dc:
    uVar11 = uVar12 * 3;
  }
  else {
    uVar12 = 0x1f;
    pppppppuVar21 = (ulong *******)&local_390;
LAB_00d36bd0:
    uVar18 = (ulong)(uVar12 & ((uint)((ulong)local_830 >> 4) & 0xfffffff ^ (uint)local_830 >> 9));
    pppppppuVar22 = pppppppuVar21 + uVar18 * 3;
    pppppppuVar27 = (ulong *******)pppppppuVar21[uVar18 * 3];
    pppppppuVar19 = pppppppuVar22 + 1;
    if (local_830 == pppppppuVar27) goto LAB_00d36844;
    if (pppppppuVar27 != (ulong *******)0xfffffffffffffffc) {
      iVar9 = 1;
      pppppppuVar19 = (ulong *******)0x0;
      do {
        if ((pppppppuVar19 == (ulong *******)0x0) &&
           (pppppppuVar27 == (ulong *******)&DAT_fffffffffffffff8)) {
          pppppppuVar19 = pppppppuVar22;
        }
        uVar11 = (int)uVar18 + iVar9;
        iVar9 = iVar9 + 1;
        uVar18 = (ulong)(uVar11 & uVar12);
        pppppppuVar22 = pppppppuVar21 + uVar18 * 3;
        pppppppuVar27 = (ulong *******)pppppppuVar21[uVar18 * 3];
        if (local_830 == pppppppuVar27) {
          pppppppuVar19 = pppppppuVar22 + 1;
          goto LAB_00d36844;
        }
      } while (pppppppuVar27 != (ulong *******)0xfffffffffffffffc);
      if (pppppppuVar19 != (ulong *******)0x0) {
        pppppppuVar22 = pppppppuVar19;
      }
    }
    iVar9 = (local_398 >> 1) + 1;
    if ((local_398 & 1) == 0) {
      uVar12 = local_388;
      goto LAB_00d367dc;
    }
    uVar11 = 0x60;
    uVar12 = 0x20;
  }
  if ((uint)(iVar9 * 4) < uVar11) {
    if ((uVar12 - local_394) - iVar9 <= uVar12 >> 3) goto LAB_00d380d4;
  }
  else {
    uVar12 = uVar12 * 2;
LAB_00d380d4:
    FUN_00d34efc(&local_398,uVar12);
    FUN_00d34d40(&local_398,&local_830,&local_698);
    iVar9 = (local_398 >> 1) + 1;
    pppppppuVar22 = local_698;
  }
  local_398 = local_398 & 1 | iVar9 << 1;
  if (*pppppppuVar22 != (ulong ******)0xfffffffffffffffc) {
    local_394 = local_394 + -1;
  }
  pppppppuVar19 = pppppppuVar22 + 1;
  *pppppppuVar22 = (ulong ******)local_830;
  *(char *)(pppppppuVar22 + 1) = '\0';
  pppppppuVar22[2] = (ulong ******)0x0;
  pcVar1 = (char *)((long)pppppppuVar22 + 0xc);
  pcVar1[0] = -1;
  pcVar1[1] = -1;
  pcVar1[2] = -1;
  pcVar1[3] = -1;
LAB_00d36844:
  bVar3 = *(byte *)(pppppppuVar37 + (ulong)uVar14 * 3 + -1);
  *(byte *)pppppppuVar19 = bVar3;
  bVar4 = bVar4 | bVar3;
  *(uint *)((long)pppppppuVar19 + 4) = local_88;
  if (local_84 <= local_88) {
    FUN_00ffe354(&local_90,local_80,0,8);
  }
  local_90[local_88] = (ulong *****)pppppppuVar37[(ulong)uVar14 * 3 + -3];
  uVar14 = (uint)local_820 - 1;
  local_820 = CONCAT44(local_820._4_4_,uVar14);
  local_88 = local_88 + 1;
  if (uVar14 == 0) goto LAB_00d36898;
  goto LAB_00d36740;
code_r0x00d369e8:
  local_698 = pppppppuVar21;
  local_688 = (ulong ******)((ulong)local_688 & 0xffffffffffffff00);
  local_690 = pppppppuVar21 + -(ulong)*(uint *)(pppppppuVar21 + 1);
  if (local_820._4_4_ <= (uint)local_820) {
    FUN_00ffe354(&local_828,&local_818,0,0x18);
  }
  pppppppuVar37 = local_828 + (ulong)(uint)local_820 * 3;
  *pppppppuVar37 = (ulong ******)local_698;
  pppppppuVar37[1] = (ulong ******)local_690;
  pppppppuVar37[2] = local_688;
  uVar14 = (uint)local_820 + 1;
  local_820 = CONCAT44(local_820._4_4_,uVar14);
  goto LAB_00d3673c;
LAB_00d379a0:
  local_830 = (ulong *******)0x0;
  local_828 = (ulong *******)FUN_00efae34(pppppppuVar19);
  FUN_00d36064(*param_1,ppppppuVar16,local_828);
  if (pppppppuVar37 != (ulong *******)0x0) {
LAB_00d379c8:
    if (local_690._4_4_ <= (uint)local_690) {
      FUN_00ffe354(&local_698,&local_688,0,8);
    }
    local_698[(uint)local_690] = (ulong ******)local_828;
    local_690 = (ulong *******)CONCAT44(local_690._4_4_,(uint)local_690 + 1);
  }
LAB_00d379f4:
  if (local_830 != (ulong *******)0x0) {
    FUN_00efadbc();
  }
joined_r0x00d37a0c:
  ppppppuVar34 = ppppppuVar34 + 1;
  if (ppppppuVar15 == ppppppuVar34) goto LAB_00d37a10;
  goto LAB_00d376e8;
LAB_00d37a10:
  lVar13 = ((ulong)local_690 & 0xffffffff) << 3;
LAB_00d37a1c:
  pppppppuVar21 = (ulong *******)((long)local_698 + lVar13);
  for (pppppppuVar37 = local_698; pppppppuVar21 != pppppppuVar37; pppppppuVar37 = pppppppuVar37 + 1)
  {
    while ((((ulong)**pppppppuVar37 & 0x7f00) != 0x200 &&
           (*(int *)((long)*pppppppuVar37 + 0xc) == 0))) {
      pppppppuVar37 = pppppppuVar37 + 1;
      if (pppppppuVar21 == pppppppuVar37) goto LAB_00d37a54;
    }
    FUN_00ef2340();
  }
LAB_00d37a54:
  if (local_698 != &local_688) {
    free(local_698);
  }
LAB_00d37a68:
  local_850 = (ulong *******)&local_698;
  plVar17 = *(long **)(*(long *)(*param_1 + 0x18) + (ulong)*(uint *)(*param_1 + 0x10) * 0x10);
  if ((char)plVar17[6] == '\0') {
LAB_00d37a84:
    if (*(char *)param_2 != '\0') {
      if (*(char *)param_2 == '\x01') {
        ppppppuVar15 = param_2[0x10];
        if ((int)plVar17[2] == 0) {
LAB_00d38388:
          local_690 = (ulong *******)0x0;
          local_698 = (ulong *******)0x6;
          local_688 = (ulong ******)0x0;
LAB_00d3839c:
          local_690 = (ulong *******)0x0;
          local_698 = (ulong *******)&DAT_00000006;
          if (local_688 == ppppppuVar15) goto LAB_00d368e8;
LAB_00d383a4:
          if (local_688 == (ulong ******)0x0) goto LAB_00d37a98;
          local_858 = (ulong *******)FUN_00ef578c();
          ppppppuVar15 = local_688;
        }
        else {
          uVar14 = (int)plVar17[2] - 1;
          uVar18 = (ulong)(((uint)((ulong)ppppppuVar15 >> 4) & 0xfffffff ^ (uint)ppppppuVar15 >> 9)
                          & uVar14);
          local_680 = 0xfffffffffffffff8;
          lVar13 = *plVar17 + uVar18 * 0x40;
          local_678 = 0;
          iVar9 = 1;
          ppppppuVar34 = *(ulong *******)(lVar13 + 0x18);
          while (ppppppuVar15 != ppppppuVar34) {
            if (ppppppuVar34 == (ulong ******)0xfffffffffffffff8) goto LAB_00d38388;
            uVar12 = (int)uVar18 + iVar9;
            iVar9 = iVar9 + 1;
            uVar18 = (ulong)(uVar12 & uVar14);
            lVar13 = *plVar17 + uVar18 * 0x40;
            ppppppuVar34 = *(ulong *******)(lVar13 + 0x18);
          }
          if (lVar13 == *plVar17 + (ulong)*(uint *)(plVar17 + 2) * 0x40) goto LAB_00d38388;
          local_690 = (ulong *******)0x0;
          local_698 = (ulong *******)&DAT_00000006;
          local_688 = *(ulong *******)(lVar13 + 0x38);
          if ((local_688 == (ulong ******)0x0 || local_688 == (ulong ******)0xfffffffffffffff8) ||
             (local_688 == (ulong ******)0xfffffffffffffff0)) goto LAB_00d3839c;
          FUN_00f0e9ec(local_850,*(ulong *)(lVar13 + 0x28) & 0xfffffffffffffff8);
          ppppppuVar15 = param_2[0x10];
          if (local_688 != ppppppuVar15) goto LAB_00d383a4;
        }
        if ((ppppppuVar15 != (ulong ******)0x0 && ppppppuVar15 != (ulong ******)0xfffffffffffffff8)
           && (ppppppuVar15 != (ulong ******)0xfffffffffffffff0)) {
          FUN_00f0f6e0(local_850);
        }
      }
      else {
LAB_00d37a98:
        local_858 = (ulong *******)0x0;
      }
    }
  }
  else {
    uVar14 = *(uint *)(plVar17 + 5);
    lVar13 = plVar17[3];
    if (uVar14 == 0) goto LAB_00d37a84;
    uVar18 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar14 - 1);
    lVar23 = uVar18 * 0x10;
    if (param_2 != *(ulong ********)(lVar13 + lVar23)) {
      if (*(ulong ********)(lVar13 + lVar23) != (ulong *******)0xfffffffffffffffc) {
        iVar9 = 1;
        do {
          uVar18 = (ulong)((int)uVar18 + iVar9 & uVar14 - 1);
          iVar9 = iVar9 + 1;
          lVar23 = uVar18 * 0x10;
          if (param_2 == *(ulong ********)(lVar13 + lVar23)) goto LAB_00d381b8;
        } while (*(ulong ********)(lVar13 + lVar23) != (ulong *******)0xfffffffffffffffc);
      }
      goto LAB_00d37a84;
    }
LAB_00d381b8:
    if (lVar13 + lVar23 == lVar13 + (ulong)uVar14 * 0x10) goto LAB_00d37a84;
    local_858 = *(ulong ********)(lVar13 + lVar23 + 8);
  }
LAB_00d368e8:
  if (local_90 != local_80) {
    free(local_90);
  }
  if ((local_398 & 1) == 0) {
    if (local_388 != 0) {
      pppppppuVar37 = local_390 + (ulong)local_388 * 3;
      pppppppuVar21 = local_390;
      if (pppppppuVar37 == local_390) goto LAB_00d3690c;
      goto LAB_00d37150;
    }
  }
  else {
    pppppppuVar21 = (ulong *******)&local_390;
    pppppppuVar37 = &local_90;
LAB_00d37150:
    do {
      if (((*pppppppuVar21 != (ulong ******)0xfffffffffffffffc) &&
          (*pppppppuVar21 != (ulong ******)0xfffffffffffffff8)) &&
         (pppppppuVar21[2] != (ulong ******)0x0)) {
        FUN_00efadbc();
      }
      pppppppuVar21 = pppppppuVar21 + 3;
    } while (pppppppuVar37 != pppppppuVar21);
    if ((local_398 & 1) != 0) {
      return local_858;
    }
  }
  pppppppuVar37 = local_390;
LAB_00d3690c:
  operator_delete(pppppppuVar37);
  return local_858;
}

