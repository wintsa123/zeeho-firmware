// 功能：功能未能确认；可见对 EVP_MD_CTX_md、EVP_MD_size 的调用。
// rea decompile_all
// name: FUN_00126284
// address: 0x126284
// body: available
// range: 0x126284-0x126627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00126284(long param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  EVP_MD *pEVar4;
  EVP_CIPHER *pEVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  code *pcVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined1 *b;
  long lVar14;
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  lVar1 = param_1 + 0xd60;
  lVar11 = *(long *)(param_1 + 0x1760) + 0xd;
  lVar13 = *(long *)(param_1 + 0x510);
  *(long *)(param_1 + 0xd88) = lVar11;
  if (0x4540 < *(ulong *)(param_1 + 0xd68)) {
    uVar10 = 0x666;
    uVar8 = 0x96;
    uVar7 = 0x16;
    goto LAB_001262dc;
  }
  uVar10 = **(undefined8 **)(param_1 + 0xa8);
  *(ulong *)(param_1 + 0xd70) = *(ulong *)(param_1 + 0xd68);
  *(long *)(param_1 + 0xd80) = lVar11;
  if ((((uint)uVar10 >> 8 & 1) != 0) && (*(EVP_MD_CTX **)(param_1 + 0x450) != (EVP_MD_CTX *)0x0)) {
    pEVar4 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x450));
    iVar2 = EVP_MD_size(pEVar4);
    uVar12 = (ulong)iVar2;
    if (0x40 < uVar12) {
      uVar10 = 0x673;
      goto LAB_00126338;
    }
    if (uVar12 <= *(ulong *)(param_1 + 0xd70)) {
      lVar11 = *(long *)(param_1 + 0xd68) - uVar12;
      lVar14 = *(long *)(param_1 + 0xd80);
      pcVar9 = *(code **)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 8);
      *(long *)(param_1 + 0xd68) = lVar11;
      iVar2 = (*pcVar9)(param_1,lVar1,auStack_80,0);
      if ((iVar2 == 0) ||
         (iVar2 = CRYPTO_memcmp(auStack_80,(void *)(lVar14 + lVar11),uVar12), iVar2 != 0)) {
        uVar10 = 0x680;
        uVar8 = 0x119;
        uVar7 = 0x14;
        goto LAB_001262dc;
      }
      goto LAB_001263e4;
    }
    uVar10 = 0x678;
LAB_00126364:
    uVar8 = 0xa0;
    uVar7 = 0x32;
    goto LAB_001262dc;
  }
LAB_001263e4:
  iVar2 = (*(code *)**(undefined8 **)(*(long *)(param_1 + 8) + 0xc0))(param_1,lVar1,1,0);
  if (iVar2 == 0) {
    iVar2 = FUN_00143e0c(param_1);
    if (iVar2 != 0) {
      return 0;
    }
    goto LAB_00126418;
  }
  if ((((lVar13 != 0) && (((uint)**(undefined8 **)(param_1 + 0xa8) >> 8 & 1) == 0)) &&
      (*(long *)(param_1 + 0x438) != 0)) &&
     (pEVar4 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x450)), pEVar4 != (EVP_MD *)0x0)) {
    pEVar4 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x450));
    iVar3 = EVP_MD_size(pEVar4);
    if (iVar3 < 0) {
      uVar10 = 0x6ab;
      uVar8 = 6;
    }
    else {
      if (iVar3 < 0x41) {
        uVar12 = (ulong)iVar3;
        if (uVar12 <= *(ulong *)(param_1 + 0xd70)) {
          pEVar5 = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1 + 0x438));
          uVar6 = EVP_CIPHER_flags(pEVar5);
          if (((uVar6 & 0xf0007) != 2) || (uVar12 + 1 <= *(ulong *)(param_1 + 0xd70))) {
            pEVar5 = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1 + 0x438));
            uVar6 = EVP_CIPHER_flags(pEVar5);
            if ((uVar6 & 0xf0007) == 2) {
              b = auStack_40;
              iVar3 = FUN_0012552c(b,lVar1,uVar12);
              if (iVar3 == 0) {
                uVar10 = 0x6ce;
                goto LAB_00126338;
              }
              *(ulong *)(param_1 + 0xd68) = *(long *)(param_1 + 0xd68) - uVar12;
            }
            else {
              lVar11 = *(long *)(param_1 + 0xd68) - uVar12;
              *(long *)(param_1 + 0xd68) = lVar11;
              b = (undefined1 *)(*(long *)(param_1 + 0xd80) + lVar11);
            }
            iVar3 = (**(code **)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 8))
                              (param_1,lVar1,auStack_80,0);
            if ((iVar3 == 0 || b == (undefined1 *)0x0) ||
               (iVar3 = CRYPTO_memcmp(auStack_80,b,uVar12), iVar3 != 0)) {
              iVar2 = -1;
            }
            if (uVar12 + 0x4400 < *(ulong *)(param_1 + 0xd68)) goto LAB_00126418;
            goto LAB_00126564;
          }
        }
        uVar10 = 0x6c0;
        goto LAB_00126364;
      }
      uVar10 = 0x6b1;
LAB_00126338:
      uVar8 = 0x44;
    }
    uVar7 = 0x50;
    goto LAB_001262dc;
  }
LAB_00126564:
  if (iVar2 < 0) {
LAB_00126418:
    *(undefined8 *)(param_1 + 0xd68) = 0;
    *(undefined8 *)(param_1 + 0x1768) = 0;
    return 0;
  }
  if (*(long *)(param_1 + 0x460) == 0) {
LAB_001265ec:
    if (*(ulong *)(param_1 + 0xd68) < 0x4001) {
      *(undefined8 *)(param_1 + 0xd78) = 0;
      *(undefined8 *)(param_1 + 0x1768) = 0;
      FUN_00121034(param_1,param_2);
      return 1;
    }
    uVar10 = 0x6fb;
    uVar8 = 0x92;
  }
  else {
    if (*(ulong *)(param_1 + 0xd68) < 0x4401) {
      iVar2 = FUN_00124514(param_1,lVar1);
      if (iVar2 == 0) {
        FUN_0014345c(param_1,0x1e,0x101,0x6b,"ssl/record/ssl3_record.c",0x6f4);
        return 0;
      }
      goto LAB_001265ec;
    }
    uVar10 = 0x6ef;
    uVar8 = 0x8c;
  }
  uVar7 = 0x16;
LAB_001262dc:
  FUN_0014345c(param_1,uVar7,0x101,uVar8,"ssl/record/ssl3_record.c",uVar10);
  return 0;
}

