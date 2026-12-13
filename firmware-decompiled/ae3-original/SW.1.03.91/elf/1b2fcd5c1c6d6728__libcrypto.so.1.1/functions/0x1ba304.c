// 功能：功能未能确认；可见对 BUF_MEM_new、strlen 的调用。
// rea decompile_all
// name: FUN_001ba304
// address: 0x1ba304
// body: available
// range: 0x1ba304-0x1ba73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ba304(long param_1,byte *param_2,undefined8 *param_3,byte *param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  BUF_MEM *str;
  size_t sVar5;
  char *__s;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  undefined8 uVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  long extraout_x8_01;
  long extraout_x9;
  long extraout_x9_00;
  long lVar15;
  int iVar16;
  ulong uVar17;
  byte bVar18;
  byte *pbVar19;
  
  str = BUF_MEM_new();
  if (str != (BUF_MEM *)0x0) {
    sVar5 = strlen((char *)param_4);
    iVar3 = BUF_MEM_grow(str,(long)((int)sVar5 + 1));
    if (iVar3 != 0) {
      uVar17 = 0;
      bVar18 = 0;
      do {
        uVar10 = (ulong)*param_4;
        uVar12 = *(undefined8 *)(param_1 + 8);
        iVar3 = FUN_001ba1ac(uVar12,uVar10,0x40);
        iVar16 = (int)uVar17;
        pbVar8 = param_4;
        if (iVar3 == 0) {
          iVar3 = FUN_001ba1ac(uVar12,uVar10 & 0xffffffff,0x400);
          if (iVar3 != 0) {
            lVar6 = 0;
            while( true ) {
              pbVar8 = pbVar8 + 1;
              uVar4 = (uint)*pbVar8;
              uVar17 = (ulong)(uint)(iVar16 + (int)lVar6);
              iVar3 = FUN_001ba1ac(*(undefined8 *)(param_1 + 8),*pbVar8,8);
              bVar2 = (uint)uVar10 == uVar4;
              if (iVar3 != 0) break;
              if (bVar2) {
                if ((uint)pbVar8[1] != (uint)uVar10) goto LAB_001ba3bc;
                pbVar8 = pbVar8 + 1;
              }
              str->data[extraout_x8_01 + lVar6] = *pbVar8;
              lVar6 = lVar6 + 1;
            }
            goto LAB_001ba3b8;
          }
          iVar3 = FUN_001ba1ac(uVar12,uVar10 & 0xffffffff,0x20);
          uVar4 = (uint)uVar10;
          if (iVar3 == 0) {
            uVar17 = FUN_001ba1ac(uVar12,uVar10 & 0xffffffff,8);
            uVar10 = uVar17 & 0xffffffff;
            if ((int)uVar17 != 0) goto LAB_001ba6e0;
            pbVar9 = param_4 + 1;
            pbVar8 = pbVar9;
            if (uVar4 != 0x24) goto LAB_001ba4dc;
            if (param_4[1] == 0x7b) {
              uVar10 = 0x7d;
LAB_001ba540:
              pbVar9 = param_4 + 2;
            }
            else if (param_4[1] == 0x28) {
              uVar10 = 0x29;
              goto LAB_001ba540;
            }
            pbVar19 = pbVar9;
            while( true ) {
              uVar4 = (uint)*pbVar19;
              iVar3 = FUN_001ba1ac(uVar12,*pbVar19,0x107);
              uVar13 = (uint)uVar10;
              if (iVar3 == 0) break;
              pbVar19 = pbVar19 + 1;
            }
            if ((uVar4 == 0x3a) && (pbVar19[1] == 0x3a)) {
              pbVar8 = pbVar19 + 2;
              *pbVar19 = 0;
              uVar12 = *(undefined8 *)(param_1 + 8);
              pbVar7 = pbVar9;
              pbVar9 = pbVar8;
              while( true ) {
                iVar3 = FUN_001ba1ac(uVar12,*pbVar8,0x107);
                uVar13 = (uint)uVar10;
                if (iVar3 == 0) break;
                pbVar8 = pbVar8 + 1;
              }
              bVar18 = 0x3a;
              pbVar11 = pbVar19;
              pbVar19 = pbVar8;
            }
            else {
              pbVar11 = (byte *)0x0;
              pbVar7 = param_2;
            }
            bVar1 = *pbVar19;
            *pbVar19 = 0;
            if (uVar13 != 0) {
              if (uVar13 == bVar1) {
                pbVar8 = pbVar19 + 1;
                goto LAB_001ba614;
              }
              iVar16 = 0x255;
              iVar3 = 0x66;
LAB_001ba5d0:
              ERR_put_error(0xe,0x65,iVar3,"crypto/conf/conf_def.c",iVar16);
              break;
            }
            pbVar8 = pbVar19;
LAB_001ba614:
            __s = (char *)FUN_001b9cb8(param_1,pbVar7,pbVar9);
            if (pbVar11 != (byte *)0x0) {
              *pbVar11 = bVar18;
            }
            *pbVar19 = bVar1;
            if (__s == (char *)0x0) {
              iVar16 = 0x269;
              iVar3 = 0x68;
              goto LAB_001ba5d0;
            }
            sVar5 = strlen(__s);
            sVar5 = (str->length - ((long)pbVar8 - (long)param_4)) + sVar5;
            if (0x10000 < sVar5) {
              iVar16 = 0x26e;
              iVar3 = 0x74;
              goto LAB_001ba5d0;
            }
            iVar3 = BUF_MEM_grow_clean(str,sVar5);
            if (iVar3 == 0) {
              iVar16 = 0x272;
              iVar3 = 0x41;
              goto LAB_001ba5d0;
            }
            lVar6 = 0;
            while( true ) {
              uVar17 = (ulong)(uint)(iVar16 + (int)lVar6);
              if (__s[lVar6] == '\0') break;
              str->data[iVar16 + lVar6] = __s[lVar6];
              lVar6 = lVar6 + 1;
            }
            *pbVar19 = bVar1;
          }
          else {
            uVar4 = (uint)param_4[1];
            pbVar8 = param_4 + 2;
            iVar3 = FUN_001ba1ac(uVar12,param_4[1],8);
            if (iVar3 != 0) {
LAB_001ba6e0:
              str->data[iVar16] = '\0';
              CRYPTO_free((void *)*param_3);
              *param_3 = str->data;
              CRYPTO_free(str);
              return 1;
            }
            if (uVar4 == 0x72) {
              uVar4 = 0xd;
            }
            else if (uVar4 == 0x6e) {
              uVar4 = 10;
            }
            else if (uVar4 == 0x62) {
              uVar4 = 8;
            }
            else {
              if (uVar4 == 0x74) {
                uVar4 = 9;
              }
            }
LAB_001ba4dc:
            uVar17 = (ulong)(iVar16 + 1);
            str->data[iVar16] = (char)uVar4;
          }
        }
        else {
          lVar6 = 0;
          while( true ) {
            pbVar8 = pbVar8 + 1;
            uVar14 = (ulong)*pbVar8;
            uVar17 = (ulong)(uint)(iVar16 + (int)lVar6);
            iVar3 = FUN_001ba1ac(*(undefined8 *)(param_1 + 8),uVar14,8);
            uVar4 = (uint)uVar10;
            if ((iVar3 != 0) || (uVar4 == (uint)uVar14)) break;
            iVar3 = FUN_001ba1ac(extraout_x8,uVar14 & 0xffffffff,0x20);
            lVar15 = extraout_x9;
            if (iVar3 != 0) {
              pbVar9 = pbVar8 + 1;
              pbVar8 = pbVar8 + 1;
              iVar3 = FUN_001ba1ac(extraout_x8_00,*pbVar9,8);
              uVar4 = (uint)uVar10;
              lVar15 = extraout_x9_00;
              if (iVar3 != 0) break;
            }
            str->data[lVar15 + lVar6] = *pbVar8;
            lVar6 = lVar6 + 1;
          }
          bVar2 = *pbVar8 == uVar4;
LAB_001ba3b8:
          if (bVar2) {
LAB_001ba3bc:
            pbVar8 = pbVar8 + 1;
          }
        }
        uVar17 = uVar17 & 0xffffffff;
        param_4 = pbVar8;
      } while( true );
    }
    BUF_MEM_free(str);
  }
  return 0;
}

