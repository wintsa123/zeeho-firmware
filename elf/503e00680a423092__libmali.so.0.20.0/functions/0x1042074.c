// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_wday_or_month
// address: 0x1042074
// body: available
// range: 0x1042074-0x104246b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_wday_or_month(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, char const**, unsigned long,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_wday_or_month
          (undefined8 param_1,streambuf *param_2,undefined8 param_3,long *param_4,undefined8 param_5
          ,int *param_6,long param_7,ulong param_8,long param_9,uint *param_10)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  char cVar4;
  char cVar5;
  uint uVar6;
  ctype *pcVar7;
  size_t sVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  int iVar16;
  streambuf *psVar17;
  ulong *puVar18;
  ulong auStack_480 [128];
  long *local_20;
  undefined8 local_18;
  streambuf *local_10;
  uint local_8;
  undefined4 uStack_4;
  
  local_8 = (uint)param_3;
  uStack_4 = (undefined4)((ulong)param_3 >> 0x20);
  local_20 = param_4;
  local_18 = param_5;
  local_10 = param_2;
  pcVar7 = use_facet<std::ctype<char>>((locale *)(param_9 + 0xd0));
  lVar1 = -(param_8 * 8 + 0x1e & 0xfffffffffffffff0);
  cVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10,
                     (istreambuf_iterator *)&local_20);
  if (cVar4 == '\0') {
    puVar18 = (ulong *)(param_8 * 2);
    puVar14 = (ulong *)0x0;
    uVar13 = 0;
    cVar4 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10);
    if (puVar18 == (ulong *)0x0) {
      uVar15 = 0;
      psVar17 = local_10;
    }
    else {
      do {
        while ((cVar5 = **(char **)(param_7 + (long)puVar14 * 8), cVar5 != cVar4 &&
               (cVar5 = (**(code **)(*(long *)pcVar7 + 0x10))(pcVar7,cVar5), cVar4 != cVar5))) {
          puVar14 = (ulong *)((long)puVar14 + 1);
          if (puVar14 == puVar18) goto LAB_010423c4;
        }
        *(int *)((long)auStack_480 + uVar13 * 4 + lVar1 + 0x400) = (int)puVar14;
        puVar14 = (ulong *)((long)puVar14 + 1);
        uVar13 = uVar13 + 1;
      } while (puVar14 != puVar18);
LAB_010423c4:
      if (uVar13 == 0) {
        uVar15 = 0;
        puVar14 = (ulong *)0x0;
        psVar17 = local_10;
      }
      else {
        if (local_10 != (streambuf *)0x0) {
          streambuf::sbumpc(local_10);
          local_8 = 0xffffffff;
        }
        psVar17 = local_10;
        uVar15 = 0;
        lVar2 = -(uVar13 * 8 + 0x1e & 0xfffffffffffffff0);
        puVar14 = (ulong *)((long)auStack_480 + lVar2 + lVar1 + 0x400);
        do {
          sVar8 = strlen(*(char **)(param_7 +
                                   (long)*(int *)((long)auStack_480 + uVar15 * 4 + lVar1 + 0x400) *
                                   8));
          *(size_t *)((long)auStack_480 + uVar15 * 8 + lVar2 + lVar1 + 0x400) = sVar8;
          uVar15 = uVar15 + 1;
        } while (uVar15 != uVar13);
        uVar15 = 1;
      }
    }
  }
  else {
    uVar13 = 0;
    uVar15 = 0;
    puVar14 = (ulong *)0x0;
    psVar17 = local_10;
  }
  do {
    if (psVar17 == (streambuf *)0x0) {
LAB_010422b8:
      if (local_20 == (long *)0x0) break;
      iVar16 = 1;
LAB_0104211c:
      iVar9 = 0;
      if ((int)local_18 == -1) {
        if ((byte *)local_20[2] < (byte *)local_20[3]) {
          uVar6 = (uint)*(byte *)local_20[2];
        }
        else {
          uVar6 = (**(code **)(*local_20 + 0x48))();
          if (uVar6 == 0xffffffff) {
            local_20 = (long *)0x0;
            iVar9 = 1;
            goto LAB_0104212c;
          }
        }
        local_18 = CONCAT44(local_18._4_4_,uVar6);
        if (iVar16 == 0) break;
      }
      else {
LAB_0104212c:
        if (iVar16 == iVar9) break;
      }
LAB_01042134:
      if (local_10 == (streambuf *)0x0) {
        uVar6 = 0xff;
      }
      else if (local_8 == 0xffffffff) {
        if (*(byte **)(local_10 + 0x10) < *(byte **)(local_10 + 0x18)) {
          uVar6 = (uint)**(byte **)(local_10 + 0x10);
        }
        else {
          uVar6 = (**(code **)(*(long *)local_10 + 0x48))(local_10);
          if (uVar6 == 0xffffffff) {
            local_10 = (streambuf *)0x0;
            uVar6 = 0xff;
            goto LAB_0104214c;
          }
        }
        local_8 = uVar6;
        uVar6 = uVar6 & 0xff;
      }
      else {
        uVar6 = local_8 & 0xff;
      }
    }
    else {
      if (local_8 == 0xffffffff) {
        if (*(byte **)(psVar17 + 0x10) < *(byte **)(psVar17 + 0x18)) {
          uVar6 = (uint)**(byte **)(psVar17 + 0x10);
        }
        else {
          uVar6 = (**(code **)(*(long *)psVar17 + 0x48))(psVar17);
          if (uVar6 == 0xffffffff) {
            local_10 = (streambuf *)0x0;
            goto LAB_010422b8;
          }
        }
        iVar16 = 0;
        local_8 = uVar6;
        if (local_20 != (long *)0x0) goto LAB_0104211c;
        goto LAB_01042134;
      }
      iVar16 = 0;
      if (local_20 != (long *)0x0) goto LAB_0104211c;
      uVar6 = local_8 & 0xff;
    }
LAB_0104214c:
    if (uVar13 == 0) goto LAB_01042240;
    uVar10 = 0;
    uVar12 = 0;
    do {
      while( true ) {
        if (uVar15 < puVar14[uVar10]) break;
        uVar12 = uVar12 + 1;
LAB_01042164:
        uVar10 = uVar10 + 1;
        if (uVar13 <= uVar10) goto LAB_010421b0;
      }
      if (*(byte *)(*(long *)(param_7 +
                             (long)*(int *)((long)auStack_480 + uVar10 * 4 + lVar1 + 0x400) * 8) +
                   uVar15) == uVar6) goto LAB_01042164;
      uVar13 = uVar13 - 1;
      uVar11 = puVar14[uVar13];
      *(undefined4 *)((long)auStack_480 + uVar10 * 4 + lVar1 + 0x400) =
           *(undefined4 *)((long)auStack_480 + uVar13 * 4 + lVar1 + 0x400);
      puVar14[uVar10] = uVar11;
    } while (uVar10 < uVar13);
LAB_010421b0:
    if (uVar13 == uVar12) break;
    if (local_10 != (streambuf *)0x0) {
      if (*(ulong *)(local_10 + 0x10) < *(ulong *)(local_10 + 0x18)) {
        local_8 = 0xffffffff;
        *(ulong *)(local_10 + 0x10) = *(ulong *)(local_10 + 0x10) + 1;
      }
      else {
        (**(code **)(*(long *)local_10 + 0x50))(local_10);
        local_8 = 0xffffffff;
      }
    }
    uVar15 = uVar15 + 1;
    psVar17 = local_10;
  } while( true );
  if (uVar13 == 1) {
    uVar13 = *puVar14;
joined_r0x01042430:
    if (uVar13 == uVar15) {
LAB_010422fc:
      iVar9 = *(int *)((long)auStack_480 + lVar1 + 0x400);
      iVar16 = iVar9 - (int)param_8;
      if ((ulong)(long)iVar9 < param_8) {
        iVar16 = iVar9;
      }
      *param_6 = iVar16;
      goto LAB_0104224c;
    }
  }
  else if (uVar13 == 2) {
    if (*puVar14 != uVar15) {
      uVar13 = puVar14[1];
      goto joined_r0x01042430;
    }
    goto LAB_010422fc;
  }
LAB_01042240:
  *param_10 = *param_10 | 4;
LAB_0104224c:
  auVar3._8_4_ = local_8;
  auVar3._0_8_ = local_10;
  auVar3._12_4_ = uStack_4;
  return auVar3;
}

