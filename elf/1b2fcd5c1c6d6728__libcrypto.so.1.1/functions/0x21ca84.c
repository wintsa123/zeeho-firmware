// 功能：功能未能确认；可见对 OPENSSL_cleanse、CRYPTO_memcmp 的调用。
// rea decompile_all
// name: FUN_0021ca84
// address: 0x21ca84
// body: available
// range: 0x21ca84-0x21cfc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0021ca84(long param_1,undefined8 *param_2,void *param_3,ulong param_4)

{
  long lVar1;
  undefined8 *b;
  undefined8 *puVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 uVar9;
  long lVar10;
  ulong __n;
  size_t len;
  undefined8 *puVar11;
  byte *pbVar12;
  byte *a;
  long lVar13;
  undefined8 auStack_a0 [6];
  undefined8 local_70;
  undefined8 uStack_68;
  byte local_60 [96];
  
  lVar13 = *(long *)(param_1 + 0x78);
  __n = *(ulong *)(lVar13 + 200);
  if (*(int *)(lVar13 + 0xbc) == 0) {
    if (param_2 == (undefined8 *)0x0 || __n == 0xffffffffffffffff) {
      *(undefined4 *)(lVar13 + 0x20) = 0;
      FUN_001af3c0(lVar13 + 0x30,&DAT_002b8a78,0x40,lVar13,lVar13 + 0x20);
      FUN_00247e10(lVar13 + 0xd0,lVar13 + 0x30);
      *(undefined4 *)(lVar13 + 0x20) = 1;
      *(undefined4 *)(lVar13 + 0x70) = 0;
      *(undefined8 *)(lVar13 + 0xa8) = 0;
      *(undefined8 *)(lVar13 + 0xb0) = 0;
      *(undefined4 *)(lVar13 + 0xbc) = 1;
      if (__n != 0xffffffffffffffff) {
        FUN_00247e88(lVar13 + 0xd0,lVar13 + 0x94,0xd);
        *(undefined8 *)(lVar13 + 0xa8) = 0xd;
        *(undefined4 *)(lVar13 + 0xb8) = 1;
      }
      goto LAB_0021cdb8;
    }
    if (param_4 == __n + 0x10) {
      lVar10 = lVar13 + 0x20;
      pbVar12 = local_60;
      lVar1 = lVar13 + 0xd0;
      if (__n < 0x41) {
        *(undefined4 *)(lVar13 + 0x20) = 0;
        FUN_001af3c0(auStack_a0,&DAT_002b8a78,0x80,lVar13,lVar10);
        FUN_00247e10(lVar1,auStack_a0);
        *(undefined4 *)(lVar13 + 0x70) = 0;
        local_70 = *(undefined8 *)(lVar13 + 0x94);
        uStack_68 = *(undefined8 *)(lVar13 + 0x9c);
        *(undefined8 *)(lVar13 + 0xa8) = 0xd;
        *(ulong *)(lVar13 + 0xb0) = __n;
        if (*(int *)(param_1 + 0x10) == 0) {
          for (uVar6 = 0; __n != uVar6; uVar6 = uVar6 + 1) {
            bVar4 = *(byte *)((long)param_3 + uVar6);
            bVar3 = local_60[uVar6];
            local_60[uVar6] = bVar4;
            *(byte *)((long)param_2 + uVar6) = bVar4 ^ bVar3;
          }
        }
        else {
          for (uVar6 = 0; __n != uVar6; uVar6 = uVar6 + 1) {
            bVar3 = local_60[uVar6] ^ *(byte *)((long)param_3 + uVar6);
            *(byte *)((long)param_2 + uVar6) = bVar3;
            local_60[uVar6] = bVar3;
          }
        }
        memset(pbVar12 + __n,0,-__n & 0xf);
        lVar10 = __n + (-__n & 0xf);
        len = 0x80;
        pbVar12 = pbVar12 + lVar10;
        lVar10 = lVar10 + 0x10;
        a = (byte *)&local_70;
      }
      else {
        *(undefined4 *)(lVar13 + 0x20) = 0;
        FUN_001af3c0(auStack_a0,&DAT_002b8a78,0x40,lVar13,lVar10);
        FUN_00247e10(lVar1,auStack_a0);
        *(undefined4 *)(lVar13 + 0x70) = 0;
        *(undefined4 *)(lVar13 + 0x20) = 1;
        FUN_00247e88(lVar1,(undefined8 *)(lVar13 + 0x94),0x10);
        *(undefined8 *)(lVar13 + 0xa8) = 0xd;
        *(ulong *)(lVar13 + 0xb0) = __n;
        if (*(int *)(param_1 + 0x10) == 0) {
          FUN_00247e88(lVar1,param_3,__n);
          FUN_001af3c0(param_2,param_3,__n,lVar13,lVar10);
        }
        else {
          FUN_001af3c0(param_2,param_3,__n,lVar13,lVar10);
          FUN_00247e88(lVar1,param_2,__n);
        }
        FUN_00247e88(lVar1,&DAT_002b8a78,-__n & 0xf);
        len = 0x40;
        lVar10 = 0;
        a = pbVar12;
      }
      puVar11 = (undefined8 *)((long)param_2 + __n);
      uVar7 = *(undefined8 *)(lVar13 + 0xb0);
      *(undefined8 *)pbVar12 = *(undefined8 *)(lVar13 + 0xa8);
      *(undefined8 *)(pbVar12 + 8) = uVar7;
      FUN_00247e88(lVar1,a,lVar10 + 0x10);
      OPENSSL_cleanse(auStack_a0,len);
      pbVar12 = (byte *)(lVar13 + 0x84);
      if (*(int *)(param_1 + 0x10) == 0) {
        pbVar12 = a;
      }
      FUN_00247f58(lVar1,pbVar12);
      iVar5 = *(int *)(param_1 + 0x10);
      *(undefined8 *)(lVar13 + 200) = 0xffffffffffffffff;
      if (iVar5 != 0) {
        uVar7 = *(undefined8 *)(lVar13 + 0x84);
        uVar9 = *(undefined8 *)(lVar13 + 0x8c);
LAB_0021cc24:
        *puVar11 = uVar7;
        puVar11[1] = uVar9;
        goto LAB_0021cde4;
      }
      iVar5 = CRYPTO_memcmp(a,(void *)((long)param_3 + __n),0x10);
      if (iVar5 == 0) goto LAB_0021cde4;
      __n = param_4 - 0x10;
      pvVar8 = (void *)((long)puVar11 + (0x10 - param_4));
LAB_0021cd40:
      memset(pvVar8,0,__n);
    }
LAB_0021cd44:
    param_4 = 0xffffffff;
  }
  else {
LAB_0021cdb8:
    puVar11 = param_2;
    pvVar8 = param_3;
    if (param_3 == (void *)0x0) {
LAB_0021cea4:
      if (pvVar8 == (void *)0x0 || __n != param_4) {
        lVar10 = lVar13 + 0xd0;
        if (*(int *)(lVar13 + 0xb8) != 0) {
          uVar6 = *(ulong *)(lVar13 + 0xa8) & 0xf;
          if (uVar6 != 0) {
            FUN_00247e88(lVar10,&DAT_002b8a78,0x10 - uVar6);
          }
          *(undefined4 *)(lVar13 + 0xb8) = 0;
        }
        uVar6 = *(ulong *)(lVar13 + 0xb0) & 0xf;
        if (uVar6 != 0) {
          FUN_00247e88(lVar10,&DAT_002b8a78,0x10 - uVar6);
        }
        FUN_00247e88(lVar10,lVar13 + 0xa8,0x10);
        b = (undefined8 *)(lVar13 + 0x84);
        puVar2 = auStack_a0;
        if (*(int *)(param_1 + 0x10) != 0) {
          puVar2 = b;
        }
        FUN_00247f58(lVar10,puVar2);
        iVar5 = *(int *)(param_1 + 0x10);
        *(undefined4 *)(lVar13 + 0xbc) = 0;
        if (pvVar8 == (void *)0x0 || __n == param_4) {
          if ((iVar5 == 0) &&
             (iVar5 = CRYPTO_memcmp(auStack_a0,b,(long)*(int *)(lVar13 + 0xc0)), iVar5 != 0))
          goto LAB_0021cd44;
        }
        else {
          if (iVar5 != 0) {
            uVar7 = *b;
            uVar9 = *(undefined8 *)(lVar13 + 0x8c);
            goto LAB_0021cc24;
          }
          iVar5 = CRYPTO_memcmp(auStack_a0,pvVar8,0x10);
          if (iVar5 != 0) {
            pvVar8 = (void *)((long)puVar11 - __n);
            goto LAB_0021cd40;
          }
        }
      }
    }
    else {
      if (param_2 != (undefined8 *)0x0) {
        if (*(int *)(lVar13 + 0xb8) != 0) {
          uVar6 = *(ulong *)(lVar13 + 0xa8) & 0xf;
          if (uVar6 != 0) {
            FUN_00247e88(lVar13 + 0xd0,&DAT_002b8a78,0x10 - uVar6);
          }
          *(undefined4 *)(lVar13 + 0xb8) = 0;
        }
        *(undefined8 *)(lVar13 + 200) = 0xffffffffffffffff;
        if (__n == 0xffffffffffffffff) {
          __n = param_4;
        }
        else if (__n + 0x10 != param_4) {
          return 0xffffffffffffffff;
        }
        pvVar8 = (void *)((long)param_3 + __n);
        puVar11 = (undefined8 *)((long)param_2 + __n);
        if (*(int *)(param_1 + 0x10) == 0) {
          FUN_00247e88(lVar13 + 0xd0,param_3,__n);
          FUN_0021c5e0(param_1,param_2,param_3,__n);
        }
        else {
          FUN_0021c5e0(param_1,param_2,param_3,__n);
          FUN_00247e88(lVar13 + 0xd0,param_2,__n);
        }
        *(ulong *)(lVar13 + 0xb0) = *(long *)(lVar13 + 0xb0) + __n;
        goto LAB_0021cea4;
      }
      FUN_00247e88(lVar13 + 0xd0,param_3,param_4);
      *(ulong *)(lVar13 + 0xa8) = *(long *)(lVar13 + 0xa8) + param_4;
      *(undefined4 *)(lVar13 + 0xb8) = 1;
    }
LAB_0021cde4:
    param_4 = param_4 & 0xffffffff;
  }
  return param_4;
}

