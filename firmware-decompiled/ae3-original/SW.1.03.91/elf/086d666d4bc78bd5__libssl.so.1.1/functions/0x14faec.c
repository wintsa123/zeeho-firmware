// 功能：功能未能确认；可见对 CRYPTO_zalloc、memcpy 的调用。
// rea decompile_all
// name: FUN_0014faec
// address: 0x14faec
// body: available
// range: 0x14faec-0x14ff93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014faec(long param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int *ptr;
  uint local_48;
  uint local_44;
  uint local_40;
  undefined4 uStack_3c;
  size_t local_38;
  undefined *local_30;
  size_t local_28;
  void *local_20;
  size_t local_18;
  long local_10;
  ulong uStack_8;
  
  if (((*(int *)(param_1 + 0x760) == 0) &&
      (lVar4 = *(long *)(param_1 + 0xa8), *(long *)(lVar4 + 0x198) != 0)) &&
     (*(long *)(lVar4 + 0x220) != 0)) {
    if ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
        (iVar1 = **(int **)(param_1 + 8), 0x303 < iVar1)) && (iVar1 != 0x10000)) {
      ptr = (int *)0x0;
      FUN_0014345c(param_1,0x50,0x17d,0x44,"ssl/statem/statem_srvr.c",0x555);
      goto LAB_0014fb68;
    }
    if (((*(uint *)(param_1 + 0x5d4) >> 0x1e & 1) != 0) ||
       ((*(int *)(lVar4 + 0x3d8) == 0 && ((*(uint *)(param_1 + 0x5d4) >> 0x12 & 1) == 0)))) {
      FUN_0012a838(param_1,1,100);
      return 1;
    }
    *(undefined4 *)(param_1 + 0x3c) = 1;
    *(undefined4 *)(param_1 + 0x760) = 1;
  }
  ptr = (int *)CRYPTO_zalloc(0x290,"ssl/statem/statem_srvr.c",0x563);
  if (ptr == (int *)0x0) {
    FUN_0014345c(param_1,0x50,0x17d,0x44,"ssl/statem/statem_srvr.c",0x566);
    goto LAB_0014fb68;
  }
  iVar1 = FUN_00123fdc(param_1 + 0x818);
  *ptr = iVar1;
  local_20 = (void *)0x0;
  local_18 = 0;
  if (iVar1 == 0) {
LAB_0014fca0:
    iVar1 = FUN_0014e8d4(param_2,ptr + 1);
    if (iVar1 == 0) {
      uVar7 = 0x598;
      uVar6 = 0xa0;
LAB_0014fcbc:
      uVar5 = 0x32;
      goto LAB_0014fc50;
    }
    if (*ptr == 0) {
      iVar1 = FUN_0014ec20(param_2,ptr + 2,0x20);
      if ((iVar1 == 0) || (iVar1 = FUN_0014ebb4(param_2,&local_40), iVar1 == 0)) {
LAB_0014fe5c:
        uVar7 = 0x5db;
      }
      else {
        if (0x20 < local_38) {
          ptr[10] = 0;
          ptr[0xb] = 0;
          goto LAB_0014fe5c;
        }
        *(size_t *)(ptr + 10) = local_38;
        memcpy(ptr + 0xc,(void *)CONCAT44(uStack_3c,local_40),local_38);
        if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0) {
LAB_0014fe8c:
          iVar1 = FUN_0014e918(param_2,ptr + 0x56);
          if (iVar1 == 0) {
            uVar7 = 0x5fb;
          }
          else {
            iVar1 = FUN_0014ebb4(param_2,&local_30);
            if (iVar1 == 0) {
              uVar7 = 0x601;
            }
            else {
              if (param_2[1] == 0) goto LAB_0014fe00;
              iVar1 = FUN_0014e918(param_2,ptr + 0x9c);
              if ((iVar1 != 0) && (param_2[1] == 0)) goto LAB_0014fe08;
              uVar7 = 0x60c;
            }
          }
        }
        else {
          iVar1 = FUN_0014ebb4(param_2,&local_20);
          if (iVar1 != 0) {
            if (0x100 < local_18) {
              uVar7 = 0x5e9;
              ptr[0x14] = 0;
              ptr[0x15] = 0;
              goto LAB_0014fc8c;
            }
            *(size_t *)(ptr + 0x14) = local_18;
            memcpy(ptr + 0x16,local_20,local_18);
            uVar2 = SSL_get_options(param_1);
            if (((uVar2 >> 0xd & 1) != 0) && (*(long *)(ptr + 0x14) == 0)) {
              CRYPTO_free(ptr);
              return 1;
            }
            goto LAB_0014fe8c;
          }
          uVar7 = 0x5e2;
        }
      }
      uVar6 = 0x9f;
      goto LAB_0014fcbc;
    }
    iVar1 = FUN_0014e8d4(param_2,&local_48);
    if (((iVar1 == 0) || (iVar1 = FUN_0014e8d4(param_2,&local_44), iVar1 == 0)) ||
       (iVar1 = FUN_0014e8d4(param_2,&local_40), iVar1 == 0)) {
      uVar7 = 0x5aa;
LAB_0014fce4:
      uVar6 = 0xd5;
      goto LAB_0014fcbc;
    }
    if (0x20 < local_44) {
      uVar7 = 0x5b0;
      uVar6 = 0x9f;
      uVar5 = 0x2f;
      goto LAB_0014fc50;
    }
    uVar3 = (ulong)local_48;
    if ((ulong)param_2[1] < uVar3) {
LAB_0014fd44:
      uVar7 = 0x5bb;
      goto LAB_0014fce4;
    }
    *(long *)(ptr + 0x56) = *param_2;
    *(ulong *)(ptr + 0x58) = uVar3;
    *param_2 = *param_2 + uVar3;
    param_2[1] = param_2[1] - uVar3;
    iVar1 = FUN_0014ec20(param_2,ptr + 0xc,local_44);
    if (iVar1 == 0) goto LAB_0014fd44;
    uVar3 = (ulong)local_40;
    if ((ulong)param_2[1] < uVar3) goto LAB_0014fd44;
    local_10 = *param_2;
    lVar4 = param_2[1] - uVar3;
    param_2[1] = lVar4;
    *param_2 = local_10 + uVar3;
    uStack_8 = uVar3;
    if (lVar4 != 0) goto LAB_0014fd44;
    *(ulong *)(ptr + 10) = (ulong)local_44;
    if (0x20 < local_40) {
      local_40 = 0x20;
    }
    ptr[2] = 0;
    ptr[3] = 0;
    ptr[4] = 0;
    ptr[5] = 0;
    ptr[6] = 0;
    ptr[7] = 0;
    ptr[8] = 0;
    ptr[9] = 0;
    iVar1 = FUN_0014ec20(&local_10,(long)ptr + (0x28 - (ulong)local_40));
    if (iVar1 == 0) {
      uVar7 = 0x5ce;
      goto LAB_0014fc8c;
    }
    local_30 = &DAT_0016085c;
    local_28 = 1;
