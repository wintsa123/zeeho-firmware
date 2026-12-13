// 功能：功能未能确认；可见对 ssl3_digest_cached_records、X509_NAME_free 的调用。
// rea decompile_all
// name: ssl3_get_certificate_request
// address: 0x208f20
// body: available
// range: 0x208f20-0x209513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ssl3_get_certificate_request(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  long lVar6;
  _STACK *st;
  byte *pbVar7;
  void *pvVar8;
  long lVar9;
  ulong uVar10;
  ulong len;
  ushort *puVar11;
  int iVar12;
  byte *pbVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  ushort *puVar17;
  X509_NAME *a;
  int local_c;
  ushort *local_8;
  
  pbVar5 = (byte *)(**(code **)(*(long *)(param_1 + 2) + 0x60))
                             (param_1,0x1150,0x1151,0xffffffff,*(undefined8 *)(param_1 + 0x6e),
                              &local_c);
  if (local_c == 0) goto LAB_00209164;
  lVar6 = *(long *)(param_1 + 0x20);
  *(undefined4 *)(lVar6 + 0x3c8) = 0;
  if (*(int *)(lVar6 + 0x3a0) == 0xe) {
    *(undefined4 *)(lVar6 + 0x3c4) = 1;
    if (*(long *)(lVar6 + 0x1b8) != 0) {
      uVar10 = ssl3_digest_cached_records(param_1);
      pbVar5 = (byte *)(uVar10 & 0xffffffff);
      if ((int)uVar10 == 0) {
        param_1[0x12] = 0x3005;
        X509_NAME_free((X509_NAME *)0x0);
        goto LAB_00209164;
      }
    }
    return 1;
  }
  if (*(int *)(lVar6 + 0x3a0) != 0xd) {
    ssl3_send_alert(param_1,2,10);
    iVar12 = 0x846;
    iVar4 = 0x106;
LAB_002091c8:
    ERR_put_error(0x14,0x87,iVar4,"s3_clnt.c",iVar12);
    param_1[0x12] = 0x3005;
    X509_NAME_free((X509_NAME *)0x0);
    return 0;
  }
  if ((0x300 < *param_1) && (((uint)*(undefined8 *)(*(long *)(lVar6 + 0x3a8) + 0x20) >> 2 & 1) != 0)
     ) {
    ssl3_send_alert(param_1,2,10);
    iVar12 = 0x84f;
    iVar4 = 0xe8;
    goto LAB_002091c8;
  }
  pbVar13 = *(byte **)(param_1 + 0x16);
  st = sk_new((cmp *)&LAB_00207d30);
  if (st == (_STACK *)0x0) {
    ERR_put_error(0x14,0x87,0x41,"s3_clnt.c",0x857);
    pbVar5 = (byte *)0x0;
    param_1[0x12] = 0x3005;
    X509_NAME_free((X509_NAME *)0x0);
    goto LAB_00209164;
  }
  pbVar7 = pbVar13 + 1;
  lVar6 = *(long *)(param_1 + 0x40);
  bVar1 = *pbVar13;
  uVar15 = (uint)bVar1;
  if (*(void **)(lVar6 + 0x230) != (void *)0x0) {
    CRYPTO_free(*(void **)(lVar6 + 0x230));
    lVar6 = *(long *)(param_1 + 0x40);
    *(undefined8 *)(lVar6 + 0x230) = 0;
  }
  uVar16 = (uint)bVar1;
  if (bVar1 < 10) {
    if (uVar16 != 0) {
      lVar6 = *(long *)(param_1 + 0x20);
      *(byte *)(lVar6 + 0x3d0) = pbVar13[1];
      if ((uVar16 != 1) && (*(byte *)(lVar6 + 0x3d1) = pbVar13[2], uVar3 = (uint)bVar1, uVar16 != 2)
         ) goto LAB_00209004;
    }
LAB_0020906c:
    puVar17 = (ushort *)(pbVar7 + (ulong)*pbVar13 + 2);
    uVar2 = *(ushort *)(pbVar7 + *pbVar13) >> 8;
    uVar10 = (ulong)((uint)uVar2 | (*(ushort *)(pbVar7 + *pbVar13) & 0xff00ff) << 8);
    pbVar7 = (byte *)((long)puVar17 + (uVar10 - (long)pbVar13));
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x70) >> 1 & 1) == 0) {
LAB_00209238:
      if (pbVar5 == pbVar7) {
        uVar14 = 0;
        do {
          if (uVar10 <= uVar14) {
LAB_002092bc:
            lVar6 = *(long *)(param_1 + 0x20);
            *(undefined4 *)(lVar6 + 0x3c8) = 1;
            *(uint *)(lVar6 + 0x3cc) = uVar15;
            if (*(_STACK **)(lVar6 + 0x3e0) != (_STACK *)0x0) {
              sk_pop_free(*(_STACK **)(lVar6 + 0x3e0),X509_NAME_free);
              lVar6 = *(long *)(param_1 + 0x20);
            }
            *(_STACK **)(lVar6 + 0x3e0) = st;
            pbVar5 = (byte *)0x1;
            X509_NAME_free((X509_NAME *)0x0);
            goto LAB_00209164;
          }
          if (uVar10 < uVar14 + 2) {
            ssl3_send_alert(param_1,2,0x32);
            iVar12 = 0x8a2;
LAB_00209430:
            iVar4 = 0x84;
            goto LAB_00209120;
          }
          puVar11 = puVar17 + 1;
          len = (ulong)((uint)(*puVar17 >> 8) | (*puVar17 & 0xff00ff) << 8);
          puVar17 = (ushort *)((long)puVar11 + len);
          uVar14 = uVar14 + len + 2;
          if (uVar10 < uVar14) {
            if (((uint)*(undefined8 *)(param_1 + 0x6a) >> 0x1d & 1) == 0) {
              ssl3_send_alert(param_1,2,0x32);
              iVar12 = 0x8aa;
              goto LAB_00209430;
            }
LAB_00209444:
            ERR_clear_error();
            goto LAB_002092bc;
          }
          local_8 = puVar11;
          a = d2i_X509_NAME((X509_NAME **)0x0,(uchar **)&local_8,len);
          if (a == (X509_NAME *)0x0) {
            if (((uint)*(undefined8 *)(param_1 + 0x6a) >> 0x1d & 1) != 0) goto LAB_00209444;
            ssl3_send_alert(param_1,2,0x32);
            ERR_put_error(0x14,0x87,0xd,"s3_clnt.c",0x8b6);
            goto LAB_00209134;
          }
          if (puVar17 != local_8) {
            ssl3_send_alert(param_1,2,0x32);
            ERR_put_error(0x14,0x87,0x83,"s3_clnt.c",0x8be);
            goto LAB_00209134;
          }
          iVar4 = sk_push(st,a);
        } while (iVar4 != 0);
        ERR_put_error(0x14,0x87,0x41,"s3_clnt.c",0x8c2);
        goto LAB_00209134;
      }
      ssl3_send_alert(param_1,2,0x32);
      iVar12 = 0x89b;
      iVar4 = 0x9f;
    }
    else if (pbVar5 < pbVar7 + 2) {
      ssl3_send_alert(param_1,2,0x32);
      iVar12 = 0x878;
      iVar4 = 0x92;
    }
    else {
      lVar6 = *(long *)(param_1 + 0x40);
      *(undefined8 *)(lVar6 + 0x80) = 0;
      *(undefined4 *)(lVar6 + 0xa0) = 0;
      *(undefined8 *)(lVar6 + 0xb8) = 0;
      *(undefined4 *)(lVar6 + 0xd8) = 0;
      *(undefined8 *)(lVar6 + 0xf0) = 0;
      *(undefined4 *)(lVar6 + 0x110) = 0;
      *(undefined8 *)(lVar6 + 0x128) = 0;
      *(undefined4 *)(lVar6 + 0x148) = 0;
      *(undefined8 *)(lVar6 + 0x160) = 0;
      *(undefined4 *)(lVar6 + 0x180) = 0;
      *(undefined8 *)(lVar6 + 0x198) = 0;
      *(undefined4 *)(lVar6 + 0x1b8) = 0;
      *(undefined8 *)(lVar6 + 0x1d0) = 0;
      *(undefined4 *)(lVar6 + 0x1f0) = 0;
      *(undefined8 *)(lVar6 + 0x208) = 0;
      *(undefined4 *)(lVar6 + 0x228) = 0;
      if (((uVar2 & 1) == 0) && (iVar4 = tls1_save_sigalgs(param_1,puVar17), iVar4 != 0)) {
        iVar4 = tls1_process_sigalgs(param_1);
        if (iVar4 != 0) {
          puVar11 = (ushort *)((long)puVar17 + uVar10);
          puVar17 = puVar11 + 1;
          uVar2 = *puVar11;
          uVar16 = (uint)(uVar2 >> 8) | (uVar2 & 0xff00ff) << 8;
          uVar10 = (ulong)uVar16;
          pbVar7 = (byte *)((long)puVar17 + ((ulong)(ushort)uVar16 - (long)pbVar13));
          goto LAB_00209238;
        }
        ssl3_send_alert(param_1,2,0x50);
        iVar12 = 0x888;
        iVar4 = 0x41;
      }
      else {
        ssl3_send_alert(param_1,2,0x32);
        iVar12 = 0x883;
        iVar4 = 0x168;
      }
    }
