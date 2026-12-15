// 功能：功能未能确认；可见对 pqueue_find、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_0021b878
// address: 0x21b878
// body: available
// range: 0x21b878-0x21bcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0021b878(long param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  pitem *ppVar6;
  void *__s;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  undefined8 *ptr;
  size_t __n;
  uchar local_108 [7];
  undefined1 local_101;
  undefined1 auStack_100 [256];
  
  uVar7 = param_2[4];
  if (uVar7 + param_2[3] <= (ulong)param_2[1]) {
    uVar5 = *(ulong *)(param_1 + 0x1b8);
    if (uVar5 < 0x454c) {
      uVar5 = 0x454c;
    }
    if ((ulong)param_2[1] <= uVar5) {
      if (uVar7 == 0) {
        return -3;
      }
      local_108[6] = (uchar)((ushort)*(undefined2 *)(param_2 + 2) >> 8);
      local_108[0] = '\0';
      local_108[1] = '\0';
      local_108[2] = '\0';
      local_108[3] = '\0';
      local_108[4] = '\0';
      local_108[5] = '\0';
      local_101 = (undefined1)*(undefined2 *)(param_2 + 2);
      ppVar6 = pqueue_find(*(pqueue *)(*(long *)(param_1 + 0x88) + 0x260),local_108);
      if (ppVar6 == (pitem *)0x0) {
        lVar10 = param_2[1];
        ptr = CRYPTO_malloc(0x68,"d1_both.c",0xb5);
        if (ptr == (undefined8 *)0x0) {
          iVar3 = -1;
          goto LAB_0021b924;
        }
        if (lVar10 == 0) {
          ptr[0xb] = 0;
          __s = CRYPTO_malloc(0,"d1_both.c",199);
          __n = 0;
          if (__s != (void *)0x0) {
LAB_0021b9e0:
            pvVar8 = memset(__s,0,__n);
            ptr[0xc] = pvVar8;
            uVar1 = param_2[1];
            *ptr = *param_2;
            ptr[1] = uVar1;
            uVar1 = param_2[3];
            ptr[2] = param_2[2];
            ptr[3] = uVar1;
            uVar1 = param_2[5];
            ptr[4] = param_2[4];
            ptr[5] = uVar1;
            uVar1 = param_2[7];
            ptr[6] = param_2[6];
            ptr[7] = uVar1;
            uVar1 = param_2[9];
            ptr[8] = param_2[8];
            ptr[9] = uVar1;
            ptr[10] = param_2[10];
            ptr[3] = 0;
            ptr[4] = ptr[1];
            pcVar11 = *(code **)(*(long *)(param_1 + 8) + 0x68);
            goto LAB_0021b950;
          }
        }
        else {
          pvVar8 = CRYPTO_malloc((int)lVar10,"d1_both.c",0xba);
          if (pvVar8 == (void *)0x0) {
            iVar3 = -1;
            CRYPTO_free(ptr);
            goto LAB_0021b924;
          }
          ptr[0xb] = pvVar8;
          __n = lVar10 + 7U >> 3;
          __s = CRYPTO_malloc((int)__n,"d1_both.c",199);
          if (__s != (void *)0x0) goto LAB_0021b9e0;
          CRYPTO_free(pvVar8);
        }
        iVar3 = -1;
        CRYPTO_free(ptr);
        goto LAB_0021b924;
      }
      ptr = ppVar6->data;
      if (ptr[1] != param_2[1]) goto LAB_0021b920;
      pcVar11 = *(code **)(*(long *)(param_1 + 8) + 0x68);
      if (ptr[0xc] == 0) {
        while( true ) {
          uVar5 = uVar7;
          if (0x100 < uVar7) {
            uVar5 = 0x100;
          }
          iVar3 = (*pcVar11)(param_1,0x16,auStack_100,uVar5,0);
          if (iVar3 < 1) break;
          uVar7 = uVar7 - (long)iVar3;
          if (uVar7 == 0) {
            return -3;
          }
          pcVar11 = *(code **)(*(long *)(param_1 + 8) + 0x68);
        }
LAB_0021b980:
        if (ppVar6 != (pitem *)0x0) goto LAB_0021b924;
      }
      else {
LAB_0021b950:
        iVar3 = (*pcVar11)(param_1,0x16,ptr[0xb] + param_2[3],uVar7 & 0xffffffff,0);
        if (uVar7 != (long)iVar3) {
          iVar3 = -1;
          goto LAB_0021b980;
        }
        if (iVar3 < 1) goto LAB_0021b980;
        uVar5 = param_2[3];
        if (iVar3 < 9) {
          if ((long)uVar5 < (long)(uVar7 + uVar5)) {
            do {
              lVar10 = (long)uVar5 >> 3;
              uVar4 = (uint)uVar5;
              uVar5 = uVar5 + 1;
              *(byte *)(ptr[0xc] + lVar10) =
                   (byte)(1 << (ulong)(uVar4 & 7)) | *(byte *)(ptr[0xc] + lVar10);
            } while ((long)uVar5 < (long)(uVar7 + param_2[3]));
          }
        }
        else {
          *(byte *)(ptr[0xc] + ((long)uVar5 >> 3)) =
               (&DAT_002f41a8)[uVar5 & 7] | *(byte *)(ptr[0xc] + ((long)uVar5 >> 3));
          uVar5 = param_2[3] + uVar7;
          lVar10 = ((long)param_2[3] >> 3) + 1;
          lVar9 = (long)(uVar5 - 1) >> 3;
          if (lVar10 < lVar9) {
            do {
              *(undefined1 *)(ptr[0xc] + lVar10) = 0xff;
              lVar10 = lVar10 + 1;
              uVar5 = uVar7 + param_2[3];
              lVar9 = (long)(uVar5 - 1) >> 3;
            } while (lVar10 < lVar9);
          }
          *(byte *)(ptr[0xc] + lVar9) = (&DAT_002f41b0)[uVar5 & 7] | *(byte *)(ptr[0xc] + lVar9);
        }
        uVar7 = param_2[1];
        if ((long)uVar7 < 1) {
          OpenSSLDie("d1_both.c",0x301,"((long)msg_hdr->msg_len) > 0");
          uVar7 = param_2[1];
        }
        pvVar8 = (void *)ptr[0xc];
        lVar10 = (long)(uVar7 - 1) >> 3;
        if (*(char *)((long)pvVar8 + lVar10) == (&DAT_002f41b0)[uVar7 & 7]) {
          lVar10 = lVar10 + -1;
          if (-1 < lVar10) {
            do {
              if (*(char *)((long)pvVar8 + lVar10) != -1) goto LAB_0021bac8;
              bVar2 = lVar10 != 0;
              lVar10 = lVar10 + -1;
            } while (bVar2);
          }
          CRYPTO_free(pvVar8);
          ptr[0xc] = 0;
        }
LAB_0021bac8:
        if (ppVar6 != (pitem *)0x0) {
          return -3;
        }
        ppVar6 = pitem_new(local_108,ptr);
        if (ppVar6 != (pitem *)0x0) {
          ppVar6 = pqueue_insert(*(pqueue *)(*(long *)(param_1 + 0x88) + 0x260),ppVar6);
          if (ppVar6 == (pitem *)0x0) {
            OpenSSLDie("d1_both.c",0x316,"item != NULL");
            return -3;
          }
          return -3;
        }
        iVar3 = -1;
      }
      dtls1_hm_fragment_free(ptr);
      goto LAB_0021b924;
    }
  }
LAB_0021b920:
  iVar3 = -1;
LAB_0021b924:
  *param_3 = 0;
  return iVar3;
}

