// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_wday_or_month
// address: 0x10658d8
// body: available
// range: 0x10658d8-0x1065cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_wday_or_month(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, wchar_t const**, unsigned
   long, std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_wday_or_month
          (undefined8 param_1,wstreambuf *param_2,undefined8 param_3,long *param_4,
          undefined8 param_5,int *param_6,long param_7,ulong param_8,long param_9,uint *param_10)

{
  long lVar1;
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  int iVar5;
  ctype *pcVar6;
  ulong uVar7;
  size_t sVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  long lVar14;
  wstreambuf *pwVar15;
  ulong *puVar16;
  ulong auStack_490 [128];
  long *local_20;
  undefined8 local_18;
  wstreambuf *local_10;
  int local_8;
  undefined4 uStack_4;
  
  local_8 = (int)param_3;
  uStack_4 = (undefined4)((ulong)param_3 >> 0x20);
  local_20 = param_4;
  local_18 = param_5;
  local_10 = param_2;
  pcVar6 = use_facet<std::ctype<wchar_t>>((locale *)(param_9 + 0xd0));
  lVar1 = -(param_8 * 8 + 0x1e & 0xfffffffffffffff0);
  cVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_10,
                     (istreambuf_iterator *)&local_20);
  if (cVar3 == '\0') {
    puVar16 = (ulong *)(param_8 * 2);
    puVar12 = (ulong *)0x0;
    uVar11 = 0;
    iVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_10);
    if (puVar16 == (ulong *)0x0) {
      uVar13 = 0;
      pwVar15 = local_10;
    }
    else {
      do {
        while ((iVar5 = **(int **)(param_7 + (long)puVar12 * 8), iVar4 != iVar5 &&
               (iVar5 = (**(code **)(*(long *)pcVar6 + 0x30))(pcVar6,iVar5), iVar4 != iVar5))) {
          puVar12 = (ulong *)((long)puVar12 + 1);
          if (puVar12 == puVar16) goto LAB_01065c54;
        }
        *(int *)((long)auStack_490 + uVar11 * 4 + lVar1 + 0x400) = (int)puVar12;
        puVar12 = (ulong *)((long)puVar12 + 1);
        uVar11 = uVar11 + 1;
      } while (puVar12 != puVar16);
LAB_01065c54:
      if (uVar11 == 0) {
        uVar13 = 0;
        puVar12 = (ulong *)0x0;
        pwVar15 = local_10;
      }
      else {
        if (local_10 != (wstreambuf *)0x0) {
          wstreambuf::sbumpc(local_10);
          local_8 = -1;
        }
        pwVar15 = local_10;
        uVar13 = 0;
        lVar14 = -(uVar11 * 8 + 0x1e & 0xfffffffffffffff0);
        puVar12 = (ulong *)((long)auStack_490 + lVar14 + lVar1 + 0x400);
        do {
          sVar8 = wcslen(*(wchar_t **)
                          (param_7 +
                          (long)*(int *)((long)auStack_490 + uVar13 * 4 + lVar1 + 0x400) * 8));
          *(size_t *)((long)auStack_490 + uVar13 * 8 + lVar14 + lVar1 + 0x400) = sVar8;
          uVar13 = uVar13 + 1;
        } while (uVar13 != uVar11);
        uVar13 = 1;
      }
    }
  }
  else {
    uVar11 = 0;
    uVar13 = 0;
    puVar12 = (ulong *)0x0;
    pwVar15 = local_10;
  }
  lVar14 = uVar13 << 2;
  if (pwVar15 == (wstreambuf *)0x0) goto LAB_01065a50;
LAB_01065970:
  if (local_8 == -1) {
    if (*(int **)(pwVar15 + 0x10) < *(int **)(pwVar15 + 0x18)) {
      iVar4 = **(int **)(pwVar15 + 0x10);
    }
    else {
      iVar4 = (**(code **)(*(long *)pwVar15 + 0x48))(pwVar15);
    }
    if (iVar4 == -1) {
      local_10 = (wstreambuf *)0x0;
      goto LAB_01065a50;
    }
    local_8 = iVar4;
    if (local_20 == (long *)0x0) {
      if (local_10 != (wstreambuf *)0x0) goto LAB_010659a8;
      goto LAB_01065b3c;
    }
  }
  else {
    iVar4 = local_8;
    if (local_20 == (long *)0x0) goto LAB_010659b4;
  }
  iVar5 = 0;
  iVar4 = 0;
  if ((int)local_18 == -1) goto LAB_01065a6c;