LAB_0014fe00:
    ptr[0x9c] = 0;
    ptr[0x9d] = 0;
    ptr[0x9e] = 0;
    ptr[0x9f] = 0;
LAB_0014fe08:
    if (0xff < local_28) {
      uVar7 = 0x616;
      ptr[0x5a] = 0;
      ptr[0x5b] = 0;
      goto LAB_0014fc8c;
    }
    *(size_t *)(ptr + 0x5a) = local_28;
    memcpy(ptr + 0x5c,local_30,local_28);
    local_10 = *(long *)(ptr + 0x9c);
    uStack_8 = *(ulong *)(ptr + 0x9e);
    iVar1 = FUN_0013bc80(param_1,&local_10,0x80,ptr + 0xa2,ptr + 0xa0,1);
    if (iVar1 != 0) {
      *(int **)(param_1 + 0x718) = ptr;
      return 2;
    }
  }
  else {
    if (((*(long *)(*(long *)(param_1 + 0xa8) + 0x198) == 0) ||
        (*(long *)(*(long *)(param_1 + 0xa8) + 0x220) == 0)) && (*(int *)(param_1 + 0x4e0) == 0)) {
      iVar1 = FUN_0014eb88(param_2,&local_10);
      if ((iVar1 != 0) && ((int)local_10 == 1)) goto LAB_0014fca0;
      uVar7 = 0x591;
LAB_0014fc8c:
      uVar6 = 0x44;
      uVar5 = 0x50;
    }
    else {
      uVar7 = 0x576;
      uVar6 = 0xf4;
      uVar5 = 10;
    }
LAB_0014fc50:
    FUN_0014345c(param_1,uVar5,0x17d,uVar6,"ssl/statem/statem_srvr.c",uVar7);
  }
  CRYPTO_free(*(void **)(ptr + 0xa2));
LAB_0014fb68:
  CRYPTO_free(ptr);
  return 0;
}

