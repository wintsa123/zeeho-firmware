// 功能：功能未能确认；可见对 sk_new、BIO_gets 的调用。
// rea decompile_all
// name: FUN_002dd9e8
// address: 0x2dd9e8
// body: available
// range: 0x2dd9e8-0x2de31b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

_STACK * FUN_002dd9e8(BIO *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  _STACK *st;
  ushort **ppuVar7;
  size_t sVar8;
  ushort *puVar9;
  uint uVar10;
  ulong uVar11;
  byte *__s;
  byte *pbVar12;
  byte *pbVar13;
  void *data;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *__s_00;
  byte local_400 [1024];
  
  st = sk_new((cmp *)&LAB_002dd538);
  if (st == (_STACK *)0x0) {
    return (_STACK *)0x0;
  }
  data = (void *)0x0;
LAB_002dda28:
  iVar5 = BIO_gets(param_1,(char *)local_400,0x400);
  bVar2 = local_400[0];
  if (iVar5 < 1) {
    return st;
  }
  uVar11 = (ulong)local_400[0];
  uVar6 = 1;
  if (data != (void *)0x0) {
    ppuVar7 = __ctype_b_loc();
    uVar6 = 1;
    if (((*ppuVar7)[uVar11] & 0x2000) != 0) {
      uVar6 = 3;
    }
  }
  if (bVar2 == 0) {
    return st;
  }
  if (bVar2 == 10 || bVar2 == 0xd) {
    return st;
  }
  pbVar16 = (byte *)0x0;
  __s_00 = local_400;
  pbVar12 = local_400;
  do {
    uVar10 = (uint)uVar11;
    __s = __s_00;
    if (uVar6 == 2) goto LAB_002ddac0;
    if (uVar6 < 2) {
      if (uVar6 != 1) goto LAB_002dda98;
      while( true ) {
        __s = pbVar12 + 1;
        pbVar13 = __s;
        if ((int)uVar11 == 0x3a) break;
        bVar2 = pbVar12[1];
        uVar11 = (ulong)bVar2;
        if ((bVar2 == 0) || (pbVar12 = __s, bVar2 == 0xd || bVar2 == 10)) goto joined_r0x002ddd80;
      }
      *pbVar12 = 0;
      bVar2 = *__s_00;
      if (bVar2 == 0) {
LAB_002ddff4:
        __s_00 = (byte *)0x0;
      }
      else {
        if (bVar2 != 0x22) {
          ppuVar7 = __ctype_b_loc();
          do {
            if (((*ppuVar7)[bVar2] >> 0xd & 1) == 0) goto LAB_002ddfa0;
            __s_00 = __s_00 + 1;
            bVar2 = *__s_00;
            if (bVar2 == 0) goto LAB_002ddff4;
          } while (bVar2 != 0x22);
        }
        if ((__s_00[1] == 0) || (__s_00 = __s_00 + 1, __s_00 == (byte *)0x0)) goto LAB_002ddff4;
LAB_002ddfa0:
        sVar8 = strlen((char *)__s_00);
        pbVar16 = __s_00 + (sVar8 - 1);
        if (pbVar16 < __s_00) goto LAB_002ddff4;
        bVar2 = __s_00[sVar8 - 1];
        if (bVar2 != 0x22) {
          ppuVar7 = __ctype_b_loc();
          puVar9 = *ppuVar7;
          pbVar15 = pbVar16;
          do {
            if ((puVar9[bVar2] >> 0xd & 1) == 0) goto LAB_002ddff8;
            pbVar16 = pbVar15 + -1;
            *pbVar15 = 0;
            if (pbVar16 < __s_00) goto LAB_002ddff4;
            bVar2 = *pbVar16;
            pbVar15 = pbVar16;
          } while (bVar2 != 0x22);
        }
        if (__s_00 == pbVar16 + -1) goto LAB_002ddff4;
        *pbVar16 = 0;
      }
LAB_002ddff8:
      bVar2 = pbVar12[1];
      uVar11 = (ulong)bVar2;
      if (bVar2 == 0) goto LAB_002de188;
      pbVar12 = __s;
      pbVar16 = __s_00;
      if (bVar2 == 0xd || bVar2 == 10) goto LAB_002de010;
LAB_002ddac4:
      __s_00 = pbVar12 + 1;
      pbVar13 = __s_00;
      if ((int)uVar11 == 0x3b) {
        *pbVar12 = 0;
        bVar2 = *__s;
        if (bVar2 == 0) goto LAB_002de150;
        if (bVar2 == 0x22) goto LAB_002de140;
        ppuVar7 = __ctype_b_loc();
        goto LAB_002ddefc;
      }
      bVar2 = pbVar12[1];
      uVar6 = (uint)bVar2;
      if ((int)uVar11 != 0x28) {
        if (bVar2 != 0) goto LAB_002ddae0;
LAB_002de178:
        pbVar12 = __s_00;
        __s_00 = pbVar16;
        goto LAB_002de17c;
      }
      if ((bVar2 == 0) || (bVar2 == 0xd || bVar2 == 10)) goto joined_r0x002ddd80;
      bVar3 = pbVar12[2];
      uVar6 = (uint)bVar3;
      if (bVar2 == 0x29) {
        __s_00 = pbVar12 + 2;
        if (bVar3 == 0) goto LAB_002de178;
LAB_002ddae0:
        if (uVar6 == 10 || uVar6 == 0xd) goto LAB_002de178;
        uVar11 = (ulong)uVar6;
        pbVar12 = __s_00;
LAB_002ddac0:
        goto LAB_002ddac4;
      }
      pbVar13 = pbVar12 + 2;
      if ((bVar3 == 0) || (bVar3 == 10 || bVar3 == 0xd)) goto joined_r0x002ddd80;
      if (uVar6 == 0x29) {
        bVar2 = pbVar12[3];
        uVar11 = (ulong)bVar2;
        pbVar12 = pbVar12 + 3;
        __s_00 = pbVar16;
        if (bVar2 == 0) goto LAB_002de17c;
        if (bVar2 == 10 || bVar2 == 0xd) goto LAB_002de17c;
        goto LAB_002ddac4;
      }
      uVar6 = 2;
LAB_002de0f8:
      do {
        pbVar12 = pbVar13;
        bVar2 = pbVar12[1];
        pbVar13 = pbVar12 + 1;
        if ((bVar2 == 0) || (bVar2 == 10 || bVar2 == 0xd)) goto joined_r0x002ddd80;
      } while (bVar2 != 0x29);
      bVar2 = pbVar12[2];
      pbVar12 = pbVar12 + 2;
    }
    else {
      if (uVar6 == 3) goto LAB_002ddbd4;
      if (uVar6 == 4) {
LAB_002ddb58:
        bVar4 = (int)uVar11 != 0x3b;
        pbVar13 = pbVar12 + 1;
        while( true ) {
          __s_00 = pbVar13;
          pbVar13 = __s_00;
          if (bVar4) break;
          *pbVar12 = 0;
          bVar2 = *__s;
          if (bVar2 == 0) {
LAB_002de168:
            __s = (byte *)0x0;
          }
          else {
            if (bVar2 != 0x22) {
              ppuVar7 = __ctype_b_loc();
              do {
                if (((*ppuVar7)[bVar2] >> 0xd & 1) == 0) goto LAB_002ddcfc;
                __s = __s + 1;
                bVar2 = *__s;
                if (bVar2 == 0) goto LAB_002de168;
              } while (bVar2 != 0x22);
            }
            if ((__s[1] == 0) || (__s = __s + 1, __s == (byte *)0x0)) goto LAB_002de168;
LAB_002ddcfc:
            sVar8 = strlen((char *)__s);
            pbVar15 = __s + (sVar8 - 1);
            if (pbVar15 < __s) goto LAB_002de168;
            bVar2 = __s[sVar8 - 1];
            if (bVar2 != 0x22) {
              ppuVar7 = __ctype_b_loc();
              puVar9 = *ppuVar7;
              pbVar14 = pbVar15;
              do {
                if ((puVar9[bVar2] >> 0xd & 1) == 0) goto LAB_002ddd50;
                pbVar15 = pbVar14 + -1;
                *pbVar14 = 0;
                if (pbVar15 < __s) goto LAB_002de168;
                bVar2 = *pbVar15;
                pbVar14 = pbVar15;
              } while (bVar2 != 0x22);
            }
            if (__s == pbVar15 + -1) goto LAB_002de168;
            *pbVar15 = 0;
          }
LAB_002ddd50:
          FUN_002dd8f8((long)data + 0x10,pbVar16,__s);
          bVar2 = pbVar12[1];
          uVar10 = (uint)bVar2;
          if ((bVar2 == 0) || (pbVar12 = __s_00, bVar2 == 0xd || bVar2 == 10))
          goto joined_r0x002ddd80;
LAB_002ddbd4:
          while( true ) {
            __s = pbVar12 + 1;
            pbVar13 = __s;
            if (uVar10 == 0x3d) break;
            bVar2 = pbVar12[1];
            if (bVar2 == 0) goto joined_r0x002ddd80;
            uVar10 = (uint)bVar2;
            pbVar12 = __s;
            if (bVar2 == 10 || uVar10 == 0xd) goto joined_r0x002ddd80;
          }
          *pbVar12 = 0;
          bVar2 = *__s_00;
          if (bVar2 == 0) {
LAB_002ddc98:
            __s_00 = (byte *)0x0;
          }
          else {
            if (bVar2 != 0x22) {
              ppuVar7 = __ctype_b_loc();
              do {
                if (((*ppuVar7)[bVar2] >> 0xd & 1) == 0) goto LAB_002ddc44;
                __s_00 = __s_00 + 1;
                bVar2 = *__s_00;
                if (bVar2 == 0) goto LAB_002ddc98;
              } while (bVar2 != 0x22);
            }
            if ((__s_00[1] == 0) || (__s_00 = __s_00 + 1, __s_00 == (byte *)0x0)) goto LAB_002ddc98;
LAB_002ddc44:
            sVar8 = strlen((char *)__s_00);
            pbVar16 = __s_00 + (sVar8 - 1);
            if (pbVar16 < __s_00) goto LAB_002ddc98;
            bVar2 = __s_00[sVar8 - 1];
            if (bVar2 != 0x22) {
              ppuVar7 = __ctype_b_loc();
              puVar9 = *ppuVar7;
              pbVar15 = pbVar16;
              do {
                if ((puVar9[bVar2] >> 0xd & 1) == 0) goto LAB_002ddc9c;
                pbVar16 = pbVar15 + -1;
                *pbVar15 = 0;
                if (pbVar16 < __s_00) goto LAB_002ddc98;
                bVar2 = *pbVar16;
                pbVar15 = pbVar16;
              } while (bVar2 != 0x22);
            }
            if (__s_00 == pbVar16 + -1) goto LAB_002ddc98;
            *pbVar16 = 0;
          }
LAB_002ddc9c:
          bVar2 = pbVar12[1];
          uVar11 = (ulong)bVar2;
          if (bVar2 == 0) goto LAB_002de1c0;
          if (bVar2 == 0xd || bVar2 == 10) goto LAB_002dddec;
          bVar4 = bVar2 != 0x3b;
          pbVar13 = pbVar12 + 2;
          pbVar12 = __s;
          pbVar16 = __s_00;
        }
        bVar2 = pbVar12[1];
        if ((int)uVar11 == 0x22) {
          if ((bVar2 == 0) || (bVar2 == 0xd || bVar2 == 10)) goto joined_r0x002ddd80;
          pbVar12 = __s_00 + 1;
          bVar3 = *pbVar12;
          while( true ) {
            bVar1 = bVar3;
            uVar11 = (ulong)bVar1;
            if (bVar2 == 0x22) break;
            pbVar13 = pbVar12;
            if ((bVar1 == 0) || (bVar1 == 10 || bVar1 == 0xd)) goto joined_r0x002ddd80;
            pbVar12 = pbVar12 + 1;
            bVar3 = *pbVar12;
            bVar2 = bVar1;
          }
          if ((bVar1 == 0) || (bVar1 == 10 || bVar1 == 0xd)) {
            uVar11 = (ulong)*__s;
            __s_00 = pbVar16;
            goto LAB_002ddde8;
          }
          goto LAB_002ddb58;
        }
        if ((int)uVar11 != 0x28) {
          if ((bVar2 == 0) || (bVar2 == 10 || bVar2 == 0xd)) {
LAB_002de208:
            uVar11 = (ulong)*__s;
            pbVar12 = __s_00;
            __s_00 = pbVar16;
            goto LAB_002ddde8;
          }
LAB_002ddb88:
          uVar11 = (ulong)bVar2;
          pbVar12 = __s_00;
          goto LAB_002ddb58;
        }
        if ((bVar2 == 0) || (bVar2 == 10 || bVar2 == 0xd)) goto joined_r0x002ddd80;
        bVar4 = bVar2 == 0x29;
        bVar2 = pbVar12[2];
        if (bVar4) {
          __s_00 = pbVar12 + 2;
          if ((bVar2 == 0) || (bVar2 == 0xd || bVar2 == 10)) goto LAB_002de208;
          goto LAB_002ddb88;
        }
        pbVar13 = pbVar12 + 2;
        if ((bVar2 == 0) || (bVar2 == 0xd || bVar2 == 10)) goto joined_r0x002ddd80;
        if (bVar2 == 0x29) {
          bVar2 = pbVar12[3];
          uVar11 = (ulong)bVar2;
          pbVar12 = pbVar12 + 3;
          if (bVar2 == 0) goto LAB_002de138;
          if (bVar2 == 0xd || bVar2 == 10) {
            uVar11 = (ulong)*__s;
            __s_00 = pbVar16;
            goto LAB_002ddde8;
          }
          goto LAB_002ddb58;
        }
        uVar6 = 4;
        goto LAB_002de0f8;
      }
LAB_002dda98:
      bVar2 = pbVar12[1];
      pbVar12 = pbVar12 + 1;
    }
    if (bVar2 == 0) break;
    uVar11 = (ulong)bVar2;
    __s_00 = __s;
  } while (bVar2 != 0xd && bVar2 != 10);
  __s_00 = pbVar16;
  if (uVar6 != 2) {
    pbVar13 = pbVar12;
    if (uVar6 == 4) {
LAB_002de138:
      uVar11 = (ulong)*__s;
      __s_00 = pbVar16;
LAB_002ddde8:
      pbVar13 = pbVar12;
      if ((int)uVar11 != 0) {
LAB_002dddec:
        if ((int)uVar11 != 0x22) {
          ppuVar7 = __ctype_b_loc();
          do {
            if (((*ppuVar7)[uVar11] >> 0xd & 1) == 0) goto LAB_002dde18;
            __s = __s + 1;
            bVar2 = *__s;
            uVar11 = (ulong)bVar2;
            if (bVar2 == 0) goto LAB_002de1c0;
          } while (bVar2 != 0x22);
        }
        if (__s[1] != 0) {
          __s = __s + 1;
          if (__s != (byte *)0x0) {
LAB_002dde18:
            sVar8 = strlen((char *)__s);
            pbVar12 = __s + (sVar8 - 1);
            if (__s <= pbVar12) {
              bVar2 = __s[sVar8 - 1];
              if (bVar2 != 0x22) {
                ppuVar7 = __ctype_b_loc();
                puVar9 = *ppuVar7;
                pbVar16 = pbVar12;
                do {
                  if ((puVar9[bVar2] >> 0xd & 1) == 0) {
                    FUN_002dd8f8((long)data + 0x10,__s_00,__s);
                    goto joined_r0x002ddd80;
                  }
                  pbVar12 = pbVar16 + -1;
                  *pbVar16 = 0;
                  if (pbVar12 < __s) goto LAB_002de1c0;
                  bVar2 = *pbVar12;
                  pbVar16 = pbVar12;
                } while (bVar2 != 0x22);
              }
              if (__s != pbVar12 + -1) {
                *pbVar12 = 0;
                FUN_002dd8f8((long)data + 0x10,__s_00,__s);
                goto joined_r0x002ddd80;
              }
            }
          }
        }
      }
LAB_002de1c0:
      FUN_002dd8f8((long)data + 0x10,__s_00,0);
    }
    goto joined_r0x002ddd80;
  }
LAB_002de17c:
  uVar11 = (ulong)*__s;
  pbVar13 = pbVar12;
  if (*__s == 0) {
LAB_002de188:
    data = (void *)FUN_002dd7c0(__s_00,0);
    sk_push(st,data);
  }
  else {
LAB_002de010:
    if ((int)uVar11 != 0x22) {
      ppuVar7 = __ctype_b_loc();
      do {
        if (((*ppuVar7)[uVar11] >> 0xd & 1) == 0) goto LAB_002de03c;
        __s = __s + 1;
        bVar2 = *__s;
        uVar11 = (ulong)bVar2;
        if (bVar2 == 0) goto LAB_002de188;
      } while (bVar2 != 0x22);
    }
    if (__s[1] == 0) goto LAB_002de188;
    __s = __s + 1;
    if (__s != (byte *)0x0) {
LAB_002de03c:
      sVar8 = strlen((char *)__s);
      pbVar12 = __s + (sVar8 - 1);
      if (__s <= pbVar12) {
        bVar2 = __s[sVar8 - 1];
        if (bVar2 != 0x22) {
          ppuVar7 = __ctype_b_loc();
          puVar9 = *ppuVar7;
          pbVar16 = pbVar12;
          do {
            if ((puVar9[bVar2] >> 0xd & 1) == 0) goto LAB_002de090;
            pbVar12 = pbVar16 + -1;
            *pbVar16 = 0;
            if (pbVar12 < __s) goto LAB_002de188;
            bVar2 = *pbVar12;
            pbVar16 = pbVar12;
          } while (bVar2 != 0x22);
        }
        if (__s != pbVar12 + -1) {
          *pbVar12 = 0;
          data = (void *)FUN_002dd7c0(__s_00,__s);
          sk_push(st,data);
          goto joined_r0x002ddd80;
        }
      }
      goto LAB_002de188;
    }
LAB_002de090:
    data = (void *)FUN_002dd7c0(__s_00,__s);
    sk_push(st,data);
  }
  goto joined_r0x002ddd80;
  while( true ) {
    __s = __s + 1;
    bVar2 = *__s;
    if (bVar2 == 0) goto LAB_002de150;
    if (bVar2 == 0x22) break;
LAB_002ddefc:
    if (((*ppuVar7)[bVar2] >> 0xd & 1) == 0) goto LAB_002ddf08;
  }
LAB_002de140:
  if ((__s[1] != 0) && (__s = __s + 1, __s != (byte *)0x0)) {
LAB_002ddf08:
    sVar8 = strlen((char *)__s);
    pbVar15 = __s + (sVar8 - 1);
    if (__s <= pbVar15) {
      bVar2 = __s[sVar8 - 1];
      if (bVar2 != 0x22) {
        ppuVar7 = __ctype_b_loc();
        puVar9 = *ppuVar7;
        pbVar14 = pbVar15;
        do {
          if ((puVar9[bVar2] >> 0xd & 1) == 0) goto LAB_002ddba0;
          pbVar15 = pbVar14 + -1;
          *pbVar14 = 0;
          if (pbVar15 < __s) goto LAB_002de150;
          bVar2 = *pbVar15;
          pbVar14 = pbVar15;
        } while (bVar2 != 0x22);
      }
      if (__s != pbVar15 + -1) {
        *pbVar15 = 0;
        goto LAB_002ddba0;
      }
    }
  }
LAB_002de150:
  __s = (byte *)0x0;
LAB_002ddba0:
  data = (void *)FUN_002dd7c0(pbVar16,__s);
  sk_push(st,data);
  bVar2 = pbVar12[1];
  uVar10 = (uint)bVar2;
  if ((bVar2 != 0) && (bVar2 != 0xd && bVar2 != 10)) {
    pbVar12 = __s_00;
    goto LAB_002ddbd4;
  }
joined_r0x002ddd80:
  if (pbVar13 == local_400) {
    return st;
  }
  goto LAB_002dda28;
}

