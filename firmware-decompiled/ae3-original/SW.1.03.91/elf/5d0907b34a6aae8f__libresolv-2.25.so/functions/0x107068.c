// 功能：功能未能确认；可见对 socket、connect 的调用。
// rea decompile_all
// name: FUN_00107068
// address: 0x107068
// body: available
// range: 0x107068-0x10760f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1075f4 to 0x103600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00107068(long param_1,short *param_2,uint param_3,short *param_4,uint param_5,
                 undefined8 *param_6,uint *param_7,int *param_8,int param_9,undefined8 *param_10,
                 undefined8 *param_11,uint *param_12,uint *param_13,undefined4 *param_14)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  sa_family_t sVar4;
  bool bVar5;
  undefined *puVar6;
  byte bVar7;
  bool bVar8;
  int iVar9;
  ssize_t sVar10;
  uint *puVar11;
  socklen_t __len;
  uint uVar12;
  size_t __nbytes;
  long lVar13;
  int __count;
  void *__buf;
  undefined8 *puVar14;
  uint uVar15;
  ushort *__buf_00;
  long lVar16;
  short *psVar17;
  uint *puVar18;
  ushort local_2a8;
  ushort local_2a4;
  sockaddr *local_298;
  ushort local_24e;
  ushort local_24c;
  ushort local_24a;
  uint local_248;
  socklen_t local_244;
  iovec local_240;
  short *local_230;
  long local_228;
  ushort *local_220;
  undefined8 local_218;
  short *psStack_210;
  long local_208;
  sockaddr asStack_200 [32];
  
  lVar13 = (long)param_9;
  if ((*(short *)(param_1 + lVar13 * 0x10 + 0x14) != 0) ||
     (local_298 = *(sockaddr **)(param_1 + lVar13 * 8 + 0x218), local_298 == (sockaddr *)0x0)) {
    local_298 = (sockaddr *)(param_1 + lVar13 * 0x10 + 0x14);
  }
  lVar13 = tpidr_el0;
  puVar6 = PTR_00120fa8;
  local_2a4 = (ushort)(param_3 >> 8) & 0xff | (ushort)((param_3 & 0xff) << 8);
  piVar2 = (int *)(puVar6 + lVar13);
  local_2a8 = (ushort)(param_5 >> 8) & 0xff | (ushort)((param_5 & 0xff) << 8);
  bVar7 = 0;
