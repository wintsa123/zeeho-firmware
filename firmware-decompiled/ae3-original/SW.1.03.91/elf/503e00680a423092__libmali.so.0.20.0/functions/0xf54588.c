// 功能：功能未能确认；可见对 operator_delete__、strncmp 的调用。
// rea decompile_all
// name: FUN_00f54588
// address: 0xf54588
// body: available
// range: 0xf54588-0xf5562b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00f54588(undefined4 *param_1,long *param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  size_t sVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  long lVar8;
  byte *pbVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  int *piVar13;
  byte *__s1;
  undefined8 *puVar14;
  long lVar15;
  int *piVar16;
  long lVar17;
  char *pcVar18;
  uint uVar19;
  int *piVar20;
  byte *__s;
  char *pcVar21;
  allocator aaStack_60 [8];
  undefined1 auStack_58 [8];
  int local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  void *local_38;
  uint local_30;
  int local_28 [2];
  undefined8 local_20;
  undefined8 local_18;
  void *local_10;
  uint local_8;
  
  __s1 = (byte *)param_2[0xe];
  param_2[10] = (long)__s1;
  lVar15 = param_2[0xf];
  lVar8 = param_2[0x10];
  if (__s1 == (byte *)(lVar15 + lVar8)) {
    uVar19 = 0xffffffff;
    __s = __s1;
  }
  else {
    __s = __s1 + 1;
    param_2[0xe] = (long)__s;
    uVar19 = (uint)*__s1;
    if ((*(byte *)((long)param_2 + 0x8a) < (*__s1 == 0x23)) &&
       (*(char *)((long)param_2 + 0x89) != '\0')) {
      local_48 = 0;
      piVar16 = &local_50;
      local_40 = 0;
      local_30 = 1;
      local_38 = (void *)0x0;
      local_20 = 0;
      local_18 = 0;
      local_8 = 1;
      local_10 = (void *)0x0;
      lVar8 = (**(code **)(*param_2 + 0x20))(param_2,piVar16,2);
      if (((char)param_2[0x11] == '\0') || (((lVar8 != 2 || (local_50 != 4)) || (local_28[0] != 3)))
         ) {
        FUN_00f52ea4(param_1,param_2);
      }
      else {
        pcVar18 = (char *)param_2[10];
        param_2[0xe] = (long)pcVar18;
        pcVar21 = pcVar18;
        if ((*pcVar18 != '\r') && (*pcVar18 != '\n')) {
          pcVar1 = (char *)(param_2[0xf] + param_2[0x10]);
          if (pcVar18 == pcVar1) {
            pcVar21 = pcVar1;
          }
          else {
            do {
              pcVar21 = pcVar21 + 1;
              param_2[0xe] = (long)pcVar21;
              if ((*pcVar21 == '\r') || (*pcVar21 == '\n')) break;
            } while (pcVar21 != pcVar1);
          }
        }
        uVar19 = *(uint *)(param_2 + 2);
        piVar20 = (int *)param_2[1];
        *(undefined1 *)((long)param_2 + 0x5a) = 0;
        lVar8 = (ulong)uVar19 * 0x28;
        if (lVar8 == 0) {
          lVar8 = 0;
          if (*(uint *)((long)param_2 + 0x14) <= uVar19) {
            FUN_00f312ac(param_2 + 1,0);
            piVar20 = (int *)param_2[1];
            lVar8 = (ulong)*(uint *)(param_2 + 2) * 0x28;
          }
          lVar15 = (long)piVar20 + lVar8;
          if (lVar15 != 0) {
            *(int *)((long)piVar20 + lVar8) = local_28[0];
            *(undefined8 *)(lVar15 + 8) = local_20;
            *(undefined8 *)(lVar15 + 0x10) = local_18;
            *(uint *)(lVar15 + 0x20) = local_8;
            if (local_8 < 0x41) {
              *(void **)(lVar15 + 0x18) = local_10;
              piVar20 = (int *)param_2[1];
            }
            else {
              FUN_00fd8bd8(lVar15 + 0x18,&local_10);
              piVar20 = (int *)param_2[1];
            }
          }
          uVar19 = (int)param_2[2] + 1;
          *(uint *)(param_2 + 2) = uVar19;
        }
        else {
          if (*(uint *)((long)param_2 + 0x14) <= uVar19) {
            FUN_00f312ac(param_2 + 1,0);
            piVar20 = (int *)param_2[1];
            uVar19 = *(uint *)(param_2 + 2);
            lVar8 = (ulong)uVar19 * 0x28;
          }
          lVar15 = (long)piVar20 + lVar8;
          if (lVar15 == 0) {
            lVar8 = 0;
          }
          else {
            *(undefined4 *)((long)piVar20 + lVar8) = *(undefined4 *)(lVar15 + -0x28);
            *(undefined8 *)(lVar15 + 8) = *(undefined8 *)(lVar15 + -0x20);
            *(undefined8 *)(lVar15 + 0x10) = *(undefined8 *)(lVar15 + -0x18);
            *(undefined4 *)(lVar15 + 0x20) = *(undefined4 *)(lVar15 + -8);
            *(undefined8 *)(lVar15 + 0x18) = *(undefined8 *)(lVar15 + -0x10);
            *(undefined4 *)(lVar15 + -8) = 0;
            uVar19 = *(uint *)(param_2 + 2);
            lVar8 = param_2[1] + (ulong)uVar19 * 0x28;
          }
          lVar15 = (lVar8 + -0x28) - (long)piVar20;
          if (0 < (lVar15 >> 3) * -0x3333333333333333) {
            puVar6 = (undefined8 *)(lVar8 + -0x10);
            do {
              *(undefined4 *)(puVar6 + -3) = *(undefined4 *)(puVar6 + -8);
              puVar6[-2] = puVar6[-7];
              puVar6[-1] = puVar6[-6];
              if ((0x40 < *(uint *)(puVar6 + 1)) && ((void *)*puVar6 != (void *)0x0)) {
                operator_delete__((void *)*puVar6);
              }
              puVar14 = puVar6 + -5;
              *puVar6 = *puVar14;
              *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar6 + -4);
              *(undefined4 *)(puVar6 + -4) = 0;
              puVar6 = puVar14;
            } while (puVar14 != (undefined8 *)((lVar8 - lVar15) + -0x10));
            uVar19 = *(uint *)(param_2 + 2);
          }
          piVar13 = local_28;
          *(uint *)(param_2 + 2) = uVar19 + 1;
          if ((piVar20 <= piVar13) && (piVar13 < (int *)(param_2[1] + (ulong)(uVar19 + 1) * 0x28)))
          {
            piVar13 = (int *)register0x00000008;
          }
          *piVar20 = *piVar13;
          uVar11 = *(undefined8 *)(piVar13 + 4);
          *(undefined8 *)(piVar20 + 2) = *(undefined8 *)(piVar13 + 2);
          *(undefined8 *)(piVar20 + 4) = uVar11;
          if (((uint)piVar20[8] < 0x41) && ((uint)piVar13[8] < 0x41)) {
            uVar12 = *(ulong *)(piVar13 + 6);
            *(ulong *)(piVar20 + 6) = uVar12;
            uVar19 = piVar13[8];
            piVar20[8] = uVar19;
            uVar10 = 0xffffffffffffffff >> (-uVar19 & 0x3f);
            if (uVar19 < 0x41) {
              *(ulong *)(piVar20 + 6) = uVar10 & uVar12;
              uVar19 = *(uint *)(param_2 + 2);
              piVar20 = (int *)param_2[1];
            }
            else {
              uVar19 = (int)((ulong)uVar19 + 0x3f >> 6) - 1;
              *(ulong *)(uVar12 + (ulong)uVar19 * 8) =
                   *(ulong *)(uVar12 + (ulong)uVar19 * 8) & uVar10;
              uVar19 = *(uint *)(param_2 + 2);
              piVar20 = (int *)param_2[1];
            }
          }
          else {
            FUN_00fd8db0(piVar20 + 6,piVar13 + 6);
            uVar19 = *(uint *)(param_2 + 2);
            piVar20 = (int *)param_2[1];
          }
        }
        *(undefined1 *)((long)param_2 + 0x5a) = 0;
        lVar8 = (ulong)uVar19 * 0x28;
        if (lVar8 == 0) {
          lVar8 = 0;
          if (*(uint *)((long)param_2 + 0x14) <= uVar19) {
            FUN_00f312ac(param_2 + 1,0);
            piVar20 = (int *)param_2[1];
            lVar8 = (ulong)*(uint *)(param_2 + 2) * 0x28;
          }
          lVar15 = (long)piVar20 + lVar8;
          if (lVar15 != 0) {
            *(int *)((long)piVar20 + lVar8) = local_50;
            *(undefined8 *)(lVar15 + 8) = local_48;
            *(undefined8 *)(lVar15 + 0x10) = local_40;
            *(uint *)(lVar15 + 0x20) = local_30;
            if (local_30 < 0x41) {
              *(void **)(lVar15 + 0x18) = local_38;
            }
            else {
              FUN_00fd8bd8(lVar15 + 0x18,&local_38);
            }
          }
          *(int *)(param_2 + 2) = (int)param_2[2] + 1;
        }
        else {
          if (*(uint *)((long)param_2 + 0x14) <= uVar19) {
            FUN_00f312ac(param_2 + 1,0);
            piVar20 = (int *)param_2[1];
            uVar19 = *(uint *)(param_2 + 2);
            lVar8 = (ulong)uVar19 * 0x28;
          }
          lVar15 = (long)piVar20 + lVar8;
          if (lVar15 == 0) {
            lVar8 = 0;
          }
          else {
            *(undefined4 *)((long)piVar20 + lVar8) = *(undefined4 *)(lVar15 + -0x28);
            *(undefined8 *)(lVar15 + 8) = *(undefined8 *)(lVar15 + -0x20);
            *(undefined8 *)(lVar15 + 0x10) = *(undefined8 *)(lVar15 + -0x18);
            *(undefined4 *)(lVar15 + 0x20) = *(undefined4 *)(lVar15 + -8);
            *(undefined8 *)(lVar15 + 0x18) = *(undefined8 *)(lVar15 + -0x10);
            *(undefined4 *)(lVar15 + -8) = 0;
            uVar19 = *(uint *)(param_2 + 2);
            lVar8 = param_2[1] + (ulong)uVar19 * 0x28;
          }
          lVar15 = (lVar8 + -0x28) - (long)piVar20;
          if (0 < (lVar15 >> 3) * -0x3333333333333333) {
            puVar6 = (undefined8 *)(lVar8 + -0x10);
            do {
              *(undefined4 *)(puVar6 + -3) = *(undefined4 *)(puVar6 + -8);
              puVar6[-2] = puVar6[-7];
              puVar6[-1] = puVar6[-6];
              if ((0x40 < *(uint *)(puVar6 + 1)) && ((void *)*puVar6 != (void *)0x0)) {
                operator_delete__((void *)*puVar6);
              }
              puVar14 = puVar6 + -5;
              *puVar6 = *puVar14;
              *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar6 + -4);
              *(undefined4 *)(puVar6 + -4) = 0;
              puVar6 = puVar14;
            } while (puVar14 != (undefined8 *)((lVar8 - lVar15) + -0x10));
            uVar19 = *(uint *)(param_2 + 2);
          }
          *(uint *)(param_2 + 2) = uVar19 + 1;
          if (piVar20 <= piVar16) {
            if (piVar16 < (int *)(param_2[1] + (ulong)(uVar19 + 1) * 0x28)) {
              piVar16 = local_28;
            }
          }
          *piVar20 = *piVar16;
          uVar11 = *(undefined8 *)(piVar16 + 4);
          *(undefined8 *)(piVar20 + 2) = *(undefined8 *)(piVar16 + 2);
          *(undefined8 *)(piVar20 + 4) = uVar11;
          if (((uint)piVar20[8] < 0x41) && ((uint)piVar16[8] < 0x41)) {
            uVar12 = *(ulong *)(piVar16 + 6);
            *(ulong *)(piVar20 + 6) = uVar12;
            uVar19 = piVar16[8];
            piVar20[8] = uVar19;
            uVar10 = 0xffffffffffffffff >> (-uVar19 & 0x3f);
            if (uVar19 < 0x41) {
              *(ulong *)(piVar20 + 6) = uVar10 & uVar12;
            }
            else {
              uVar19 = (int)((ulong)uVar19 + 0x3f >> 6) - 1;
              *(ulong *)(uVar12 + (ulong)uVar19 * 8) =
                   *(ulong *)(uVar12 + (ulong)uVar19 * 8) & uVar10;
            }
          }
          else {
            FUN_00fd8db0(piVar20 + 6,piVar16 + 6);
          }
        }
        *param_1 = 8;
        *(char **)(param_1 + 2) = pcVar18;
        *(long *)(param_1 + 4) = (long)pcVar21 - (long)pcVar18;
        param_1[8] = 0x40;
        *(undefined8 *)(param_1 + 6) = 0;
      }
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if (local_30 < 0x41) {
        return param_1;
      }
      if (local_38 == (void *)0x0) {
        return param_1;
      }
      operator_delete__(local_38);
      return param_1;
    }
  }
  lVar17 = param_2[0xd];
  pbVar9 = *(byte **)(lVar17 + 0x30);
  if ((*(size_t *)(lVar17 + 0x38) == 1) || (pbVar9[1] == 0x23)) {
    if (*pbVar9 == *__s1) goto LAB_00f54710;
  }
  else {
    iVar4 = strncmp((char *)__s1,(char *)pbVar9,*(size_t *)(lVar17 + 0x38));
    if (iVar4 == 0) {
LAB_00f54710:
      FUN_00f52ea4(param_1,param_2);
      return param_1;
    }
  }
  pcVar21 = *(char **)(lVar17 + 0x28);
  sVar5 = strlen(pcVar21);
  iVar4 = strncmp((char *)__s1,pcVar21,sVar5);
  if (iVar4 == 0) {
    *(undefined1 *)(param_2 + 0x11) = 1;
    param_2[0xe] = (long)(__s + (sVar5 - 1));
    *(undefined1 *)((long)param_2 + 0x89) = 1;
    sVar5 = strlen(*(char **)(lVar17 + 0x28));
    *(byte **)(param_1 + 2) = __s1;
    *(size_t *)(param_1 + 4) = sVar5;
    *(undefined8 *)(param_1 + 6) = 0;
    *param_1 = 9;
    param_1[8] = 0x40;
    return param_1;
  }
  if (uVar19 == 0xffffffff) {
    if (*(char *)((long)param_2 + 0x89) != '\0') {
      *(undefined1 *)(param_2 + 0x11) = 1;
      *(undefined1 *)((long)param_2 + 0x89) = 1;
      *param_1 = 0;
      *(byte **)(param_1 + 2) = __s1;
      *(undefined8 *)(param_1 + 4) = 0;
      param_1[8] = 0x40;
      *(undefined8 *)(param_1 + 6) = 0;
      return param_1;
    }
switchD_00f5474c_caseD_a:
    uVar7 = 9;
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined1 *)((long)param_2 + 0x89) = 1;
    goto LAB_00f54790;
  }
  uVar2 = *(undefined1 *)((long)param_2 + 0x89);
  *(undefined1 *)(param_2 + 0x11) = 0;
  *(undefined1 *)((long)param_2 + 0x89) = 0;
  switch(uVar19) {
  case 0:
  case 9:
  case 0x20:
    *(undefined1 *)((long)param_2 + 0x89) = uVar2;
    if ((*__s == 9) || (*__s == 0x20)) {
      pbVar9 = __s + 1;
      do {
        do {
          __s = pbVar9;
          param_2[0xe] = (long)__s;
          pbVar9 = __s + 1;
        } while (*__s == 9);
      } while (*__s == 0x20);
    }
    if ((char)param_2[0xb] != '\0') {
      (**(code **)*param_2)(param_1,param_2);
      return param_1;
    }
    uVar7 = 0xb;
    goto LAB_00f54c9c;
  default:
    iVar4 = isalpha(uVar19);
    if (((iVar4 != 0) || (uVar19 == 0x5f)) || (uVar19 == 0x2e)) {
      FUN_00f52d28(param_1,param_2);
      return param_1;
    }
    std::string::string((string *)&local_50,"invalid character in input",aaStack_60);
    param_2[8] = (long)__s1;
    std::string::assign((string *)(param_2 + 9),(string *)&local_50);
    lVar8 = param_2[0xe];
    *(byte **)(param_1 + 2) = __s1;
    *param_1 = 1;
    *(long *)(param_1 + 4) = lVar8 - (long)__s1;
    *(undefined8 *)(param_1 + 6) = 0;
    param_1[8] = 0x40;
    puVar6 = (undefined8 *)(CONCAT44(uStack_4c,local_50) + -0x18);
    if (puVar6 == &std::string::_Rep::_S_empty_rep_storage) {
      return param_1;
    }
    FUN_00f52584(puVar6,auStack_58);
    return param_1;
  case 10:
    goto switchD_00f5474c_caseD_a;
  case 0xd:
    *(undefined1 *)(param_2 + 0x11) = 1;
    *(undefined1 *)((long)param_2 + 0x89) = 1;
    if (((byte *)(lVar15 + lVar8) != __s) && (*__s == 10)) {
      __s = __s + 1;
      param_2[0xe] = (long)__s;
    }
    uVar7 = 9;
LAB_00f54c9c:
    *param_1 = uVar7;
    *(byte **)(param_1 + 2) = __s1;
    *(long *)(param_1 + 4) = (long)__s - (long)__s1;
    param_1[8] = 0x40;
    *(undefined8 *)(param_1 + 6) = 0;
    return param_1;
  case 0x21:
    uVar7 = 0x22;
    if (*__s == 0x3d) {
      param_2[0xe] = (long)(__s + 1);
      *param_1 = 0x23;
      uVar11 = 2;
      *(byte **)(param_1 + 2) = __s1;
      goto LAB_00f54d18;
    }
    break;
  case 0x22:
    FUN_00f54408(param_1,param_2);
    return param_1;
  case 0x23:
    uVar7 = 0x25;
    break;
  case 0x24:
    uVar7 = 0x1a;
    break;
  case 0x25:
    if (*(char *)(lVar17 + 0x192) != '\0') {
      if (__s == (byte *)0x0) {
        pbVar9 = (byte *)0x0;
        sVar5 = 0;
      }
      else {
        sVar5 = strlen((char *)__s);
        if (5 < sVar5) {
          iVar4 = memcmp(__s,"call16",6);
          if (iVar4 == 0) {
            uVar11 = 7;
            lVar8 = 6;
            uVar7 = 0x2f;
            goto LAB_00f54f48;
          }
          if (6 < sVar5) {
            iVar4 = memcmp(__s,"call_hi",7);
            if (iVar4 == 0) {
              uVar11 = 8;
              lVar8 = 7;
              uVar7 = 0x30;
              goto LAB_00f54f48;
            }
            iVar4 = memcmp(__s,"call_lo",7);
            if (iVar4 == 0) {
              uVar11 = 8;
              lVar8 = 7;
              uVar7 = 0x31;
              goto LAB_00f54f48;
            }
          }
        }
        if (sVar5 < 9) {
          if (7 < sVar5) goto LAB_00f5546c;
          if (5 < sVar5) goto LAB_00f5516c;
        }
        else {
          iVar4 = memcmp(__s,"dtprel_hi",9);
          if (iVar4 == 0) {
            uVar11 = 10;
            lVar8 = 9;
            uVar7 = 0x32;
            goto LAB_00f54f48;
          }
          iVar4 = memcmp(__s,"dtprel_lo",9);
          if (iVar4 == 0) {
            uVar11 = 10;
            lVar8 = 9;
            uVar7 = 0x33;
            goto LAB_00f54f48;
          }
LAB_00f5546c:
          iVar4 = memcmp(__s,"got_disp",8);
          if (iVar4 == 0) {
            uVar11 = 9;
            lVar8 = 8;
            uVar7 = 0x35;
            goto LAB_00f54f48;
          }
LAB_00f5516c:
          iVar4 = memcmp(__s,"got_hi",6);
          if (iVar4 == 0) {
            uVar11 = 7;
            lVar8 = 6;
            uVar7 = 0x36;
            goto LAB_00f54f48;
          }
          iVar4 = memcmp(__s,"got_lo",6);
          if (iVar4 == 0) {
            uVar11 = 7;
            lVar8 = 6;
            uVar7 = 0x37;
            goto LAB_00f54f48;
          }
        }
        if (7 < sVar5) {
          iVar4 = memcmp(__s,"got_ofst",8);
          if (iVar4 == 0) {
            uVar11 = 9;
            lVar8 = 8;
            uVar7 = 0x38;
            goto LAB_00f54f48;
          }
          iVar4 = memcmp(__s,"got_page",8);
          if (iVar4 == 0) {
            uVar11 = 9;
            lVar8 = 8;
            uVar7 = 0x39;
            goto LAB_00f54f48;
          }
          iVar4 = memcmp(__s,"gottprel",8);
          if (iVar4 == 0) {
            uVar11 = 9;
            lVar8 = 8;
            uVar7 = 0x3a;
            goto LAB_00f54f48;
          }
        }
        pbVar9 = __s;
        if (2 < sVar5) {
          iVar4 = memcmp(__s,&DAT_01296228,3);
          if (iVar4 == 0) {
            uVar11 = 4;
            lVar8 = 3;
            uVar7 = 0x34;
            goto LAB_00f54f48;
          }
          if (5 < sVar5) {
            iVar4 = memcmp(__s,"gp_rel",6);
            if (iVar4 == 0) {
              uVar11 = 7;
              lVar8 = 6;
              uVar7 = 0x3b;
              goto LAB_00f54f48;
            }
            iVar4 = memcmp(__s,"higher",6);
            if (iVar4 == 0) {
              uVar11 = 7;
              lVar8 = 6;
              uVar7 = 0x3d;
              goto LAB_00f54f48;
            }
          }
        }
      }
      if (sVar5 < 7) {
        if (1 < sVar5) goto LAB_00f55234;
      }
      else {
        iVar4 = memcmp(pbVar9,"highest",7);
        if (iVar4 == 0) {
          uVar11 = 8;
          lVar8 = 7;
          uVar7 = 0x3e;
          goto LAB_00f54f48;
        }
LAB_00f55234:
        iVar4 = memcmp(pbVar9,&LAB_012d5170,2);
        if (iVar4 == 0) {
          uVar11 = 3;
          lVar8 = 2;
          uVar7 = 0x3c;
          goto LAB_00f54f48;
        }
        iVar4 = memcmp(pbVar9,&LAB_012d5510,2);
        if (iVar4 == 0) {
          uVar11 = 3;
          lVar8 = 2;
          uVar7 = 0x3f;
          goto LAB_00f54f48;
        }
      }
      if (sVar5 < 3) {
LAB_00f552e4:
        if (sVar5 < 5) goto LAB_00f54ffc;
      }
      else {
        iVar4 = memcmp(pbVar9,"neg",3);
        if (iVar4 == 0) {
          uVar11 = 4;
          lVar8 = 3;
          uVar7 = 0x40;
          goto LAB_00f54f48;
        }
        if (sVar5 < 8) goto LAB_00f552e4;
        iVar4 = memcmp(pbVar9,"pcrel_hi",8);
        if (iVar4 == 0) {
          uVar11 = 9;
          lVar8 = 8;
          uVar7 = 0x41;
          goto LAB_00f54f48;
        }
        iVar4 = memcmp(pbVar9,"pcrel_lo",8);
        if (iVar4 == 0) {
          uVar11 = 9;
          lVar8 = 8;
          uVar7 = 0x42;
          goto LAB_00f54f48;
        }
      }
      iVar4 = memcmp(pbVar9,"tlsgd",5);
      if (iVar4 == 0) {
        uVar11 = 6;
        lVar8 = 5;
        uVar7 = 0x43;
        goto LAB_00f54f48;
      }
      if (5 < sVar5) {
        iVar4 = memcmp(pbVar9,"tlsldm",6);
        if (iVar4 == 0) {
          uVar11 = 7;
          lVar8 = 6;
          uVar7 = 0x44;
          goto LAB_00f54f48;
        }
        if (7 < sVar5) {
          iVar4 = memcmp(pbVar9,"tprel_hi",8);
          if (iVar4 == 0) {
            uVar11 = 9;
            lVar8 = 8;
            uVar7 = 0x45;
LAB_00f54f48:
            param_2[0xe] = (long)(__s + lVar8);
            *param_1 = uVar7;
            *(byte **)(param_1 + 2) = __s1;
            *(undefined8 *)(param_1 + 4) = uVar11;
            param_1[8] = 0x40;
            *(undefined8 *)(param_1 + 6) = 0;
            FUN_00620e88(param_1 + 6);
            return param_1;
          }
          iVar4 = memcmp(pbVar9,"tprel_lo",8);
          if (iVar4 == 0) {
            lVar8 = 8;
            uVar11 = 9;
            uVar7 = 0x46;
            goto LAB_00f54f48;
          }
        }
      }
    }
LAB_00f54ffc:
    uVar7 = 0x24;
    break;
  case 0x26:
    uVar7 = 0x20;
    if (*__s == 0x26) {
      param_2[0xe] = (long)(__s + 1);
      *param_1 = 0x21;
      uVar11 = 2;
      *(byte **)(param_1 + 2) = __s1;
      goto LAB_00f54d18;
    }
    break;
  case 0x27:
    FUN_00f5419c(param_1,param_2);
    return param_1;
  case 0x28:
    uVar7 = 0x11;
    break;
  case 0x29:
    uVar7 = 0x12;
    break;
  case 0x2a:
    uVar7 = 0x17;
    break;
  case 0x2b:
    uVar7 = 0xc;
    break;
  case 0x2c:
    uVar7 = 0x19;
    break;
  case 0x2d:
    uVar7 = 0xd;
    if (*__s == 0x3e) {
      param_2[0xe] = (long)(__s + 1);
      *param_1 = 0x2e;
      uVar11 = 2;
      *(byte **)(param_1 + 2) = __s1;
      goto LAB_00f54d18;
    }
    break;
  case 0x2f:
    *(undefined1 *)((long)param_2 + 0x89) = uVar2;
    FUN_00f52fec(param_1,param_2);
    return param_1;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    FUN_00f531d8(param_1,param_2);
    return param_1;
  case 0x3a:
    uVar7 = 10;
    break;
  case 0x3c:
    bVar3 = *__s;
    if (bVar3 == 0x3d) {
      param_2[0xe] = (long)(__s + 1);
      *param_1 = 0x27;
      uVar11 = 2;
      *(byte **)(param_1 + 2) = __s1;
      goto LAB_00f54d18;
    }
    if (bVar3 == 0x3e) {
      param_2[0xe] = (long)(__s + 1);
      *param_1 = 0x29;
      uVar11 = 2;
      *(byte **)(param_1 + 2) = __s1;
      goto LAB_00f54d18;
    }
    if (bVar3 == 0x3c) {
      param_2[0xe] = (long)(__s + 1);
      *param_1 = 0x28;
      uVar11 = 2;
      *(byte **)(param_1 + 2) = __s1;
      goto LAB_00f54d18;
    }
    uVar7 = 0x26;
    goto LAB_00f54d0c;
  case 0x3d:
    uVar7 = 0x1b;
    if (*__s == 0x3d) {
      param_2[0xe] = (long)(__s + 1);
      *param_1 = 0x1c;
      uVar11 = 2;
      *(byte **)(param_1 + 2) = __s1;
      goto LAB_00f54d18;
    }
    break;
  case 0x3e:
    if (*__s == 0x3d) {
      param_2[0xe] = (long)(__s + 1);
      *param_1 = 0x2b;
      uVar11 = 2;
      *(byte **)(param_1 + 2) = __s1;
      goto LAB_00f54d18;
    }
    if (*__s == 0x3e) {
      param_2[0xe] = (long)(__s + 1);
      *param_1 = 0x2c;
      uVar11 = 2;
      *(byte **)(param_1 + 2) = __s1;
      goto LAB_00f54d18;
    }
    uVar7 = 0x2a;
LAB_00f54d0c:
    *param_1 = uVar7;
    uVar11 = 1;
    *(byte **)(param_1 + 2) = __s1;
LAB_00f54d18:
    *(undefined8 *)(param_1 + 4) = uVar11;
    param_1[8] = 0x40;
    *(undefined8 *)(param_1 + 6) = 0;
    FUN_00620e88();
    return param_1;
  case 0x40:
    uVar7 = 0x2d;
    break;
  case 0x5b:
    uVar7 = 0x13;
    break;
  case 0x5c:
    uVar7 = 0x10;
    break;
  case 0x5d:
    uVar7 = 0x14;
    break;
  case 0x5e:
    uVar7 = 0x1f;
    break;
  case 0x7b:
    uVar7 = 0x15;
    break;
  case 0x7c:
    uVar7 = 0x1d;
    if (*__s == 0x7c) {
      param_2[0xe] = (long)(__s + 1);
      *param_1 = 0x1e;
      uVar11 = 2;
      *(byte **)(param_1 + 2) = __s1;
      goto LAB_00f54d18;
    }
    break;
  case 0x7d:
    uVar7 = 0x16;
    break;
  case 0x7e:
    uVar7 = 0xe;
  }
LAB_00f54790:
  *param_1 = uVar7;
  *(byte **)(param_1 + 2) = __s1;
  *(undefined8 *)(param_1 + 4) = 1;
  param_1[8] = 0x40;
  *(undefined8 *)(param_1 + 6) = 0;
  return param_1;
}

