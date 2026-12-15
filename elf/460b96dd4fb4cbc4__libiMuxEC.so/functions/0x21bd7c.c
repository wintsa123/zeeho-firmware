// 功能：功能未能确认；可见对 OpenSSLDie、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_0021bd7c
// address: 0x21bd7c
// body: available
// range: 0x21bd7c-0x21bd7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021bd7c(int *param_1,int param_2)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  undefined1 extraout_var;
  undefined1 *ptr;
  void *__dest;
  pitem *item;
  undefined8 uVar7;
  void *__src;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uchar auStack_8 [8];
  
  if (param_1[0x19] != 0) {
    OpenSSLDie("d1_both.c",0x495,"s->init_off == 0");
  }
  iVar3 = param_1[0x18];
  ptr = CRYPTO_malloc(0x68,"d1_both.c",0xb5);
  if (ptr == (undefined1 *)0x0) {
    uVar7 = 0;
  }
  else {
    __dest = (void *)0x0;
    if ((iVar3 == 0) || (__dest = CRYPTO_malloc(iVar3,"d1_both.c",0xba), __dest != (void *)0x0)) {
      iVar3 = param_1[0x18];
      __src = *(void **)(*(long *)(param_1 + 0x14) + 8);
      *(void **)(ptr + 0x58) = __dest;
      *(undefined8 *)(ptr + 0x60) = 0;
      memcpy(__dest,__src,(long)iVar3);
      lVar8 = *(long *)(param_1 + 0x22);
      if (param_2 == 0) {
        lVar9 = *(long *)(lVar8 + 0x298);
        if (lVar9 + 0xcU != (ulong)(uint)param_1[0x18]) {
          OpenSSLDie("d1_both.c",0x4a4,
                     "s->d1->w_msg_hdr.msg_len + DTLS1_HM_HEADER_LENGTH == (unsigned int)s->init_num"
                    );
          lVar8 = *(long *)(param_1 + 0x22);
          lVar9 = *(long *)(lVar8 + 0x298);
        }
      }
      else {
        lVar9 = *(long *)(lVar8 + 0x298);
        lVar1 = 3;
        if (*param_1 != 0x100) {
          lVar1 = 1;
        }
        if (lVar9 + lVar1 != (ulong)(uint)param_1[0x18]) {
          OpenSSLDie("d1_both.c",0x4a1,
                     "s->d1->w_msg_hdr.msg_len + ((s->version==DTLS1_BAD_VER)?3:DTLS1_CCS_HEADER_LENGTH) == (unsigned int)s->init_num"
                    );
          lVar8 = *(long *)(param_1 + 0x22);
          lVar9 = *(long *)(lVar8 + 0x298);
        }
      }
      uVar4 = *(undefined2 *)(lVar8 + 0x2a0);
      *(long *)(ptr + 8) = lVar9;
      *(undefined2 *)(ptr + 0x10) = uVar4;
      *ptr = *(undefined1 *)(lVar8 + 0x290);
      auStack_8[0] = '\0';
      auStack_8[1] = '\0';
      auStack_8[2] = '\0';
      auStack_8[3] = '\0';
      auStack_8[4] = '\0';
      auStack_8[5] = '\0';
      auStack_8[6] = '\0';
      auStack_8[7] = '\0';
      uVar5 = *(undefined2 *)(lVar8 + 0x20a);
      uVar7 = *(undefined8 *)(param_1 + 0x3a);
      uVar2 = *(undefined8 *)(param_1 + 0x3c);
      uVar11 = *(undefined8 *)(param_1 + 0x3e);
      *(undefined8 *)(ptr + 0x18) = 0;
      *(long *)(ptr + 0x20) = lVar9;
      uVar10 = *(undefined8 *)(param_1 + 0x4c);
      *(int *)(ptr + 0x28) = param_2;
      *(undefined8 *)(ptr + 0x30) = uVar7;
      *(undefined8 *)(ptr + 0x38) = uVar2;
      *(undefined8 *)(ptr + 0x40) = uVar11;
      *(undefined8 *)(ptr + 0x48) = uVar10;
      *(undefined2 *)(ptr + 0x50) = uVar5;
      dtls1_get_queue_priority(uVar4,param_2);
      auStack_8[6] = extraout_var;
      uVar6 = dtls1_get_queue_priority(*(undefined2 *)(ptr + 0x10),*(undefined4 *)(ptr + 0x28));
      auStack_8[7] = uVar6;
      item = pitem_new(auStack_8,ptr);
      if (item == (pitem *)0x0) {
        dtls1_hm_fragment_free(ptr);
        return 0;
      }
      pqueue_insert(*(pqueue *)(*(long *)(param_1 + 0x22) + 0x268),item);
      uVar7 = 1;
    }
    else {
      CRYPTO_free(ptr);
      uVar7 = 0;
    }
  }
  return uVar7;
}