LAB_00209120:
    a = (X509_NAME *)0x0;
    ERR_put_error(0x14,0x87,iVar4,"s3_clnt.c",iVar12);
  }
  else {
    pvVar8 = CRYPTO_malloc(uVar16,"s3_clnt.c",0x863);
    lVar9 = *(long *)(param_1 + 0x40);
    *(void **)(lVar6 + 0x230) = pvVar8;
    if (*(void **)(lVar9 + 0x230) != (void *)0x0) {
      memcpy(*(void **)(lVar9 + 0x230),pbVar7,(ulong)bVar1);
      lVar6 = *(long *)(param_1 + 0x20);
      *(ulong *)(*(long *)(param_1 + 0x40) + 0x238) = (ulong)bVar1;
      *(byte *)(lVar6 + 0x3d0) = pbVar13[1];
      *(byte *)(lVar6 + 0x3d1) = pbVar13[2];
      uVar3 = 9;
LAB_00209004:
      uVar15 = uVar3;
      *(byte *)(lVar6 + 0x3d2) = pbVar13[3];
      if (((uVar15 != 3) &&
          (((*(byte *)(lVar6 + 0x3d3) = pbVar13[4], uVar15 != 4 &&
            (*(byte *)(lVar6 + 0x3d4) = pbVar13[5], uVar15 != 5)) &&
           (*(byte *)(lVar6 + 0x3d5) = pbVar13[6], uVar15 != 6)))) &&
         (*(byte *)(lVar6 + 0x3d6) = pbVar13[7], uVar15 != 7)) {
        *(byte *)(lVar6 + 0x3d7) = pbVar13[8];
        if (uVar15 == 9) {
          *(byte *)(lVar6 + 0x3d8) = pbVar13[9];
        }
        else {
          uVar15 = 8;
        }
      }
      goto LAB_0020906c;
    }
    a = (X509_NAME *)0x0;
    ERR_put_error(0x14,0x87,0x41,"s3_clnt.c",0x865);
  }
LAB_00209134:
  param_1[0x12] = 0x3005;
  pbVar5 = (byte *)0x0;
  X509_NAME_free(a);
  sk_pop_free(st,X509_NAME_free);
LAB_00209164:
  return (ulong)pbVar5 & 0xffffffff;
}

