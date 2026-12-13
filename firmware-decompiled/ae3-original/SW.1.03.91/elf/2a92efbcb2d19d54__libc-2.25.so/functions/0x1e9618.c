// 功能：功能未能确认；可见对 __res_maybe_init、strlen 的调用。
// rea decompile_all
// name: __nss_hostname_digits_dots
// address: 0x1e9618
// body: available
// range: 0x1e9618-0x1e9b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246fe0 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1e9b1c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__nss_hostname_digits_dots
          (byte *param_1,undefined8 *param_2,undefined8 *param_3,ulong *param_4,ulong param_5,
          undefined8 *param_6,undefined4 *param_7,int param_8,undefined4 *param_9)

{
  in_addr *__dest;
  in_addr_t iVar1;
  byte bVar2;
  ushort uVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  size_t sVar9;
  void *__ptr;
  char *pcVar10;
  byte *pbVar11;
  long lVar12;
  undefined4 uVar13;
  ulong uVar14;
  in_addr *__inp;
  in_addr *piVar16;
  in_addr *piVar15;
  long lVar17;
  
  puVar5 = PTR_00246fe0;
  lVar12 = tpidr_el0;
  uVar8 = __res_maybe_init(*(undefined8 *)(puVar5 + lVar12),0);
  if ((int)uVar8 == -1) {
    if (param_9 != (undefined4 *)0x0) {
      *param_9 = 0xffffffff;
    }
    if (param_4 == (ulong *)0x0) {
      *param_7 = 0xfffffffe;
      return uVar8;
    }
    *param_6 = 0;
    return uVar8;
  }
  bVar2 = *param_1;
  if ((9 < bVar2 - 0x30) &&
     (puVar4 = PTR_00246dc8,
     bVar2 != 0x3a && (*(ushort *)(*(long *)(puVar4 + lVar12) + (ulong)bVar2 * 2) & 0x1000) == 0)) {
    return 0;
  }
  uVar13 = 4;
  if ((param_8 == 2) || (uVar13 = 0x10, param_8 == 10)) {
    sVar9 = strlen((char *)param_1);
    sVar9 = sVar9 + 0x29;
    if (param_4 != (ulong *)0x0) goto LAB_001e96b0;
LAB_001e993c:
    if (param_5 < sVar9) {
      *param_7 = 0xfffffffe;
      if (param_9 != (undefined4 *)0x0) {
        *param_9 = 0xffffffff;
      }
      puVar5 = PTR_00246e40;
      *(undefined4 *)(puVar5 + lVar12) = 0x22;
      return 1;
    }
    __ptr = (void *)*param_3;
  }
  else {
    uVar14 = *(ulong *)(*(long *)(puVar5 + lVar12) + 8) & 0x2000;
    uVar13 = 4;
    if (uVar14 != 0) {
      uVar13 = 0x10;
    }
    param_8 = 2;
    if (uVar14 != 0) {
      param_8 = 10;
    }
    sVar9 = strlen((char *)param_1);
    sVar9 = sVar9 + 0x29;
    if (param_4 == (ulong *)0x0) goto LAB_001e993c;
LAB_001e96b0:
    __ptr = (void *)*param_3;
    if (*param_4 < sVar9) {
      *param_4 = sVar9;
      __ptr = realloc(__ptr,sVar9);
      if (__ptr == (void *)0x0) {
        puVar5 = PTR_00246e40;
        uVar13 = *(undefined4 *)(puVar5 + lVar12);
        free((void *)*param_3);
        *param_3 = 0;
        *param_4 = 0;
        *(undefined4 *)(puVar5 + lVar12) = uVar13;
        if (param_9 != (undefined4 *)0x0) {
          *param_9 = 0xffffffff;
        }
        goto LAB_001e975c;
      }
      *param_3 = __ptr;
    }
  }
  memset(__ptr,0,sVar9);
  __inp = (in_addr *)*param_3;
  bVar2 = *param_1;
  uVar14 = (ulong)bVar2;
  piVar15 = __inp + 4;
  piVar16 = __inp + 8;
  __dest = __inp + 10;
  if (bVar2 - 0x30 < 10) {
    pbVar11 = param_1;
    if (bVar2 != 0) {
      do {
        pbVar11 = pbVar11 + 1;
        uVar6 = (uint)*pbVar11;
        if (uVar6 == 0) goto LAB_001e9718;
      } while (uVar6 == 0x2e || uVar6 - 0x30 < 10);
      goto LAB_001e97c8;
    }
LAB_001e9718:
    if (pbVar11[-1] == 0x2e) goto LAB_001e97c8;
    if (param_8 == 2) {
      iVar7 = inet_aton((char *)param_1,__inp);
      if (iVar7 != 0) {
        pcVar10 = strcpy((char *)__dest,(char *)param_1);
        lVar12 = *(long *)(puVar5 + lVar12);
        *param_2 = pcVar10;
        *(undefined8 *)(__inp + 8) = 0;
        param_2[1] = piVar16;
        uVar8 = *(undefined8 *)(lVar12 + 8);
        *(in_addr **)(__inp + 4) = __inp;
        *(undefined8 *)(__inp + 6) = 0;
        param_2[3] = piVar15;
        if (((uint)uVar8 >> 0xd & 1) == 0) goto LAB_001e9a24;
        iVar1 = __inp->s_addr;
        piVar15 = __inp;
        do {
          piVar16 = piVar15;
          piVar15 = (in_addr *)((long)&piVar16->s_addr + 1);
          *(undefined1 *)&piVar16->s_addr = 0;
        } while (piVar15 != (in_addr *)((long)&__inp[2].s_addr + 2));
        *(undefined2 *)&piVar15->s_addr = 0xffff;
        *(in_addr_t *)((long)&piVar16->s_addr + 3) = iVar1;
        param_2[2] = 0x100000000a;
        goto LAB_001e9a28;
      }
    }
    else {
      if (param_8 != 10) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("af == AF_INET6","digits_dots.c",0x97,"__nss_hostname_digits_dots");
      }
      iVar7 = inet_pton(10,(char *)param_1,__inp);
      if (0 < iVar7) {
        pcVar10 = strcpy((char *)__dest,(char *)param_1);
        *param_2 = pcVar10;
        *(undefined8 *)(__inp + 8) = 0;
        param_2[1] = piVar16;
        *(in_addr **)(__inp + 4) = __inp;
        *(undefined8 *)(__inp + 6) = 0;
        param_2[3] = piVar15;
LAB_001e9a24:
        *(int *)(param_2 + 2) = param_8;
        *(undefined4 *)((long)param_2 + 0x14) = uVar13;
LAB_001e9a28:
        if (param_9 != (undefined4 *)0x0) {
          *param_9 = 0;
        }
        goto joined_r0x001e98b4;
      }
    }
  }
  else {
LAB_001e97c8:
    puVar4 = PTR_00246dc8;
    lVar17 = *(long *)(puVar4 + lVar12);
    uVar3 = *(ushort *)(lVar17 + uVar14 * 2);
    pbVar11 = param_1;
    if ((uVar3 >> 0xc & 1) == 0) {
LAB_001e98c8:
      if ((int)uVar14 != 0x3a) {
        return 0;
      }
      if (param_8 != 2) {
        uVar6 = 0x3a;
        if (param_8 == 10) goto LAB_001e9810;
LAB_001e9960:
        if (((uint)*(undefined8 *)(*(long *)(puVar5 + lVar12) + 8) >> 0xd & 1) != 0)
        goto LAB_001e980c;
      }
    }
    else {
      uVar6 = (uint)bVar2;
      pcVar10 = strchr((char *)param_1,0x3a);
      uVar14 = (ulong)uVar6;
      if (pcVar10 == (char *)0x0) goto LAB_001e98c8;
      if (param_8 == 2) goto LAB_001e974c;
      if (param_8 != 10) goto LAB_001e9960;
LAB_001e980c:
      if (uVar6 != 0) {
LAB_001e9810:
        if ((uVar6 == 0x3a || uVar6 == 0x2e) || (uVar3 & 0x1000) != 0) {
          do {
            pbVar11 = pbVar11 + 1;
            bVar2 = *pbVar11;
            if (bVar2 == 0) goto LAB_001e9854;
          } while ((bVar2 == 0x2e || bVar2 == 0x3a) ||
                   (*(ushort *)(lVar17 + (ulong)bVar2 * 2) & 0x1000) != 0);
        }
        return 0;
      }
LAB_001e9854:
      if (pbVar11[-1] == 0x2e) {
        return 0;
      }
      iVar7 = inet_pton(10,(char *)param_1,__inp);
      if (0 < iVar7) {
        pcVar10 = strcpy((char *)__dest,(char *)param_1);
        *param_2 = pcVar10;
        *(undefined8 *)(__inp + 8) = 0;
        param_2[1] = piVar16;
        *(in_addr **)(__inp + 4) = __inp;
        *(undefined8 *)(__inp + 6) = 0;
        param_2[2] = 0x100000000a;
        param_2[3] = piVar15;
        *param_9 = 0;
joined_r0x001e98b4:
        if (param_4 == (ulong *)0x0) {
          *param_7 = 1;
          return 1;
        }
        *param_6 = param_2;
        return 1;
      }
    }
  }
LAB_001e974c:
  *param_9 = 1;
  if (param_4 == (ulong *)0x0) {
    *param_7 = 0;
    return 1;
  }
LAB_001e975c:
  *param_6 = 0;
  return 1;
}

