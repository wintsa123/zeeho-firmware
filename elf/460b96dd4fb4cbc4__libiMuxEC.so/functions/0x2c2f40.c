// 功能：功能未能确认；可见对 BIO_gets、ERR_put_error 的调用。
// rea decompile_all
// name: a2i_ASN1_STRING
// address: 0x2c2f40
// body: available
// range: 0x2c2f40-0x2c325f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int a2i_ASN1_STRING(BIO *bp,ASN1_STRING *bs,char *buf,int size)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uchar *puVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uchar *puVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  int num;
  
  iVar2 = BIO_gets(bp,buf,size);
  if (iVar2 < 1) {
    iVar11 = 0;
    puVar5 = (uchar *)0x0;
LAB_002c3220:
    bs->length = iVar11;
    bs->data = puVar5;
    iVar2 = 1;
  }
  else {
    num = 0;
    puVar9 = (uchar *)0x0;
    iVar10 = 0;
    do {
      pbVar6 = (byte *)(buf + iVar2);
      iVar11 = iVar2 + -1;
      bVar12 = pbVar6[-1];
      if (bVar12 == 10) {
        buf[iVar11] = '\0';
        if (iVar11 == 0) break;
        pbVar6 = (byte *)(buf + iVar11);
        iVar3 = iVar2 + -2;
        bVar12 = pbVar6[-1];
        iVar2 = iVar11;
        iVar11 = iVar3;
      }
      iVar3 = iVar11;
      if (bVar12 == 0xd) {
        buf[iVar11] = '\0';
        if (iVar11 == 0) break;
        pbVar6 = (byte *)(buf + iVar11);
        iVar3 = iVar11 + -1;
        bVar12 = pbVar6[-1];
        iVar2 = iVar11;
      }
      if (iVar3 != 0) {
        pbVar8 = (byte *)(buf + iVar3);
        do {
          if ((9 < (byte)(*pbVar8 - 0x30)) && (5 < (byte)((*pbVar8 & 0xdf) + 0xbf)))
          goto LAB_002c3004;
          iVar3 = iVar3 + -1;
          pbVar8 = pbVar8 + -1;
        } while (iVar3 != 0);
      }
      pbVar8 = pbVar6;
      iVar3 = iVar2;
LAB_002c3004:
      *pbVar8 = 0;
      if (iVar3 == 1) break;
      uVar4 = iVar3 - (uint)(bVar12 == 0x5c);
      if ((uVar4 & 1) != 0) {
        ERR_put_error(0xd,0x67,0x91,"f_string.c",0x9b);
        goto LAB_002c31b4;
      }
      iVar2 = (int)uVar4 >> 1;
      iVar11 = iVar10 + iVar2;
      puVar5 = puVar9;
      if (num < iVar11) {
        num = iVar11 + iVar2;
        if (puVar9 == (uchar *)0x0) {
          puVar5 = CRYPTO_malloc(num,"f_string.c",0xa2);
        }
        else {
          puVar5 = CRYPTO_realloc(puVar9,num,"f_string.c",0xa6);
        }
        if (puVar5 == (uchar *)0x0) {
          ERR_put_error(0xd,0x67,0x41,"f_string.c",0xa8);
          goto LAB_002c31b4;
        }
      }
      puVar9 = puVar5;
      if (iVar2 != 0) {
        pbVar6 = (byte *)buf;
        pbVar8 = puVar5 + iVar10;
LAB_002c30c8:
        do {
          bVar1 = *pbVar6;
          uVar7 = (uint)bVar1;
          uVar4 = uVar7 - 0x30;
          if (9 < uVar4) {
            if (uVar7 - 0x61 < 6) {
              uVar4 = uVar7 - 0x57;
              goto LAB_002c3074;
            }
            if (bVar1 - 0x41 < 6) {
              uVar4 = bVar1 - 0x37;
              goto LAB_002c3074;
            }
LAB_002c3198:
            ERR_put_error(0xd,0x67,0x8d,"f_string.c",0xb9);
            goto LAB_002c31b4;
          }
LAB_002c3074:
          uVar4 = uVar4 & 0xff | (*pbVar8 & 0xf) << 4;
          *pbVar8 = (byte)uVar4;
          bVar1 = pbVar6[1];
          uVar7 = bVar1 - 0x30;
          if (9 < uVar7) {
            if (bVar1 - 0x61 < 6) {
              pbVar6 = pbVar6 + 2;
              *pbVar8 = bVar1 + 0xa9 | (byte)(uVar4 << 4);
              pbVar8 = pbVar8 + 1;
              if (pbVar6 == (byte *)(buf + (ulong)(iVar2 - 1) * 2 + 2)) break;
              goto LAB_002c30c8;
            }
            if (5 < bVar1 - 0x41) goto LAB_002c3198;
            uVar7 = bVar1 - 0x37;
          }
          *pbVar8 = (byte)uVar7 | (byte)(uVar4 << 4);
          pbVar6 = pbVar6 + 2;
          pbVar8 = pbVar8 + 1;
        } while (pbVar6 != (byte *)(buf + (ulong)(iVar2 - 1) * 2 + 2));
      }
      if (bVar12 != 0x5c) goto LAB_002c3220;
      iVar2 = BIO_gets(bp,buf,size);
      iVar10 = iVar11;
    } while (0 < iVar2);
    ERR_put_error(0xd,0x67,0x96,"f_string.c",0xcc);
LAB_002c31b4:
    CRYPTO_free(puVar9);
    iVar2 = 0;
  }
  return iVar2;
}

