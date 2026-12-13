// 功能：功能未能确认；可见对 fuse_buf_size、pthread_getspecific 的调用。
// rea decompile_all
// name: FUN_00111b04
// address: 0x111b04
// body: available
// range: 0x111b04-0x11205b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00111b04(int *param_1,undefined8 param_2,iovec *param_3,uint param_4,ulong *param_5,
                uint param_6)

{
  int iVar1;
  int iVar2;
  size_t __size;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ssize_t sVar7;
  void *pvVar8;
  int *piVar9;
  ulong uVar10;
  uint uVar11;
  size_t __size_00;
  uint *puVar12;
  int local_b0;
  void *local_90;
  void *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  size_t sStack_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  size_t sStack_28;
  undefined4 local_20;
  void *local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  __size = fuse_buf_size(param_5);
  local_80 = 1;
  uStack_78 = 0;
  local_70 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0xffffffff;
  local_48 = 0;
  puVar12 = param_3->iov_base;
  sStack_68 = __size;
  if ((param_1[0xd8] == 0) && ((param_6 >> 1 & 1) == 0)) {
    uVar6 = param_5[1];
    uVar10 = 0;
    puVar3 = param_5 + uVar6 * 5 + 3;
    for (uVar4 = uVar6; uVar4 < *param_5; uVar4 = uVar4 + 1) {
      if ((((uint)puVar3[1] >> 1 & 1) != 0) && (uVar10 = *puVar3, uVar6 == uVar4)) {
        uVar10 = uVar10 - param_5[2];
      }
      puVar3 = puVar3 + 5;
    }
    if (((DAT_00140870 << 1 <= uVar10) && (0xd < (uint)param_1[0x66])) &&
       (((uint)param_1[0x6b] >> 7 & 1) != 0)) {
      puVar3 = pthread_getspecific(param_1[0xd7]);
      if ((puVar3 != (ulong *)0x0) ||
         (puVar3 = (ulong *)FUN_001115ec(param_1 + 0xd7), puVar3 != (ulong *)0x0)) {
        uVar4 = (ulong)(int)param_4;
        __size_00 = 0;
        lVar5 = 0;
        do {
          __size_00 = __size_00 + param_3[lVar5].iov_len;
          uVar6 = lVar5 + 1;
          lVar5 = 1;
        } while (uVar6 < uVar4);
        uVar6 = *param_5;
        uVar11 = (int)__size + (int)__size_00;
        *puVar12 = uVar11;
        uVar6 = DAT_00140870 + (uVar4 + uVar6) * DAT_00140870 + (ulong)uVar11;
        if (*puVar3 < uVar6) {
          if ((int)puVar3[1] != 0) {
            iVar1 = fcntl(*(int *)((long)puVar3 + 0xc),0x407,uVar6);
            if (iVar1 == -1) {
              *(undefined4 *)(puVar3 + 1) = 0;
              goto LAB_00111c64;
            }
            *puVar3 = (long)iVar1;
          }
          if (*puVar3 < uVar6) goto LAB_00111c64;
        }
        sVar7 = vmsplice((int)puVar3[2],param_3,uVar4,2);
        if ((int)sVar7 != -1) {
          if (__size_00 == (long)(int)sVar7) {
            local_60 = 2;
            local_50 = (undefined4)puVar3[2];
            iVar1 = fuse_buf_copy(&local_80,param_5,0x14);
            if (iVar1 < 0) {
              if (iVar1 != -0xb && iVar1 != -0x16) {
                local_b0 = -iVar1;
                goto LAB_00111dd4;
              }
              if (iVar1 == -0xb) {
                param_1[0xd8] = 1;
              }
              pthread_setspecific(param_1[0xd7],(void *)0x0);
              FUN_00111550(puVar3);
              goto LAB_00111c64;
            }
            if ((iVar1 != 0) && (uVar6 = (ulong)iVar1, uVar6 < __size)) {
              local_40 = 1;
              uStack_38 = 0;
              local_10 = 0xffffffff;
              local_30 = 0;
              local_20 = 0;
              local_18 = (void *)0x0;
              local_8 = 0;
              sStack_28 = __size;
              local_b0 = posix_memalign(&local_90,DAT_00140870,__size);
              if (local_b0 != 0) goto LAB_00111dd4;
              local_30 = (long)iVar1;
              local_18 = local_90;
              iVar2 = fuse_buf_copy(&local_40,param_5,0);
              if (0 < iVar2) {
                pvVar8 = malloc(__size_00);
                if (pvVar8 == (void *)0x0) {
                  free(local_90);
                  local_b0 = 0xc;
                  goto LAB_00111dd4;
                }
                local_b0 = entry(*(undefined4 *)((long)puVar3 + 0xc),pvVar8,__size_00);
                free(pvVar8);
                if ((local_b0 != 0) ||
                   (local_b0 = entry(*(undefined4 *)((long)puVar3 + 0xc),local_90,uVar6),
                   local_b0 != 0)) {
                  free(local_90);
                  goto LAB_00111dd4;
                }
                param_3[uVar4].iov_base = local_90;
                param_3[uVar4].iov_len = uVar6 + (long)iVar2;
                pvVar8 = local_90;
                goto LAB_00111f0c;
              }
              free(local_90);
            }
            uVar11 = (int)__size_00 + iVar1;
            iVar1 = *param_1;
            *puVar12 = uVar11;
            if (iVar1 != 0) {
              fprintf(_stderr,"   unique: %llu, success, outsize: %i (splice)\n",
                      *(ulonglong *)(puVar12 + 2),uVar11);
            }
            if ((param_6 >> 3 & 1) == 0) {
              uVar11 = 0;
            }
            else {
              uVar11 = (uint)param_1[0x6b] >> 8 & 1;
            }
            iVar1 = *(int *)((long)puVar3 + 0xc);
            iVar2 = fuse_chan_fd(param_2);
            sVar7 = splice(iVar1,(__off64_t *)0x0,iVar2,(__off64_t *)0x0,(ulong)*puVar12,uVar11);
            if ((uint)sVar7 == 0xffffffff) {
              piVar9 = __errno_location();
              local_b0 = -*piVar9;
              perror("fuse: splice from pipe");
              goto LAB_00111dd4;
            }
            if (*puVar12 == (uint)sVar7) {
              return 0;
            }
            fprintf(_stderr,"fuse: short splice from pipe: %u/%u\n",0xfffffffb,*puVar12);
          }
          else {
            fprintf(_stderr,"fuse: short vmsplice to pipe: %u/%zu\n",0xfffffffb,__size_00);
          }
          local_b0 = -5;
LAB_00111dd4:
          FUN_001116a4(param_1 + 0xd7);
          return local_b0;
        }
      }
    }
  }
LAB_00111c64:
  local_40 = 1;
  uStack_38 = 0;
  local_30 = 0;
  local_20 = 0;
  local_18 = (void *)0x0;
  local_10 = 0xffffffff;
  local_8 = 0;
  if ((((*param_5 == 1) && (param_5[1] == 0)) && (param_5[2] == 0)) &&
     (((uint)param_5[4] >> 1 & 1) == 0)) {
    uVar4 = -(ulong)(param_4 >> 0x1f) & 0xfffffff000000000 | (ulong)param_4 << 4;
    *(ulong *)((long)&param_3->iov_base + uVar4) = param_5[5];
    iVar1 = *param_1;
    *(size_t *)((long)&param_3->iov_len + uVar4) = __size;
    sStack_28 = __size;
    iVar1 = FUN_001119cc(iVar1,param_2,param_3,param_4 + 1);
    return iVar1;
  }
  sStack_28 = __size;
  iVar1 = posix_memalign(&local_88,DAT_00140870,__size);
  if (iVar1 != 0) {
    return iVar1;
  }
  local_18 = local_88;
  iVar1 = fuse_buf_copy(&local_40,param_5,0);
  if (iVar1 < 0) {
    free(local_88);
    return -iVar1;
  }
  uVar4 = -(ulong)(param_4 >> 0x1f) & 0xfffffff000000000 | (ulong)param_4 << 4;
  *(void **)((long)&param_3->iov_base + uVar4) = local_88;
  *(long *)((long)&param_3->iov_len + uVar4) = (long)iVar1;
  pvVar8 = local_88;
LAB_00111f0c:
  iVar1 = FUN_001119cc(*param_1,param_2,param_3,param_4 + 1);
  free(pvVar8);
  return iVar1;
}

