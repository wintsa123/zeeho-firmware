// 功能：功能未能确认；可见对 fuse_reply_err、realloc 的调用。
// rea decompile_all
// name: FUN_0011378c
// address: 0x11378c
// body: available
// range: 0x11378c-0x113d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x113bb8 to 0x108600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x113cfc to 0x108160 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011378c(int *param_1,ulong *param_2,long param_3)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  long *plVar8;
  int *__ptr;
  long *plVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  uint uVar13;
  char *param3;
  long *plVar14;
  int *piVar15;
  ulong __size;
  void *pvVar16;
  undefined8 uVar17;
  ulong local_e8;
  long local_e0;
  ulong local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulong local_a8;
  ulong uStack_a0;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  size_t local_68;
  ulong local_60;
  void *local_58;
  undefined8 local_50;
  undefined8 local_48;
  ulong *local_40;
  ulong *local_38;
  undefined8 uStack_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong uStack_10;
  ulong local_8;
  
  local_c0 = 1;
  local_a8 = *param_2;
  uStack_a0 = param_2[1];
  local_98 = param_2[2];
  uStack_90 = param_2[3];
  local_88 = param_2[4];
  local_80 = 1;
  uStack_78 = 0;
  local_70 = 0;
  local_68 = 0x50;
  local_50 = 0xffffffff;
  local_48 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_60 = 0;
  local_58 = (void *)0x0;
  if (((uint)param_2[1] >> 1 & 1) == 0) {
    pvVar16 = (void *)0x0;
    pvVar7 = (void *)param_2[2];
LAB_00113864:
    if (*param_1 != 0) {
      uVar3 = *(uint *)((long)pvVar7 + 4);
      if ((0x1000 < uVar3) ||
         (param3 = *(char **)(&DAT_0012fda0 + (ulong)uVar3 * 0x10), param3 == (char *)0x0)) {
        param3 = "???";
      }
      fprintf(_stderr,"unique: %llu, opcode: %s (%i), nodeid: %lu, insize: %zu, pid: %u\n",
              *(ulonglong *)((long)pvVar7 + 8),param3,uVar3,*(ulong *)((long)pvVar7 + 0x10),*param_2
              ,*(uint *)((long)pvVar7 + 0x20));
    }
    plVar8 = (long *)FUN_001117ec(param_1);
    if (plVar8 == (long *)0x0) {
      local_40 = &local_e8;
      local_38 = (ulong *)0x10;
      local_e8 = 0xfffffff400000000;
      local_e0 = *(long *)((long)pvVar7 + 8);
      FUN_001119cc(*param_1,param_3,&local_40,1);
      goto LAB_00113840;
    }
    iVar6 = *(int *)((long)pvVar7 + 0x18);
    iVar4 = param_1[0x5e];
    plVar8[1] = *(long *)((long)pvVar7 + 8);
    *(undefined4 *)((long)plVar8 + 0x4c) = *(undefined4 *)((long)pvVar7 + 0x1c);
    uVar5 = *(undefined4 *)((long)pvVar7 + 0x20);
    *(int *)(plVar8 + 9) = iVar6;
    *(undefined4 *)(plVar8 + 10) = uVar5;
    plVar8[0xb] = param_3;
    uVar3 = *(uint *)((long)pvVar7 + 4);
    if (iVar4 != 0) {
      if (!(uVar3 == 0x1000 || uVar3 == 0x1a)) goto LAB_0011395c;
LAB_001139a4:
      iVar6 = 5;
LAB_00113ab0:
      fuse_reply_err(plVar8,iVar6);
      goto LAB_00113840;
    }
    uVar13 = 0x1a;
    if (*(long *)(param_1 + 0x60) != 0) {
      uVar13 = 0x1000;
    }
    if (uVar13 != uVar3) goto LAB_001139a4;
LAB_0011395c:
    if (((param_1[1] == 0) || (iVar6 == param_1[100])) || (iVar6 == 0)) {
      if (uVar3 < 0x1001) goto LAB_001139b4;
LAB_00113d28:
      iVar6 = 0x26;
      goto LAB_00113ab0;
    }
    if ((0x29 < uVar3) || ((0x20074158000U >> ((ulong)uVar3 & 0x3f) & 1) == 0)) {
      iVar6 = 0xd;
      goto LAB_00113ab0;
    }
LAB_001139b4:
    if (*(long *)(&DAT_0012fd98 + (ulong)uVar3 * 0x10) == 0) goto LAB_00113d28;
    if (uVar3 != 0x24) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xca));
      piVar15 = *(int **)(param_1 + 0xc6);
      __ptr = piVar15;
      while (__ptr != param_1 + 0xa8) {
        piVar11 = *(int **)(__ptr + 0x1e);
        if (*(long *)(__ptr + 0x1a) == plVar8[1]) {
          *(undefined4 *)(plVar8 + 0xc) = 1;
          lVar10 = *(long *)(__ptr + 0x20);
          *(int **)(lVar10 + 0x78) = piVar11;
          *(long *)(piVar11 + 0x20) = lVar10;
          free(__ptr);
          goto LAB_00113ae8;
        }
        __ptr = piVar11;
      }
      if (piVar15 == __ptr) {
LAB_00113ae8:
        piVar15 = (int *)0x0;
      }
      else {
        lVar10 = *(long *)(piVar15 + 0x1e);
        lVar12 = *(long *)(piVar15 + 0x20);
        *(long *)(lVar12 + 0x78) = lVar10;
        *(long *)(lVar10 + 0x80) = lVar12;
        *(int **)(piVar15 + 0x1e) = piVar15;
        *(int **)(piVar15 + 0x20) = piVar15;
      }
      lVar10 = *(long *)(param_1 + 0xa6);
      plVar8[0xf] = (long)(param_1 + 0x86);
      plVar8[0x10] = lVar10;
      *(long **)(lVar10 + 0x78) = plVar8;
      *(long **)(param_1 + 0xa6) = plVar8;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xca));
      if (piVar15 != (int *)0x0) {
        fuse_reply_err(piVar15,0xb);
      }
    }
    if (((uint)param_2[1] >> 1 & 1) != 0) {
      __size = *param_2;
      if (0x50 < __size) {
        if (*(int *)((long)pvVar7 + 4) == 0x10) {
          if (*(long *)(param_1 + 0x54) == 0) goto LAB_00113a5c;
        }
        else if (*(int *)((long)pvVar7 + 4) != 0x29) {
LAB_00113a5c:
          pvVar7 = realloc(pvVar16,__size);
          if (pvVar7 == (void *)0x0) {
            iVar6 = 0xc;
          }
          else {
            local_80 = 1;
            uStack_78 = 0;
            local_50 = CONCAT44(local_50._4_4_,0xffffffff);
            local_58 = (void *)((long)pvVar7 + 0x50);
            local_68 = __size - 0x50;
            local_70 = 0;
            local_60 = local_60 & 0xffffffff00000000;
            local_48 = 0;
            iVar6 = FUN_001116ec(&local_80,&local_c0);
            pvVar16 = pvVar7;
            if (-1 < iVar6) goto LAB_00113b00;
            iVar6 = -iVar6;
          }
          goto LAB_00113ab0;
        }
      }
    }
