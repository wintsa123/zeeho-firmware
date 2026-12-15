// 功能：功能未能确认；可见对 OpenSSLDie、EVP_MD_CTX_md 的调用。
// rea decompile_all
// name: do_dtls1_write
// address: 0x21a230
// body: available
// range: 0x21a230-0x21a5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21a4cc to 0x18f640 ssl3_write_pending (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong do_dtls1_write(undefined4 *param_1,undefined4 param_2,void *param_3,uint param_4,int param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  EVP_MD *pEVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined1 *__dest;
  undefined1 *puVar9;
  long lVar10;
  int local_4;
  
  if (*(int *)(*(long *)(param_1 + 0x20) + 0x11c) != 0) {
    OpenSSLDie("d1_pkt.c",0x64d,"0");
    goto LAB_0021a4b8;
  }
  if ((*(int *)(*(long *)(param_1 + 0x20) + 0x1d4) != 0) &&
     (uVar2 = (**(code **)(*(long *)(param_1 + 2) + 0x78))(), (int)uVar2 < 1)) {
    return (ulong)uVar2;
  }
  uVar2 = 0;
  if (param_5 == 0 && param_4 == 0) goto LAB_0021a470;
  lVar10 = *(long *)(param_1 + 0x20);
  if (((*(long *)(param_1 + 0x4c) == 0) || (*(long *)(param_1 + 0x3a) == 0)) ||
     (pEVar5 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x3c)), pEVar5 == (EVP_MD *)0x0)) {
    local_4 = 0;
LAB_0021a2dc:
    puVar9 = *(undefined1 **)(lVar10 + 0x108);
    *puVar9 = (char)param_2;
    iVar4 = **(int **)(param_1 + 2);
    *(undefined4 *)(lVar10 + 0x158) = param_2;
    if (iVar4 == 0x1ffff) {
      *(undefined2 *)(puVar9 + 1) = 0xfffe;
    }
    else {
      puVar9[1] = (char)((uint)*param_1 >> 8);
      puVar9[2] = (char)*param_1;
    }
    puVar1 = puVar9 + 0xd;
    iVar4 = 0;
    __dest = puVar1;
    if (*(EVP_CIPHER_CTX **)(param_1 + 0x3a) != (EVP_CIPHER_CTX *)0x0) {
      uVar6 = EVP_CIPHER_CTX_flags(*(EVP_CIPHER_CTX **)(param_1 + 0x3a));
      uVar2 = (uint)uVar6 & 0xf0007;
      if (uVar2 == 2) {
        iVar3 = EVP_CIPHER_CTX_iv_length(*(EVP_CIPHER_CTX **)(param_1 + 0x3a));
        if (1 < iVar3) {
          __dest = puVar1 + iVar3;
          iVar4 = iVar3;
        }
      }
      else if (uVar2 == 6) {
        __dest = puVar9 + 0x15;
        iVar4 = 8;
      }
    }
    lVar7 = *(long *)(param_1 + 0x3e);
    *(uint *)(lVar10 + 0x15c) = param_4;
    *(undefined1 **)(lVar10 + 0x168) = __dest;
    *(void **)(lVar10 + 0x170) = param_3;
    if (lVar7 == 0) {
      memcpy(__dest,param_3,(ulong)param_4);
      *(undefined8 *)(lVar10 + 0x170) = *(undefined8 *)(lVar10 + 0x168);
    }
    else {
      iVar3 = ssl3_do_compress(param_1);
      if (iVar3 == 0) {
        uVar2 = 0xffffffff;
        ERR_put_error(0x14,0xf5,0x8d,"d1_pkt.c",0x6c2);
        goto LAB_0021a470;
      }
    }
    puVar8 = *(undefined8 **)(*(long *)(param_1 + 2) + 200);
    if (local_4 != 0) {
      iVar3 = (*(code *)puVar8[1])(param_1,puVar1 + (uint)(iVar4 + *(int *)(lVar10 + 0x15c)),1);
      if (iVar3 < 0) goto LAB_0021a584;
      lVar7 = *(long *)(param_1 + 2);
      *(int *)(lVar10 + 0x15c) = *(int *)(lVar10 + 0x15c) + local_4;
      puVar8 = *(undefined8 **)(lVar7 + 200);
    }
    *(undefined1 **)(lVar10 + 0x168) = puVar1;
    *(undefined1 **)(lVar10 + 0x170) = puVar1;
    if (iVar4 != 0) {
      *(int *)(lVar10 + 0x15c) = *(int *)(lVar10 + 0x15c) + iVar4;
    }
    iVar4 = (*(code *)*puVar8)(param_1,1);
    if (0 < iVar4) {
      puVar9[3] = *(undefined1 *)(*(long *)(param_1 + 0x22) + 0x20b);
      puVar9[4] = (char)*(undefined2 *)(*(long *)(param_1 + 0x22) + 0x20a);
      lVar7 = *(long *)(param_1 + 0x20);
      *(undefined4 *)(puVar9 + 5) = *(undefined4 *)(lVar7 + 0x5a);
      *(undefined4 *)(puVar9 + 7) = *(undefined4 *)(lVar7 + 0x5c);
      puVar9[0xb] = (char)((uint)*(undefined4 *)(lVar10 + 0x15c) >> 8);
      puVar9[0xc] = (char)*(undefined4 *)(lVar10 + 0x15c);
      if (*(code **)(param_1 + 0x26) != (code *)0x0) {
        (**(code **)(param_1 + 0x26))(1,0,0x100,puVar9,0xd,param_1,*(undefined8 *)(param_1 + 0x28));
      }
      lVar7 = *(long *)(param_1 + 0x20);
      *(undefined4 *)(lVar10 + 0x158) = param_2;
      *(int *)(lVar10 + 0x15c) = *(int *)(lVar10 + 0x15c) + 0xd;
      ssl3_record_sequence_update(lVar7 + 0x58);
      if (param_5 == 0) {
        lVar7 = *(long *)(param_1 + 0x20);
        *(undefined4 *)(lVar10 + 0x118) = 0;
        *(undefined4 *)(lVar10 + 0x11c) = *(undefined4 *)(lVar10 + 0x15c);
        *(uint *)(lVar7 + 0x1a4) = param_4;
        *(undefined4 *)(lVar7 + 0x1a8) = param_2;
        *(uint *)(lVar7 + 0x1ac) = param_4;
        *(void **)(lVar7 + 0x1b0) = param_3;
LAB_0021a4b8:
        uVar6 = ssl3_write_pending(param_1,param_2,param_3,param_4);
        return uVar6;
      }
      uVar2 = *(uint *)(lVar10 + 0x15c);
      goto LAB_0021a470;
    }
  }
  else {
    pEVar5 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x3c));
    local_4 = EVP_MD_size(pEVar5);
    if (-1 < local_4) goto LAB_0021a2dc;
  }
LAB_0021a584:
  uVar2 = 0xffffffff;
LAB_0021a470:
  return (ulong)uVar2;
}