LAB_001070f4:
  if (*(int *)(param_1 + 500) < 0) {
LAB_00107110:
    iVar9 = socket((uint)local_298->sa_family,1,0);
    *(int *)(param_1 + 500) = iVar9;
    if (iVar9 < 0) {
      puVar6 = PTR_00120fa8;
      lVar13 = tpidr_el0;
      *param_8 = *(int *)(puVar6 + lVar13);
      if (param_13 == (uint *)0x0) {
        return 0xffffffff;
      }
      *param_13 = 0;
      return 0xffffffff;
    }
    sVar4 = local_298->sa_family;
    *piVar2 = 0;
    __len = 0x1c;
    if (sVar4 == 2) {
      __len = 0x10;
    }
    iVar9 = connect(iVar9,local_298,__len);
    if (iVar9 < 0) {
      *param_8 = *(int *)(puVar6 + lVar13);
      __res_iclose(param_1,0);
joined_r0x001075c8:
      if (param_13 != (uint *)0x0) {
        *param_13 = 0;
      }
      return 0;
    }
    iVar9 = *(int *)(param_1 + 500);
    *(uint *)(param_1 + 0x1f8) = *(uint *)(param_1 + 0x1f8) | 1;
  }
  else {
    if ((*(uint *)(param_1 + 0x1f8) & 1) == 0) {
LAB_00107104:
      __res_iclose(param_1,0);
      goto LAB_00107110;
    }
    local_244 = 0x1c;
    iVar9 = getpeername(*(int *)(param_1 + 500),asStack_200,&local_244);
    if ((iVar9 < 0) || (iVar9 = FUN_00106f80(asStack_200,local_298), iVar9 == 0)) {
      __res_iclose(param_1,0);
      *(uint *)(param_1 + 0x1f8) = *(uint *)(param_1 + 0x1f8) & 0xfffffffe;
    }
    iVar9 = *(int *)(param_1 + 500);
    if (iVar9 < 0) goto LAB_00107110;
    if ((*(uint *)(param_1 + 0x1f8) & 1) == 0) goto LAB_00107104;
  }
  local_240.iov_base = &local_24e;
  local_24e = local_2a4;
  __count = 2;
  local_240.iov_len = 2;
  local_228 = (long)(int)param_3;
  lVar16 = (long)(int)(param_3 + 2);
  if (param_4 != (short *)0x0) {
    local_218 = 2;
    __count = 4;
    local_24c = local_2a8;
    lVar16 = lVar16 + (int)(param_5 + 2);
    local_220 = &local_24c;
    local_208 = (long)(int)param_5;
    psStack_210 = param_4;
  }
  local_230 = param_2;
  while ((sVar10 = writev(iVar9,&local_240,__count), sVar10 == -1 && (*piVar2 == 4))) {
    iVar9 = *(int *)(param_1 + 500);
  }
  if (sVar10 == lVar16) {
    bVar8 = false;
    bVar5 = false;
    bVar1 = param_4 == (short *)0x0;
    do {
      __nbytes = 2;
      local_24e = 2;
      __buf_00 = &local_24a;
      do {
        while (sVar10 = read(*(int *)(param_1 + 500),__buf_00,__nbytes), sVar10 == -1) {
          iVar9 = *piVar2;
          if (iVar9 != 4) {
LAB_00107388:
            *param_8 = iVar9;
            bVar1 = (bool)(bVar7 ^ 1);
            if (iVar9 != 0x68) {
              bVar1 = false;
            }
            if (!bVar1) goto LAB_00107464;
            bVar7 = 1;
            __res_iclose(param_1,0);
            goto LAB_001070f4;
          }
          __nbytes = (size_t)local_24e;
        }
        iVar9 = (int)sVar10;
        if (iVar9 < 1) {
          iVar9 = *piVar2;
          goto LAB_00107388;
        }
        __buf_00 = (ushort *)((long)__buf_00 + (long)iVar9);
        uVar15 = (uint)local_24e - iVar9 & 0xffff;
        __nbytes = (size_t)uVar15;
        local_24e = (ushort)((uint)local_24e - iVar9);
      } while (uVar15 != 0);
      uVar15 = (uint)(local_24a >> 8) | (local_24a & 0xff00ff) << 8;
      if (param_4 != (short *)0x0 && (bool)(bVar8 | bVar1)) {
        puVar11 = param_13;
        puVar14 = param_11;
        puVar18 = param_12;
LAB_001072a0:
        psVar17 = (short *)*puVar14;
        *puVar11 = uVar15;
        uVar12 = *puVar18;
        if ((int)uVar15 <= (int)uVar12) {
LAB_00107448:
          local_24e = (ushort)uVar15;
          uVar3 = uVar15;
          goto joined_r0x00107454;
        }
        if (puVar14 == param_6) goto LAB_001072c4;
        psVar17 = malloc(0x10000);
        if (psVar17 != (short *)0x0) {
          *puVar18 = 0x10000;
          *puVar14 = psVar17;
          if (puVar14 == param_11) {
            *param_14 = 1;
          }
          goto LAB_00107448;
        }
        iVar9 = 0xc;
LAB_0010745c:
        *param_8 = iVar9;
LAB_00107464:
        __res_iclose(param_1,0);
        goto joined_r0x001075c8;
      }
      puVar18 = param_7;
      if (param_10 != (undefined8 *)0x0) {
        puVar11 = &local_248;
        puVar14 = param_10;
        goto LAB_001072a0;
      }
      if (param_11 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("anscp != NULL || ansp2 == NULL","res_send.c",0x30f,"send_vc");
      }
      uVar12 = *param_7;
      psVar17 = (short *)*param_6;
      puVar14 = param_6;
      local_248 = uVar15;
      if ((int)uVar15 <= (int)uVar12) goto LAB_00107448;
LAB_001072c4:
      uVar3 = uVar12 & 0xffff;
      local_24e = (ushort)uVar12;
      bVar5 = true;
      puVar14 = param_6;
joined_r0x00107454:
      if (uVar3 < 0xc) {
        iVar9 = 0x5a;
        goto LAB_0010745c;
      }
      __buf = (void *)*puVar14;
      do {
        sVar10 = read(*(int *)(param_1 + 500),__buf,(ulong)uVar3);
        iVar9 = (int)sVar10;
        if (iVar9 < 1) goto LAB_00107314;
        __buf = (void *)((long)__buf + (long)iVar9);
        uVar3 = (uint)local_24e - iVar9 & 0xffff;
        local_24e = (ushort)((uint)local_24e - iVar9);
      } while (uVar3 != 0);
      if (bVar5) {
        uVar15 = uVar15 - *puVar18;
        *(byte *)(psVar17 + 1) = *(byte *)(psVar17 + 1) | 2;
        local_24e = (ushort)uVar15;
        while (uVar15 = uVar15 & 0xffff, uVar15 != 0) {
          if (0x200 < uVar15) {
            uVar15 = 0x200;
          }
          sVar10 = read(*(int *)(param_1 + 500),asStack_200,(ulong)uVar15);
          if ((int)sVar10 < 1) break;
          uVar15 = (uint)local_24e - (int)sVar10;
          local_24e = (ushort)uVar15;
        }
      }
      if ((bVar8) || (*param_2 != *psVar17)) {
        if ((!bVar1) && (*psVar17 == *param_4)) {
          if (bVar8) {
            return local_248;
          }
          bVar8 = *param_2 == *psVar17;
          bVar1 = !bVar8;
        }
      }
      else {
        if (bVar1) {
          return local_248;
        }
        bVar8 = true;
      }
    } while( true );
  }
LAB_00107314:
  puVar6 = PTR_00120fa8;
  lVar13 = tpidr_el0;
  *param_8 = *(int *)(puVar6 + lVar13);
  __res_iclose(param_1,0);
  goto joined_r0x001075c8;
}