LAB_00113b00:
    uVar3 = *(uint *)((long)pvVar7 + 4);
    plVar1 = (long *)((long)pvVar7 + 0x28);
    uVar17 = *(undefined8 *)((long)pvVar7 + 0x10);
    if (uVar3 != 0x10) {
      if (uVar3 == 0x29) {
        lVar10 = *plVar8;
        plVar2 = (long *)(lVar10 + 0x370);
        pthread_mutex_lock((pthread_mutex_t *)(lVar10 + 0x328));
        plVar14 = *(long **)(lVar10 + 0x380);
        while (plVar2 != plVar14) {
          plVar9 = (long *)plVar14[2];
          if (*plVar14 == plVar8[1]) {
            lVar12 = plVar14[3];
            *(long **)(lVar12 + 0x10) = plVar9;
            plVar9[3] = lVar12;
            goto LAB_00113cb4;
          }
          plVar14 = plVar9;
        }
        plVar14 = plVar2;
LAB_00113cb4:
        pthread_mutex_unlock((pthread_mutex_t *)(lVar10 + 0x328));
        if (plVar2 != plVar14) {
          (*(code *)plVar14[1])(plVar14,plVar8,uVar17,plVar1,param_2);
        }
        goto LAB_00113ce0;
      }
LAB_00113d08:
      (**(code **)(&DAT_0012fd98 + (ulong)uVar3 * 0x10))(plVar8,uVar17,plVar1);
      goto LAB_00113ce0;
    }
    if (*(long *)(param_1 + 0x54) == 0) goto LAB_00113d08;
    param_1 = (int *)*plVar8;
    local_20 = param_2[1];
    local_e8 = 0;
    local_38 = (ulong *)0x0;
    uStack_30 = 0;
    local_c8 = 0;
    local_18 = param_2[2];
    uStack_10 = param_2[3];
    local_8 = param_2[4];
    local_e0 = *plVar1;
    local_40 = (ulong *)0x1;
    local_d8 = (ulong)(*(uint *)((long)pvVar7 + 0x3c) & 1);
    local_d0 = local_e0;
    if ((uint)param_1[0x66] < 9) {
      local_18 = (long)pvVar7 + 0x40;
      local_28 = *param_2 - 0x40;
      if (((uint)local_20 >> 1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!(bufv.buf[0].flags & FUSE_BUF_IS_FD)","fuse_lowlevel.c",0x504,"do_write_buf"
                     );
      }
    }
    else {
      local_c8 = *(undefined8 *)((long)pvVar7 + 0x40);
      local_e8 = (ulong)*(uint *)((long)pvVar7 + 0x48);
      if (((uint)local_20 >> 1 & 1) == 0) {
        local_18 = (long)pvVar7 + 0x50;
      }
      local_28 = *param_2 - 0x50;
    }
    if (local_28 < *(uint *)((long)pvVar7 + 0x38)) {
      fputs("fuse: do_write_buf: buffer size too small\n",_stderr);
      fuse_reply_err(plVar8,5);
    }
    else {
      local_28 = (ulong)*(uint *)((long)pvVar7 + 0x38);
      (**(code **)(*plVar8 + 0x150))
                (plVar8,uVar17,&local_40,*(undefined8 *)((long)pvVar7 + 0x30),&local_e8);
    }
    if ((((uint)param_2[1] >> 1 & 1) == 0) || (local_40 <= local_38)) goto LAB_00113ce0;
  }
  else {
    if (*param_2 < 0x50) {
      local_68 = *param_2;
    }
    pvVar7 = malloc(local_68);
    pvVar16 = pvVar7;
    if (pvVar7 == (void *)0x0) {
      fputs("fuse: failed to allocate header\n",_stderr);
    }
    else {
      local_58 = pvVar7;
      iVar6 = FUN_001116ec(&local_80,&local_c0);
      if (-1 < iVar6) goto LAB_00113864;
    }
LAB_00113840:
    if (((uint)param_2[1] >> 1 & 1) == 0) goto LAB_00113ce0;
  }
  FUN_001116a4(param_1 + 0xd7);
LAB_00113ce0:
  free(pvVar16);
  return;
}

