// 功能：功能未能确认；可见对 BUF_MEM_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002ba5c0
// address: 0x2ba5c0
// body: available
// range: 0x2ba5c0-0x2ba8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002ba5c0(BIO *param_1,undefined8 *param_2)

{
  ulong uVar1;
  size_t len;
  int iVar2;
  BUF_MEM *str;
  ulong uVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong local_68;
  uchar *local_48 [2];
  uint local_38;
  int local_34;
  int aiStack_30 [2];
  ulong local_28 [5];
  
  str = BUF_MEM_new();
  if (str == (BUF_MEM *)0x0) {
    ERR_put_error(0xd,0x6b,0x41,"a_d2i_fp.c",0x9e);
    return 0xffffffff;
  }
  uVar8 = 0;
  iVar4 = 0;
  ERR_clear_error();
  uVar3 = 0;
LAB_002ba60c:
  uVar6 = uVar8 - uVar3;
  uVar1 = uVar3;
  uVar3 = uVar8;
  do {
    uVar8 = uVar3;
    if (uVar6 < 9) {
      len = uVar1 + 8;
      if ((len < uVar3) || (iVar2 = BUF_MEM_grow_clean(str,len), iVar2 == 0)) {
        iVar4 = 0xa8;
        goto LAB_002ba83c;
      }
      iVar2 = BIO_read(param_1,str->data + uVar3,(int)len - (int)uVar3);
      if (iVar2 < 0 && uVar3 == uVar1) {
        iVar4 = 0xad;
LAB_002ba750:
        ERR_put_error(0xd,0x6b,0x8e,"a_d2i_fp.c",iVar4);
        goto LAB_002ba764;
      }
      if (0 < iVar2) {
        uVar8 = uVar3 + (long)iVar2;
        if (uVar8 < uVar3) {
          iVar4 = 0xb2;
          goto LAB_002ba874;
        }
        uVar6 = uVar8 - uVar1;
      }
    }
    pcVar5 = str->data;
    local_48[0] = (uchar *)(pcVar5 + uVar1);
    local_38 = ASN1_get_object(local_48,(long *)local_28,&local_34,aiStack_30,uVar6);
    if ((local_38 >> 7 & 1) != 0) {
      uVar3 = ERR_peek_error();
      if ((uVar3 & 0xfff) != 0x9b) goto LAB_002ba764;
      ERR_clear_error();
    }
    uVar1 = uVar1 + (long)((int)local_48[0] - (int)(pcVar5 + uVar1));
    if ((local_38 & 1) == 0) break;
    uVar6 = uVar8 - uVar1;
    iVar4 = iVar4 + 1;
    uVar3 = uVar8;
  } while( true );
  if ((iVar4 == 0) || (local_28[0] != 0)) {
    uVar3 = local_28[0] + uVar1;
    if (uVar8 - uVar1 < local_28[0]) {
      uVar6 = uVar3 - uVar8;
      if ((0x7fffffff < uVar6) || (uVar3 < uVar8)) {
        iVar4 = 0xe2;
        goto LAB_002ba874;
      }
      local_68 = 0x4000;
      if (uVar6 != 0) {
        do {
          uVar3 = local_68;
          if (uVar6 < local_68) {
            uVar3 = uVar6;
          }
          iVar2 = BUF_MEM_grow_clean(str,uVar3 + uVar8);
          if (iVar2 == 0) {
            iVar4 = 0xef;
LAB_002ba83c:
            ERR_put_error(0xd,0x6b,0x41,"a_d2i_fp.c",iVar4);
            goto LAB_002ba764;
          }
          uVar7 = uVar3;
          do {
            iVar2 = BIO_read(param_1,str->data + uVar8,(int)uVar7);
            if (iVar2 < 1) {
              iVar4 = 0xf7;
              goto LAB_002ba750;
            }
            uVar8 = uVar8 + (long)iVar2;
            uVar7 = uVar7 - (long)iVar2;
          } while (uVar7 != 0);
          uVar7 = local_68 << 1;
          if (0x3ffffffe < local_68) {
            uVar7 = local_68;
          }
          uVar6 = uVar6 - uVar3;
          local_68 = uVar7;
        } while (uVar6 != 0);
        uVar3 = uVar1 + local_28[0];
      }
    }
    if (uVar3 < uVar1) {
      iVar4 = 0x106;
      goto LAB_002ba874;
    }
    if (iVar4 == 0) {
LAB_002ba6e0:
      if (uVar3 < 0x80000000) {
        *param_2 = str;
        return uVar3;
      }
      iVar4 = 0x112;
LAB_002ba874:
      ERR_put_error(0xd,0x6b,0x9b,"a_d2i_fp.c",iVar4);
LAB_002ba764:
      BUF_MEM_free(str);
      return 0xffffffff;
    }
  }
  else {
    uVar3 = uVar1;
    if ((local_34 == 0) && (iVar4 = iVar4 + -1, iVar4 == 0)) goto LAB_002ba6e0;
  }
  goto LAB_002ba60c;
}

