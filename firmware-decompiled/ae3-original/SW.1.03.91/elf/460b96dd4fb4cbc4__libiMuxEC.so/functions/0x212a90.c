// 功能：功能未能确认；可见对 ssl3_setup_write_buffer、EVP_MD_CTX_md 的调用。
// rea decompile_all
// name: ssl3_dispatch_alert
// address: 0x212a90
// body: available
// range: 0x212a90-0x212ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ssl3_dispatch_alert(int *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  EVP_MD *pEVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined2 *puVar12;
  code *pcVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  
  lVar14 = *(long *)(param_1 + 0x20);
  lVar9 = lVar14 + 0x1d8;
  *(undefined4 *)(lVar14 + 0x1d4) = 0;
  if (*(int *)(lVar14 + 0x11c) == 0) {
    lVar16 = lVar14;
    if (*(long *)(lVar14 + 0x108) == 0) {
      iVar4 = ssl3_setup_write_buffer();
      if (iVar4 == 0) {
        iVar4 = -1;
        lVar9 = *(long *)(param_1 + 0x20);
        goto LAB_00212cbc;
      }
      lVar16 = *(long *)(param_1 + 0x20);
    }
    lVar10 = *(long *)(param_1 + 0x3a);
    if (*(long *)(param_1 + 0x4c) == 0) {
LAB_00212dac:
      iVar4 = 0;
      if (lVar10 == 0) {
        iVar4 = 0;
      }
      else {
LAB_00212b08:
        if (*(int *)(*(long *)(param_1 + 0x20) + 0xe8) == 0) {
          *(undefined4 *)(*(long *)(param_1 + 0x20) + 0xe8) = 1;
        }
      }
    }
    else {
      if (lVar10 != 0) {
        pEVar6 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x3c));
        if (pEVar6 == (EVP_MD *)0x0) {
          lVar10 = *(long *)(param_1 + 0x3a);
          goto LAB_00212dac;
        }
        pEVar6 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x3c));
        iVar4 = EVP_MD_size(pEVar6);
        if (iVar4 < 0) {
          iVar4 = -1;
          lVar9 = *(long *)(param_1 + 0x20);
          goto LAB_00212cbc;
        }
        goto LAB_00212b08;
      }
      iVar4 = 0;
    }
    lVar11 = *(long *)(lVar14 + 0x108);
    uVar7 = -lVar11 - 5U & 7;
    *(int *)(lVar14 + 0x118) = (int)uVar7;
    lVar10 = lVar11 + uVar7;
    *(undefined1 *)(lVar11 + uVar7) = 0x15;
    iVar15 = *param_1;
    *(undefined4 *)(lVar16 + 0x158) = 0x15;
    *(char *)(lVar10 + 1) = (char)((uint)iVar15 >> 8);
    if (param_1[0x12] == 0x1111) {
      iVar15 = *param_1;
      if ((param_1[0xa9] != 0) || (iVar15 < 0x302 || iVar15 >> 8 != 3)) goto LAB_00212b64;
      uVar3 = 1;
    }
    else {
      iVar15 = *param_1;
LAB_00212b64:
      uVar3 = (undefined1)iVar15;
    }
    *(undefined1 *)(lVar10 + 2) = uVar3;
    puVar1 = (undefined2 *)(lVar10 + 5);
    iVar15 = 0;
    puVar12 = puVar1;
    if ((*(EVP_CIPHER_CTX **)(param_1 + 0x3a) != (EVP_CIPHER_CTX *)0x0) &&
       ((*(uint *)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x70) & 1) != 0)) {
      uVar7 = EVP_CIPHER_CTX_flags(*(EVP_CIPHER_CTX **)(param_1 + 0x3a));
      uVar2 = (uint)uVar7 & 0xf0007;
      if (uVar2 == 2) {
        iVar5 = EVP_CIPHER_CTX_iv_length(*(EVP_CIPHER_CTX **)(param_1 + 0x3a));
        if (1 < iVar5) {
          puVar12 = (undefined2 *)((long)puVar1 + (long)iVar5);
          iVar15 = iVar5;
        }
      }
      else if (uVar2 == 6) {
        puVar12 = (undefined2 *)(lVar10 + 0xd);
        iVar15 = 8;
      }
    }
    lVar11 = *(long *)(param_1 + 0x3e);
    *(undefined4 *)(lVar16 + 0x15c) = 2;
    *(undefined2 **)(lVar16 + 0x168) = puVar12;
    *(long *)(lVar16 + 0x170) = lVar9;
    if (lVar11 == 0) {
      *puVar12 = *(undefined2 *)(lVar14 + 0x1d8);
      *(undefined8 *)(lVar16 + 0x170) = *(undefined8 *)(lVar16 + 0x168);
    }
    else {
      iVar5 = ssl3_do_compress(param_1);
      if (iVar5 == 0) {
        ERR_put_error(0x14,0x68,0x8d,"s3_pkt.c",0x3f8);
        iVar4 = -1;
        lVar9 = *(long *)(param_1 + 0x20);
        goto LAB_00212cbc;
      }
    }
    puVar8 = *(undefined8 **)(*(long *)(param_1 + 2) + 200);
    if (iVar4 == 0) {
LAB_00212bf0:
      *(undefined2 **)(lVar16 + 0x168) = puVar1;
      *(undefined2 **)(lVar16 + 0x170) = puVar1;
      if (iVar15 != 0) {
        *(int *)(lVar16 + 0x15c) = *(int *)(lVar16 + 0x15c) + iVar15;
      }
      iVar4 = (*(code *)*puVar8)(param_1,1);
      if (0 < iVar4) {
        *(char *)(lVar10 + 3) = (char)((uint)*(undefined4 *)(lVar16 + 0x15c) >> 8);
        *(char *)(lVar10 + 4) = (char)*(undefined4 *)(lVar16 + 0x15c);
        if (*(code **)(param_1 + 0x26) != (code *)0x0) {
          (**(code **)(param_1 + 0x26))(1,0,0x100,lVar10,5,param_1,*(undefined8 *)(param_1 + 0x28));
        }
        lVar10 = *(long *)(param_1 + 0x20);
        *(undefined4 *)(lVar16 + 0x158) = 0x15;
        iVar4 = *(int *)(lVar16 + 0x15c) + 5;
        *(int *)(lVar16 + 0x15c) = iVar4;
        *(int *)(lVar14 + 0x11c) = iVar4;
        *(long *)(lVar10 + 0x1b0) = lVar9;
        *(undefined8 *)(lVar10 + 0x1a4) = 0x1500000002;
        *(undefined4 *)(lVar10 + 0x1ac) = 2;
        iVar4 = ssl3_write_pending(param_1,0x15,lVar9,2);
        lVar9 = *(long *)(param_1 + 0x20);
        goto joined_r0x00212cf8;
      }
    }
    else {
      iVar5 = (*(code *)puVar8[1])
                        (param_1,(long)puVar1 + (ulong)(uint)(iVar15 + *(int *)(lVar16 + 0x15c)),1);
      if (-1 < iVar5) {
        puVar8 = *(undefined8 **)(*(long *)(param_1 + 2) + 200);
        *(int *)(lVar16 + 0x15c) = *(int *)(lVar16 + 0x15c) + iVar4;
        goto LAB_00212bf0;
      }
    }
    iVar4 = -1;
    lVar9 = *(long *)(param_1 + 0x20);
  }
  else {
    iVar4 = ssl3_write_pending(param_1,0x15,lVar9,2);
    lVar9 = *(long *)(param_1 + 0x20);
joined_r0x00212cf8:
    if (0 < iVar4) {
      if (*(char *)(lVar9 + 0x1d8) == '\x02') {
        BIO_ctrl(*(BIO **)(param_1 + 6),0xb,0,(void *)0x0);
      }
      if (*(code **)(param_1 + 0x26) != (code *)0x0) {
        (**(code **)(param_1 + 0x26))
                  (1,*param_1,0x15,*(long *)(param_1 + 0x20) + 0x1d8,2,param_1,
                   *(undefined8 *)(param_1 + 0x28));
      }
      pcVar13 = *(code **)(param_1 + 0x54);
      if ((pcVar13 != (code *)0x0) ||
         (pcVar13 = *(code **)(*(long *)(param_1 + 0x5c) + 0x108), pcVar13 != (code *)0x0)) {
        (*pcVar13)(param_1,0x4008,
                   *(ushort *)(*(long *)(param_1 + 0x20) + 0x1d8) >> 8 |
                   *(ushort *)(*(long *)(param_1 + 0x20) + 0x1d8) << 8);
      }
      return iVar4;
    }
  }
LAB_00212cbc:
  *(undefined4 *)(lVar9 + 0x1d4) = 1;
  return iVar4;
}

