// 功能：功能未能确认；可见对 BUF_MEM_new、BUF_MEM_grow 的调用。
// rea decompile_all
// name: X509_NAME_oneline
// address: 0x25d3d8
// body: available
// range: 0x25d3d8-0x25d827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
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
  undefined8 *puVar7;
  char *buf_00;
  size_t sVar8;
  uint *puVar9;
  ulong uVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  char *pcVar17;
  BUF_MEM *str;
  int local_6c;
  undefined8 local_60;
  undefined8 uStack_58;
  char acStack_50 [80];
  
  if (buf == (char *)0x0) {
    str = BUF_MEM_new();
    if ((str == (BUF_MEM *)0x0) || (iVar6 = BUF_MEM_grow(str,200), iVar6 == 0)) {
LAB_0025d7f8:
      ERR_put_error(0xb,0x74,0x41,"x509_obj.c",0xe2);
LAB_0025d674:
      BUF_MEM_free(str);
      return (char *)0x0;
    }
    *str->data = '\0';
    if (a != (X509_NAME *)0x0) {
      local_6c = 200;
      goto LAB_0025d418;
    }
    buf = str->data;
    CRYPTO_free(str);
    lVar15 = 199;
    sVar8 = 200;
  }
  else {
    if (size == 0) {
      return (char *)0x0;
    }
    str = (BUF_MEM *)0x0;
    local_6c = size;
    if (a != (X509_NAME *)0x0) {
LAB_0025d418:
      iVar6 = 0;
      iVar4 = sk_num(&a->entries->stack);
      iVar16 = 0;
      if (0 < iVar4) {
        do {
          puVar7 = sk_value(&a->entries->stack,iVar6);
          iVar4 = OBJ_obj2nid((ASN1_OBJECT *)*puVar7);
          if ((iVar4 != 0) && (buf_00 = OBJ_nid2sn(iVar4), buf_00 != (char *)0x0)) {
            sVar8 = strlen(buf_00);
            puVar9 = (uint *)puVar7[1];
            uVar1 = *puVar9;
            uVar11 = puVar9[1];
            if ((int)uVar1 < 0x100001) goto LAB_0025d488;
LAB_0025d648:
            iVar6 = 0x7b;
LAB_0025d650:
            ERR_put_error(0xb,0x74,0x86,"x509_obj.c",iVar6);
            goto LAB_0025d674;
          }
          buf_00 = acStack_50;
          i2t_ASN1_OBJECT(buf_00,0x50,(ASN1_OBJECT *)*puVar7);
          sVar8 = strlen(buf_00);
          puVar9 = (uint *)puVar7[1];
          uVar1 = *puVar9;
          uVar11 = puVar9[1];
          if (0x100000 < (int)uVar1) goto LAB_0025d648;
LAB_0025d488:
          lVar15 = *(long *)(puVar9 + 2);
          iVar4 = (int)sVar8;
          if ((uVar11 == 0x1b) && ((uVar1 & 3) == 0)) {
            uStack_58 = 0;
            uStack_58._0_4_ = 0;
            local_60 = 0;
            if (0 < (int)uVar1) {
              uVar10 = 0;
              do {
                pcVar17 = (char *)(lVar15 + uVar10);
                uVar14 = uVar10 & 3;
                uVar10 = uVar10 + 1;
                if (*pcVar17 != '\0') {
                  pcVar17 = acStack_50 + uVar14 * 4 + -0x10;
                  pcVar17[0] = '\x01';
                  pcVar17[1] = '\0';
                  pcVar17[2] = '\0';
                  pcVar17[3] = '\0';
                }
              } while ((int)uVar10 < (int)uVar1);
              if (((int)local_60 != 0 || local_60._4_4_ != 0) || (int)uStack_58 != 0)
              goto LAB_0025d494;
            }
            uStack_58 = CONCAT44(1,(int)uStack_58);
            if ((int)uVar1 < 1) goto LAB_0025d710;
LAB_0025d4a4:
            uVar10 = 0;
            iVar13 = 0;
            do {
              iVar5 = iVar13 + 4;
              if (*(int *)(acStack_50 + (uVar10 & 3) * 4 + -0x10) != 0) {
                if ((byte)(*(char *)(lVar15 + uVar10) - 0x20U) < 0x5f) {
                  iVar5 = iVar13 + 1;
                }
                iVar13 = iVar5;
              }
              uVar10 = uVar10 + 1;
            } while ((int)uVar10 < (int)uVar1);
            iVar13 = iVar4 + 2 + iVar13;
          }
          else {
LAB_0025d494:
            uStack_58 = 0x100000001;
            local_60 = 0x100000001;
            if (0 < (int)uVar1) goto LAB_0025d4a4;
LAB_0025d710:
            iVar13 = iVar4 + 2;
          }
          iVar13 = iVar13 + iVar16;
          if (0x100000 < iVar13) {
            iVar6 = 0xac;
            goto LAB_0025d650;
          }
          if (str == (BUF_MEM *)0x0) {
            if (local_6c <= iVar13) goto LAB_0025d5ec;
            pcVar17 = buf + iVar16;
          }
          else {
            iVar5 = BUF_MEM_grow(str,(long)(iVar13 + 1));
            if (iVar5 == 0) goto LAB_0025d7f8;
            pcVar17 = str->data + iVar16;
          }
          *pcVar17 = '/';
          pcVar17 = pcVar17 + 1;
          memcpy(pcVar17,buf_00,sVar8 & 0xffffffff);
          pbVar12 = (byte *)(pcVar17 + (long)iVar4 + 1);
          pcVar17[iVar4] = '=';
          lVar15 = *(long *)(puVar7[1] + 8);
          if (0 < (int)uVar1) {
            uVar10 = 0;
LAB_0025d584:
            do {
              if (*(int *)(acStack_50 + (uVar10 & 3) * 4 + -0x10) != 0) {
                bVar3 = *(byte *)(lVar15 + uVar10);
                if (bVar3 - 0x20 < 0x5f) {
                  *pbVar12 = bVar3;
                  uVar10 = uVar10 + 1;
                  pbVar12 = pbVar12 + 1;
                  if ((int)uVar1 <= (int)uVar10) break;
                  goto LAB_0025d584;
                }
                bVar2 = "0123456789ABCDEF"[(int)(bVar3 & 0xf)];
                bVar3 = "0123456789ABCDEF"[(int)(uint)bVar3 >> 4];
                pbVar12[0] = 0x5c;
                pbVar12[1] = 0x78;
                pbVar12[2] = bVar3;
                pbVar12[3] = bVar2;
                pbVar12 = pbVar12 + 4;
              }
              uVar10 = uVar10 + 1;
            } while ((int)uVar10 < (int)uVar1);
          }
          iVar6 = iVar6 + 1;
          *pbVar12 = 0;
          iVar4 = sk_num(&a->entries->stack);
          iVar16 = iVar13;
        } while (iVar6 < iVar4);
      }
      if (str != (BUF_MEM *)0x0) {
        buf = str->data;
        CRYPTO_free(str);
      }
LAB_0025d5ec:
      if (iVar6 == 0) {
        *buf = '\0';
        return buf;
      }
      return buf;
    }
    sVar8 = (size_t)size;
    lVar15 = sVar8 - 1;
  }
  strncpy(buf,"NO X509_NAME",sVar8);
  buf[lVar15] = '\0';
  return buf;
}