LAB_01065998:
  if (iVar4 != iVar5) {
    do {
      if (local_10 == (wstreambuf *)0x0) {
LAB_01065b3c:
        iVar4 = -1;
      }
      else {
LAB_010659a8:
        iVar4 = local_8;
        if (local_8 == -1) {
          if (*(int **)(local_10 + 0x10) < *(int **)(local_10 + 0x18)) {
            iVar4 = **(int **)(local_10 + 0x10);
          }
          else {
            iVar4 = (**(code **)(*(long *)local_10 + 0x48))();
          }
          if (iVar4 == -1) {
            local_10 = (wstreambuf *)0x0;
          }
          else {
            local_8 = iVar4;
          }
        }
      }
LAB_010659b4:
      if (uVar11 == 0) goto LAB_01065aa8;
      uVar9 = 0;
      uVar10 = 0;
      do {
        while( true ) {
          if (uVar13 < puVar12[uVar9]) break;
          uVar10 = uVar10 + 1;
LAB_010659cc:
          uVar9 = uVar9 + 1;
          if (uVar11 <= uVar9) goto LAB_01065a18;
        }
        if (*(int *)(*(long *)(param_7 +
                              (long)*(int *)((long)auStack_490 + uVar9 * 4 + lVar1 + 0x400) * 8) +
                    lVar14) == iVar4) goto LAB_010659cc;
        uVar11 = uVar11 - 1;
        uVar7 = puVar12[uVar11];
        *(undefined4 *)((long)auStack_490 + uVar9 * 4 + lVar1 + 0x400) =
             *(undefined4 *)((long)auStack_490 + uVar11 * 4 + lVar1 + 0x400);
        puVar12[uVar9] = uVar7;
      } while (uVar9 < uVar11);
LAB_01065a18:
      if (uVar11 == uVar10) break;
      if (local_10 != (wstreambuf *)0x0) {
        if (*(ulong *)(local_10 + 0x10) < *(ulong *)(local_10 + 0x18)) {
          *(ulong *)(local_10 + 0x10) = *(ulong *)(local_10 + 0x10) + 4;
        }
        else {
          (**(code **)(*(long *)local_10 + 0x50))(local_10);
        }
        local_8 = -1;
      }
      uVar13 = uVar13 + 1;
      lVar14 = lVar14 + 4;
      pwVar15 = local_10;
      if (local_10 != (wstreambuf *)0x0) goto LAB_01065970;
LAB_01065a50:
      if (local_20 == (long *)0x0) break;
      iVar5 = 1;
      iVar4 = 0;
      if ((int)local_18 != -1) goto LAB_01065998;
LAB_01065a6c:
      if ((int *)local_20[2] < (int *)local_20[3]) {
        iVar4 = *(int *)local_20[2];
      }
      else {
        iVar4 = (**(code **)(*local_20 + 0x48))();
      }
      if (iVar4 == -1) goto LAB_01065b4c;
      local_18 = CONCAT44(local_18._4_4_,iVar4);
      if (iVar5 == 0) break;
    } while( true );
  }
  if (uVar11 == 1) {
    uVar11 = *puVar12;
joined_r0x01065cbc:
    if (uVar11 == uVar13) {
LAB_01065b90:
      iVar5 = *(int *)((long)auStack_490 + lVar1 + 0x400);
      iVar4 = iVar5 - (int)param_8;
      if ((ulong)(long)iVar5 < param_8) {
        iVar4 = iVar5;
      }
      *param_6 = iVar4;
      goto LAB_01065ab4;
    }
  }
  else if (uVar11 == 2) {
    if (*puVar12 != uVar13) {
      uVar11 = puVar12[1];
      goto joined_r0x01065cbc;
    }
    goto LAB_01065b90;
  }
LAB_01065aa8:
  *param_10 = *param_10 | 4;
LAB_01065ab4:
  auVar2._8_4_ = local_8;
  auVar2._0_8_ = local_10;
  auVar2._12_4_ = uStack_4;
  return auVar2;
LAB_01065b4c:
  local_20 = (long *)0x0;
  iVar4 = 1;
  goto LAB_01065998;
}

