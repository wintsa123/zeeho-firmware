// 功能：功能未能确认；可见对 strncmp、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_0012da30
// address: 0x12da30
// body: available
// range: 0x12da30-0x12e293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012da30(long param_1,undefined8 param_2,long *param_3,long param_4,char *param_5,
                 long param_6)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 *ptr;
  int *piVar8;
  undefined8 *puVar9;
  uint *puVar10;
  char *pcVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 *puVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  undefined8 *local_10;
  undefined8 *puStack_8;
  
  local_10 = (undefined8 *)0x0;
  puStack_8 = (undefined8 *)0x0;
  if (param_5 == (char *)0x0 || param_3 == (long *)0x0) {
    return 0;
  }
  if (param_4 == 0) {
    return 0;
  }
  iVar5 = strncmp(param_5,"SUITEB128ONLY",0xd);
  uVar1 = *(uint *)(param_6 + 0x1c);
  if (iVar5 == 0) {
    bVar2 = false;
    uVar6 = 0x10000;
LAB_0012db20:
    *(uint *)(param_6 + 0x1c) = uVar1 & 0xfffcffff | uVar6;
LAB_0012daec:
    if ((*(uint *)(*(long *)(param_1 + 0xc0) + 0x60) >> 4 & 1) == 0) {
      iVar18 = 0x4e0;
      iVar7 = 0x9e;
      iVar5 = 0x14b;
      goto LAB_0012db08;
    }
    if (uVar6 == 0x20000) {
      param_5 = "ECDHE-ECDSA-AES256-GCM-SHA384";
    }
    else if (uVar6 == 0x30000) {
      param_5 = "ECDHE-ECDSA-AES256-GCM-SHA384";
      if (!bVar2) {
        param_5 = "ECDHE-ECDSA-AES128-GCM-SHA256:ECDHE-ECDSA-AES256-GCM-SHA384";
      }
    }
    else if (uVar6 == 0x10000) {
      param_5 = "ECDHE-ECDSA-AES128-GCM-SHA256";
    }
  }
  else {
    iVar5 = strncmp(param_5,"SUITEB128C2",0xb);
    if (iVar5 == 0) {
      bVar2 = true;
LAB_0012db34:
      uVar6 = 0x30000;
      goto LAB_0012db20;
    }
    iVar5 = strncmp(param_5,"SUITEB128",9);
    if (iVar5 == 0) {
      bVar2 = false;
      goto LAB_0012db34;
    }
    iVar5 = strncmp(param_5,"SUITEB192",9);
    if (iVar5 == 0) {
      bVar2 = false;
      uVar6 = 0x20000;
      goto LAB_0012db20;
    }
    uVar6 = uVar1 & 0x30000;
    if (uVar6 != 0) {
      bVar2 = false;
      goto LAB_0012daec;
    }
  }
  uVar4 = DAT_0017d674;
  uVar3 = DAT_0017d670;
  uVar6 = DAT_0017d5a8;
  uVar1 = DAT_0017d4f0;
  iVar5 = (**(code **)(param_1 + 0xa8))();
  ptr = CRYPTO_malloc(iVar5 << 5,"ssl/ssl_ciph.c",0x5a1);
  if (ptr == (undefined8 *)0x0) {
    iVar18 = 0x5a3;
LAB_0012dbd0:
    iVar7 = 0x41;
    iVar5 = 0xa6;
LAB_0012db08:
    ERR_put_error(0x14,iVar5,iVar7,"ssl/ssl_ciph.c",iVar18);
    return 0;
  }
  uVar19 = 0;
  for (iVar7 = 0; iVar18 = (int)uVar19, iVar7 < iVar5; iVar7 = iVar7 + 1) {
    piVar8 = (int *)(**(code **)(param_1 + 0xb0))(iVar7);
    if (((((piVar8 != (int *)0x0) && (*piVar8 != 0)) && ((uVar3 & piVar8[7]) == 0)) &&
        (((uVar4 & piVar8[8]) == 0 && ((uVar1 & piVar8[9]) == 0)))) && ((uVar6 & piVar8[10]) == 0))
    {
      if ((*(uint *)(*(long *)(param_1 + 0xc0) + 0x60) >> 3 & 1) == 0) {
        iVar15 = piVar8[0xb];
      }
      else {
        iVar15 = piVar8[0xd];
      }
      if (iVar15 != 0) {
        uVar17 = -(uVar19 >> 0x1f) & 0xffffffe000000000 | uVar19 << 5;
        uVar19 = (ulong)(iVar18 + 1);
        *(int **)((long)ptr + uVar17) = piVar8;
        *(undefined4 *)((long)ptr + uVar17 + 8) = 0;
        *(undefined8 *)((long)ptr + uVar17 + 0x10) = 0;
        *(undefined8 *)((long)ptr + uVar17 + 0x18) = 0;
      }
    }
  }
  if (iVar18 != 0) {
    ptr[3] = 0;
    if (iVar18 != 1) {
      ptr[2] = ptr + 4;
      puVar9 = ptr;
      for (iVar7 = 1; iVar7 < iVar18 + -1; iVar7 = iVar7 + 1) {
        puVar9[6] = puVar9 + 8;
        puVar9[7] = puVar9;
        puVar9 = puVar9 + 4;
      }
      uVar19 = -(uVar19 >> 0x1f) & 0xffffffe000000000 | uVar19 << 5;
      *(ulong *)((long)ptr + (uVar19 - 8)) = (long)ptr + (uVar19 - 0x40);
    }
    puStack_8 = ptr + (long)iVar18 * 4 + -4;
    ptr[(long)iVar18 * 4 + -2] = 0;
    local_10 = ptr;
  }
  FUN_0012ccfc(0,4,8,0,0,0,0,1,0xffffffff,&local_10,&puStack_8);
  FUN_0012ccfc(0,4,0,0,0,0,0,1,0xffffffff,&local_10,&puStack_8);
  FUN_0012ccfc(0,4,0,0,0,0,0,3,0xffffffff,&local_10,&puStack_8);
  FUN_0012ccfc(0,0,0,0x3000,0,0,0,1,0xffffffff,&local_10,&puStack_8);
  FUN_0012ccfc(0,0,0,0x80000,0,0,0,1,0xffffffff,&local_10,&puStack_8);
  FUN_0012ccfc(0,0,0,0x3c0c0,0,0,0,1,0xffffffff,&local_10,&puStack_8);
  FUN_0012ccfc(0,0,0,0,0,0,0,1,0xffffffff,&local_10,&puStack_8);
  FUN_0012ccfc(0,0,0,0,1,0,0,4,0xffffffff,&local_10,&puStack_8);
  FUN_0012ccfc(0,0,4,0,0,0,0,4,0xffffffff,&local_10,&puStack_8);
  FUN_0012ccfc(0,1,0,0,0,0,0,4,0xffffffff,&local_10,&puStack_8);
  FUN_0012ccfc(0,8,0,0,0,0,0,4,0xffffffff,&local_10,&puStack_8);
  FUN_0012ccfc(0,0,0,4,0,0,0,4,0xffffffff,&local_10,&puStack_8);
  iVar7 = FUN_0012cf80(&local_10,&puStack_8);
  if (iVar7 == 0) goto LAB_0012df14;
  FUN_0012ccfc(0,0,0,0,0,0x303,0,6,0xffffffff,&local_10,&puStack_8);
  FUN_0012ccfc(0,0,0,0,0x40,0,0,6,0xffffffff,&local_10,&puStack_8);
  FUN_0012ccfc(0,6,0,0,0,0,0,6,0xffffffff,&local_10,&puStack_8);
  FUN_0012ccfc(0,6,0,0,0x40,0,0,6,0xffffffff,&local_10,&puStack_8);
  FUN_0012ccfc(0,0,0,0,0,0,0,3,0xffffffff,&local_10,&puStack_8);
  puVar9 = CRYPTO_malloc((iVar5 + 0x4d) * 8,"ssl/ssl_ciph.c",0x612);
  if (puVar9 == (undefined8 *)0x0) {
    CRYPTO_free(ptr);
    iVar18 = 0x615;
    goto LAB_0012dbd0;
  }
  puVar12 = local_10;
  puVar16 = puVar9;
  while (puVar12 != (undefined8 *)0x0) {
    uVar14 = *puVar12;
    puVar12 = (undefined8 *)puVar12[2];
    *puVar16 = uVar14;
    puVar16 = puVar16 + 1;
  }
  puVar10 = &DAT_0017148c;
  do {
    puVar12 = puVar16;
    if ((((*puVar10 == 0) || ((~uVar3 & *puVar10) != 0)) &&
        ((puVar10[1] == 0 || ((~uVar4 & puVar10[1]) != 0)))) &&
       (((puVar10[2] == 0 || ((~uVar1 & puVar10[2]) != 0)) &&
        ((puVar10[3] == 0 || ((~uVar6 & puVar10[3]) != 0)))))) {
      puVar12 = puVar16 + 1;
      *puVar16 = puVar10 + -7;
    }
    puVar10 = puVar10 + 0x14;
    puVar16 = puVar12;
  } while (puVar10 != (uint *)&UNK_00172c4c);
  *puVar12 = 0;
  iVar5 = strncmp(param_5,"DEFAULT",7);
  if (iVar5 == 0) {
    iVar5 = FUN_0012d0b4("ALL:!COMPLEMENTOFDEFAULT:!eNULL",&local_10,&puStack_8,puVar9,
                         param_6 + 0x200);
    pcVar11 = param_5 + 7;
    param_5 = param_5 + 8;
    if (*pcVar11 != ':') {
      param_5 = pcVar11;
    }
    if (iVar5 != 0) goto LAB_0012e148;
  }
  else {
    iVar5 = 1;
LAB_0012e148:
    if (*param_5 != '\0') {
      iVar5 = FUN_0012d0b4(param_5,&local_10,&puStack_8,puVar9,param_6 + 0x200);
    }
  }
  CRYPTO_free(puVar9);
  if (iVar5 != 0) {
    lVar13 = OPENSSL_sk_new_null();
    iVar5 = 0;
    if (lVar13 == 0) {
      CRYPTO_free(ptr);
      return 0;
    }
    for (; iVar7 = OPENSSL_sk_num(param_2), iVar5 < iVar7; iVar5 = iVar5 + 1) {
      uVar14 = OPENSSL_sk_value(param_2,iVar5);
      iVar7 = OPENSSL_sk_push(lVar13,uVar14);
      if (iVar7 == 0) goto LAB_0012e208;
    }
    puVar9 = local_10;
    do {
      if (puVar9 == (undefined8 *)0x0) {
        CRYPTO_free(ptr);
        iVar5 = FUN_0012cbc4(param_4,lVar13);
        if (iVar5 != 0) {
          OPENSSL_sk_free(*param_3);
          *param_3 = lVar13;
          return lVar13;
        }
LAB_0012e208:
        OPENSSL_sk_free(lVar13);
        return 0;
      }
      if ((*(int *)(puVar9 + 1) != 0) && (iVar5 = OPENSSL_sk_push(lVar13,*puVar9), iVar5 == 0)) {
        CRYPTO_free(ptr);
        goto LAB_0012e208;
      }
      puVar9 = (undefined8 *)puVar9[2];
    } while( true );
  }
LAB_0012df14:
  CRYPTO_free(ptr);
  return 0;
}

