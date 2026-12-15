// 功能：功能未能确认；可见对 ssl3_setup_write_buffer、EVP_MD_CTX_md 的调用。
// rea decompile_all
// name: FUN_00210e58
// address: 0x210e58
// body: available
// range: 0x210e58-0x2112b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2110dc to 0x18f640 ssl3_write_pending (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00210e58(int *param_1,ulong param_2,void *param_3,ulong param_4,int param_5)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  EVP_MD *pEVar9;
  ulong uVar10;
  undefined1 *__dest;
  undefined8 *puVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined1 *puVar16;
  int iVar17;
  int local_4;
  
  lVar14 = *(long *)(param_1 + 0x20);
  uVar15 = param_2;
  if (*(int *)(lVar14 + 0x11c) != 0) goto LAB_002110d0;
  uVar15 = param_2 & 0xffffffff;
  iVar12 = (int)param_4;
  if ((*(int *)(lVar14 + 0x1d4) != 0) &&
     (uVar3 = (**(code **)(*(long *)(param_1 + 2) + 0x78))(), (int)uVar3 < 1)) {
    return (ulong)uVar3;
  }
  if ((*(long *)(lVar14 + 0x108) == 0) && (iVar6 = ssl3_setup_write_buffer(param_1), iVar6 == 0)) {
    uVar3 = 0xffffffff;
    goto LAB_00211078;
  }
  uVar3 = 0;
  if (param_5 == 0 && iVar12 == 0) goto LAB_00211078;
  lVar7 = *(long *)(param_1 + 0x20);
  lVar8 = *(long *)(param_1 + 0x3a);
  iVar6 = (int)param_2;
  if ((*(long *)(param_1 + 0x4c) == 0) || (lVar8 == 0)) {
LAB_00211118:
    iVar4 = 0;
    if (lVar8 == 0 || param_5 != 0) goto LAB_00210f08;
LAB_0021112c:
    lVar8 = *(long *)(param_1 + 0x20);
    if (*(int *)(lVar8 + 0xe8) != 0) {
      lVar13 = *(long *)(lVar14 + 0x108);
      goto LAB_0021113c;
    }
    if ((*(int *)(lVar8 + 0xe4) == 0) || (iVar6 != 0x17)) {
      lVar13 = *(long *)(lVar14 + 0x108);
      *(undefined4 *)(lVar8 + 0xe8) = 1;
      lVar8 = -5;
      goto LAB_00210f14;
    }
    local_4 = FUN_00210e58(param_1,uVar15,param_3,0,1);
    if (0 < local_4) {
      if (local_4 < 0x56) {
        puVar16 = (undefined1 *)
                  (*(long *)(lVar14 + 0x108) + (long)*(int *)(lVar14 + 0x118) + (long)local_4);
        *(undefined4 *)(*(long *)(param_1 + 0x20) + 0xe8) = 1;
        goto LAB_00210f28;
      }
      iVar6 = 0x3aa;
      iVar12 = 0x44;
      goto LAB_00211280;
    }
  }
  else {
    pEVar9 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x3c));
    if (pEVar9 == (EVP_MD *)0x0) {
      lVar8 = *(long *)(param_1 + 0x3a);
      goto LAB_00211118;
    }
    pEVar9 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x3c));
    iVar4 = EVP_MD_size(pEVar9);
    if (iVar4 < 0) {
      uVar3 = 0xffffffff;
      goto LAB_00211078;
    }
    if (param_5 == 0) goto LAB_0021112c;
LAB_00210f08:
    lVar13 = *(long *)(lVar14 + 0x108);
    lVar8 = -10;
    if (param_5 == 0) {
LAB_0021113c:
      lVar8 = -5;
    }
LAB_00210f14:
    local_4 = 0;
    uVar10 = lVar8 - lVar13 & 7;
    *(int *)(lVar14 + 0x118) = (int)uVar10;
    puVar16 = (undefined1 *)(lVar13 + uVar10);
