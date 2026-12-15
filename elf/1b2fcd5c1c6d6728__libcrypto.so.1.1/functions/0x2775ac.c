// 功能：功能未能确认；可见对 BUF_MEM_new、BUF_MEM_grow 的调用。
// rea decompile_all
// name: X509_NAME_oneline
// address: 0x2775ac
// body: available
// range: 0x2775ac-0x27791b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * X509_NAME_oneline(X509_NAME *a,char *buf,int size)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  BUF_MEM *str;
  undefined8 *puVar7;
  size_t sVar8;
  uint *puVar9;
  char *buf_00;
  ulong uVar10;
  void *pvVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  char *pcVar17;
  int local_60 [4];
  char acStack_50 [80];
  
  if (buf == (char *)0x0) {
    str = BUF_MEM_new();
    if ((str != (BUF_MEM *)0x0) && (iVar4 = BUF_MEM_grow(str,200), iVar4 != 0)) {
      *str->data = '\0';
      if (a == (X509_NAME *)0x0) {
        sVar8 = 200;
        buf = str->data;
        CRYPTO_free(str);
LAB_00277640:
        strncpy(buf,"NO X509_NAME",sVar8);
        buf[sVar8 - 1] = '\0';
        return buf;
      }
      size = 200;
LAB_002775fc:
      iVar4 = 0;
      iVar14 = 0;
      do {
        iVar6 = OPENSSL_sk_num(a->entries);
        if (iVar6 <= iVar4) {
          if (str != (BUF_MEM *)0x0) {
            buf = str->data;
            CRYPTO_free(str);
          }
LAB_00277890:
          if (iVar4 == 0) {
            *buf = '\0';
            return buf;
          }
          return buf;
        }
        puVar7 = (undefined8 *)OPENSSL_sk_value(a->entries,iVar4);
        iVar6 = OBJ_obj2nid((ASN1_OBJECT *)*puVar7);
        if ((iVar6 == 0) || (buf_00 = OBJ_nid2sn(iVar6), buf_00 == (char *)0x0)) {
          buf_00 = acStack_50;
          i2t_ASN1_OBJECT(buf_00,0x50,(ASN1_OBJECT *)*puVar7);
        }
        sVar8 = strlen(buf_00);
        puVar9 = (uint *)puVar7[1];
        uVar1 = *puVar9;
        if (0x100000 < (int)uVar1) {
          iVar4 = 0x4a;
LAB_002776cc:
          iVar14 = 0x86;
          goto LAB_002776d8;
        }
        lVar15 = *(long *)(puVar9 + 2);
        if ((puVar9[1] == 0x1b) && ((uVar1 & 3) == 0)) {
          local_60[0] = 0;
          local_60[1] = 0;
          local_60[2] = 0;
          local_60[3] = 0;
          for (uVar10 = 0; (int)uVar10 < (int)uVar1; uVar10 = uVar10 + 1) {
            if (*(char *)(lVar15 + uVar10) != '\0') {
              local_60[uVar10 & 3] = 1;
            }
          }
          if ((local_60[0] != 0 || local_60[1] != 0) || local_60[2] != 0) goto LAB_00277740;
          local_60[3] = 1;
        }
        else {
LAB_00277740:
          local_60[0] = 1;
          local_60[1] = 1;
          local_60[2] = 1;
          local_60[3] = 1;
        }
        iVar6 = 0;
        for (uVar10 = 0; (int)uVar10 < (int)uVar1; uVar10 = uVar10 + 1) {
          if (local_60[uVar10 & 3] != 0) {
            iVar16 = iVar6 + 4;
            if ((byte)(*(char *)(lVar15 + uVar10) - 0x20U) < 0x5f) {
              iVar16 = iVar6 + 1;
            }
            iVar6 = iVar16;
          }
        }
        iVar16 = (int)sVar8;
        iVar6 = iVar16 + 2 + iVar6 + iVar14;
        if (0x100000 < iVar6) {
          iVar4 = 0x7b;
          goto LAB_002776cc;
        }
        if (str == (BUF_MEM *)0x0) {
          if (size <= iVar6) goto LAB_00277890;
          pcVar17 = buf + iVar14;
        }
        else {
          iVar5 = BUF_MEM_grow(str,(long)(iVar6 + 1));
          if (iVar5 == 0) break;
          pcVar17 = str->data + iVar14;
        }
        *pcVar17 = '/';
        pvVar11 = memcpy(pcVar17 + 1,buf_00,sVar8 & 0xffffffff);
        *(undefined1 *)((long)pvVar11 + (long)iVar16) = 0x3d;
        lVar15 = *(long *)(puVar7[1] + 8);
        pbVar12 = (byte *)((long)pvVar11 + (long)iVar16 + 1);
        for (uVar10 = 0; (int)uVar10 < (int)uVar1; uVar10 = uVar10 + 1) {
          pbVar13 = pbVar12;
          if (local_60[uVar10 & 3] != 0) {
            bVar2 = *(byte *)(lVar15 + uVar10);
            if (bVar2 - 0x20 < 0x5f) {
              *pbVar12 = bVar2;
              pbVar13 = pbVar12 + 1;
            }
            else {
              pbVar12[0] = 0x5c;
              pbVar12[1] = 0x78;
              pbVar13 = pbVar12 + 4;
              bVar3 = "0123456789ABCDEF"[(ulong)bVar2 & 0xf];
              pbVar12[2] = "0123456789ABCDEF"[bVar2 >> 4];
              pbVar12[3] = bVar3;
            }
          }
          pbVar12 = pbVar13;
        }
        iVar4 = iVar4 + 1;
        *pbVar12 = 0;
        iVar14 = iVar6;
      } while( true );
    }
    iVar4 = 0xb1;
    iVar14 = 0x41;
LAB_002776d8:
    ERR_put_error(0xb,0x74,iVar14,"crypto/x509/x509_obj.c",iVar4);
    BUF_MEM_free(str);
  }
  else {
    sVar8 = (size_t)size;
    if (size != 0) {
      if (a == (X509_NAME *)0x0) goto LAB_00277640;
      str = (BUF_MEM *)0x0;
      goto LAB_002775fc;
    }
  }
  return (char *)0x0;
}

