// 功能：功能未能确认；可见对 BIO_gets、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002c2a4c
// address: 0x2c2a4c
// body: available
// range: 0x2c2a4c-0x2c2a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002c2a4c(BIO *param_1,int *param_2,byte *param_3,int param_4)

{
  int num;
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  void *pvVar11;
  int iVar12;
  byte bVar13;
  int old_num;
  
  param_2[1] = 2;
  iVar3 = BIO_gets(param_1,(char *)param_3,param_4);
  if (iVar3 < 1) {
    pvVar11 = (void *)0x0;
  }
  else {
    bVar2 = true;
    old_num = 0;
    pvVar11 = (void *)0x0;
    iVar12 = 0;
    do {
      pbVar7 = param_3 + iVar3;
      bVar13 = pbVar7[-1];
      if (bVar13 == 10) {
        iVar3 = iVar3 + -1;
        param_3[iVar3] = 0;
        if (iVar3 == 0) break;
        pbVar7 = param_3 + iVar3;
        bVar13 = pbVar7[-1];
      }
      if (bVar13 == 0xd) {
        iVar3 = iVar3 + -1;
        param_3[iVar3] = 0;
        if (iVar3 == 0) break;
        pbVar7 = param_3 + iVar3;
        bVar13 = pbVar7[-1];
      }
      iVar4 = 0;
      pbVar9 = param_3;
      do {
        if ((9 < (byte)(*pbVar9 - 0x30)) && (5 < (byte)((*pbVar9 & 0xdf) + 0xbf)))
        goto LAB_002c2b28;
        iVar4 = iVar4 + 1;
        pbVar9 = pbVar9 + 1;
      } while (iVar4 < iVar3);
      pbVar9 = pbVar7;
      iVar4 = iVar3;
LAB_002c2b28:
      *pbVar9 = 0;
      if (iVar4 < 2) break;
      pbVar7 = param_3;
      if (((bVar2) && (*param_3 == 0x30)) && (param_3[1] == 0x30)) {
        iVar4 = iVar4 + -2;
        pbVar7 = param_3 + 2;
      }
      uVar5 = iVar4 - (uint)(bVar13 == 0x5c);
      if ((uVar5 & 1) != 0) {
        iVar12 = 0xa3;
        iVar3 = 0x91;
LAB_002c2cf8:
        ERR_put_error(0xd,0x66,iVar3,"f_int.c",iVar12);
        goto LAB_002c2d10;
      }
      iVar3 = (int)uVar5 >> 1;
      iVar4 = iVar12 + iVar3;
      pvVar6 = pvVar11;
      if (old_num < iVar4) {
        num = iVar4 + iVar3;
        if (pvVar11 == (void *)0x0) {
          pvVar6 = CRYPTO_malloc(num,"f_int.c",0xaa);
        }
        else {
          pvVar6 = CRYPTO_realloc_clean(pvVar11,old_num,num,"f_int.c",0xac);
        }
        if (pvVar6 == (void *)0x0) {
          iVar12 = 0xae;
          iVar3 = 0x41;
          goto LAB_002c2cf8;
        }
        old_num = num;
      }
      pvVar11 = pvVar6;
      if (iVar3 != 0) {
        pbVar9 = pbVar7 + (ulong)(iVar3 - 1) * 2 + 2;
        pbVar10 = (byte *)((long)pvVar6 + (long)iVar12);
LAB_002c2c14:
        do {
          bVar1 = *pbVar7;
          uVar8 = (uint)bVar1;
          uVar5 = uVar8 - 0x30;
          if (9 < uVar5) {
            if (uVar8 - 0x61 < 6) {
              uVar5 = uVar8 - 0x57;
              goto LAB_002c2bc0;
            }
            if (bVar1 - 0x41 < 6) {
              uVar5 = bVar1 - 0x37;
              goto LAB_002c2bc0;
            }
LAB_002c2ce8:
            iVar12 = 0xbf;
            iVar3 = 0x8d;
            goto LAB_002c2cf8;
          }
LAB_002c2bc0:
          uVar5 = uVar5 & 0xff | (*pbVar10 & 0xf) << 4;
          *pbVar10 = (byte)uVar5;
          bVar1 = pbVar7[1];
          uVar8 = bVar1 - 0x30;
          if (uVar8 < 10) {
LAB_002c2c00:
            *pbVar10 = (byte)uVar8 | (byte)(uVar5 << 4);
            pbVar7 = pbVar7 + 2;
            pbVar10 = pbVar10 + 1;
            if (pbVar9 == pbVar7) break;
            goto LAB_002c2c14;
          }
          if (5 < bVar1 - 0x61) {
            if (5 < bVar1 - 0x41) goto LAB_002c2ce8;
            uVar8 = bVar1 - 0x37;
            goto LAB_002c2c00;
          }
          pbVar7 = pbVar7 + 2;
          *pbVar10 = bVar1 + 0xa9 | (byte)(uVar5 << 4);
          pbVar10 = pbVar10 + 1;
        } while (pbVar9 != pbVar7);
      }
      if (bVar13 != 0x5c) {
        *param_2 = iVar4;
        *(void **)(param_2 + 2) = pvVar6;
        return 1;
      }
      iVar3 = BIO_gets(param_1,(char *)param_3,param_4);
      bVar2 = false;
      iVar12 = iVar4;
    } while (0 < iVar3);
  }
  ERR_put_error(0xd,0x66,0x96,"f_int.c",0xd2);
LAB_002c2d10:
  CRYPTO_free(pvVar11);
  return 0;
}