LAB_00210f28:
    *puVar16 = (char)uVar15;
    *(int *)(lVar7 + 0x158) = iVar6;
    puVar16[1] = (char)((uint)*param_1 >> 8);
    if (param_1[0x12] == 0x1111) {
      iVar17 = *param_1;
      if ((param_1[0xa9] != 0) || (iVar17 < 0x302 || iVar17 >> 8 != 3)) goto LAB_00210f54;
      uVar2 = 1;
    }
    else {
      iVar17 = *param_1;
LAB_00210f54:
      uVar2 = (undefined1)iVar17;
    }
    puVar16[2] = uVar2;
    puVar1 = puVar16 + 5;
    iVar17 = 0;
    __dest = puVar1;
    if ((*(EVP_CIPHER_CTX **)(param_1 + 0x3a) != (EVP_CIPHER_CTX *)0x0) &&
       ((*(uint *)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x70) & 1) != 0)) {
      uVar10 = EVP_CIPHER_CTX_flags(*(EVP_CIPHER_CTX **)(param_1 + 0x3a));
      uVar3 = (uint)uVar10 & 0xf0007;
      if (uVar3 == 2) {
        iVar5 = EVP_CIPHER_CTX_iv_length(*(EVP_CIPHER_CTX **)(param_1 + 0x3a));
        if (1 < iVar5) {
          __dest = puVar1 + iVar5;
          iVar17 = iVar5;
        }
      }
      else if (uVar3 == 6) {
        __dest = puVar16 + 0xd;
        iVar17 = 8;
      }
    }
    lVar8 = *(long *)(param_1 + 0x3e);
    *(int *)(lVar7 + 0x15c) = iVar12;
    *(undefined1 **)(lVar7 + 0x168) = __dest;
    *(void **)(lVar7 + 0x170) = param_3;
    if (lVar8 == 0) {
      memcpy(__dest,param_3,param_4 & 0xffffffff);
      *(undefined8 *)(lVar7 + 0x170) = *(undefined8 *)(lVar7 + 0x168);
    }
    else {
      iVar5 = ssl3_do_compress(param_1);
      if (iVar5 == 0) {
        iVar6 = 0x3f8;
        iVar12 = 0x8d;
LAB_00211280:
        uVar3 = 0xffffffff;
        ERR_put_error(0x14,0x68,iVar12,"s3_pkt.c",iVar6);
        goto LAB_00211078;
      }
    }
    puVar11 = *(undefined8 **)(*(long *)(param_1 + 2) + 200);
    if (iVar4 != 0) {
      iVar5 = (*(code *)puVar11[1])(param_1,puVar1 + (uint)(iVar17 + *(int *)(lVar7 + 0x15c)),1);
      if (iVar5 < 0) goto LAB_00211264;
      puVar11 = *(undefined8 **)(*(long *)(param_1 + 2) + 200);
      *(int *)(lVar7 + 0x15c) = *(int *)(lVar7 + 0x15c) + iVar4;
    }
    *(undefined1 **)(lVar7 + 0x168) = puVar1;
    *(undefined1 **)(lVar7 + 0x170) = puVar1;
    if (iVar17 != 0) {
      *(int *)(lVar7 + 0x15c) = *(int *)(lVar7 + 0x15c) + iVar17;
    }
    iVar4 = (*(code *)*puVar11)(param_1,1);
    if (0 < iVar4) {
      puVar16[3] = (char)((uint)*(undefined4 *)(lVar7 + 0x15c) >> 8);
      puVar16[4] = (char)*(undefined4 *)(lVar7 + 0x15c);
      if (*(code **)(param_1 + 0x26) != (code *)0x0) {
        (**(code **)(param_1 + 0x26))(1,0,0x100,puVar16,5,param_1,*(undefined8 *)(param_1 + 0x28));
      }
      *(int *)(lVar7 + 0x158) = iVar6;
      uVar3 = *(int *)(lVar7 + 0x15c) + 5;
      *(uint *)(lVar7 + 0x15c) = uVar3;
      if (param_5 == 0) {
        lVar7 = *(long *)(param_1 + 0x20);
        param_4 = param_4 & 0xffffffff;
        *(uint *)(lVar14 + 0x11c) = local_4 + uVar3;
        *(int *)(lVar7 + 0x1a4) = iVar12;
        *(int *)(lVar7 + 0x1a8) = iVar6;
        *(int *)(lVar7 + 0x1ac) = iVar12;
        *(void **)(lVar7 + 0x1b0) = param_3;
LAB_002110d0:
        uVar15 = ssl3_write_pending(param_1,uVar15,param_3,param_4);
        return uVar15;
      }
      goto LAB_00211078;
    }
  }
LAB_00211264:
  uVar3 = 0xffffffff;
LAB_00211078:
  return (ulong)uVar3;
}

