// 功能：功能未能确认；可见对 fgets、fscanf 的调用。
// rea decompile_all
// name: FUN_0040641c
// address: 0x40641c
// body: available
// range: 0x40641c-0x406c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0040641c(FILE *param_1,undefined8 param_2,float *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  size_t sVar5;
  char *pcVar6;
  size_t sVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  ushort **ppuVar11;
  __int32_t **pp_Var12;
  undefined1 *puVar13;
  ulong uVar14;
  long lVar15;
  uint __c;
  long lVar16;
  uint local_274;
  int local_270;
  int local_26c;
  undefined8 local_268 [13];
  byte local_200 [512];
  
  uVar4 = FUN_004044ac(DAT_0044b9e8);
  fgets((char *)local_200,0x200,param_1);
  iVar2 = fscanf(param_1,"Id:%c, Mode_altscr=%d, Mode_irixps=%d, Delay_time=%d.%d, Curwin=%d\n",
                 (uchar *)&DAT_00423394,(int *)&DAT_00423398,(int *)&DAT_0042339c,&local_270,
                 &local_26c,(int *)&local_274);
  uVar3 = local_274;
  if (((((iVar2 != 6) || (8 < (byte)(DAT_00423394 + 0x9fU))) || (1 < DAT_00423398)) ||
      ((1 < DAT_0042339c || (local_270 < 0)))) || (3 < local_274)) {
    return uVar4;
  }
  local_274 = 0;
  DAT_00424320 = &DAT_0044a080 + (long)(int)uVar3 * 0x5b8;
  *param_3 = (float)local_26c / 1000.0 + (float)local_270;
  while (uVar3 = local_274, (int)local_274 < 4) {
    lVar8 = (long)(int)local_274;
    lVar16 = lVar8 * 0x5b8;
    pcVar6 = &DAT_0044a170 + lVar16;
    uVar4 = FUN_004044ac(DAT_0044b9e0,local_274 + 1,param_2);
    iVar2 = fscanf(param_1,"%3s\tfieldscur=%99s\n",&DAT_0044a16c + lVar16,pcVar6);
    if (iVar2 != 2) {
      return uVar4;
    }
    lVar15 = 0;
    do {
      __c = (uint)(byte)(&DAT_0044a080)[lVar15 + lVar16 + 0xf0];
      pcVar9 = strchr(pcVar6,__c);
      pcVar10 = strrchr(pcVar6,__c);
      if (pcVar9 != pcVar10) {
        return uVar4;
      }
      lVar15 = lVar15 + 1;
    } while (lVar15 != 0x3a);
    iVar2 = fscanf(param_1,"\twinflags=%d, sortindx=%d, maxtasks=%d, graph_cpus=%d, graph_mems=%d\n"
                   ,&DAT_0044a14c + lVar8 * 0x16e,&DAT_0044a148 + lVar8 * 0x16e,
                   &DAT_0044a150 + lVar8 * 0x16e,&DAT_0044a154 + lVar8 * 0x16e,
                   &DAT_0044a158 + lVar8 * 0x16e);
    if (iVar2 < 3) {
      return uVar4;
    }
    lVar15 = (long)(int)uVar3;
    if (0x39 < (uint)(&DAT_0044a148)[lVar15 * 0x16e]) {
      return uVar4;
    }
    if ((int)(&DAT_0044a150)[lVar15 * 0x16e] < 0) {
      return uVar4;
    }
    if (2 < (uint)(&DAT_0044a154)[lVar15 * 0x16e]) {
      return uVar4;
    }
    if (2 < (uint)(&DAT_0044a158)[lVar15 * 0x16e]) {
      return uVar4;
    }
    iVar2 = fscanf(param_1,"\tsummclr=%d, msgsclr=%d, headclr=%d, taskclr=%d\n",
                   &DAT_0044a15c + lVar8 * 0x16e,&DAT_0044a160 + lVar8 * 0x16e,
                   &DAT_0044a164 + lVar8 * 0x16e,&DAT_0044a168 + lVar8 * 0x16e);
    if (iVar2 != 4) {
      return uVar4;
    }
    if (7 < (uint)(&DAT_0044a15c)[lVar15 * 0x16e]) {
      return uVar4;
    }
    if (7 < (uint)(&DAT_0044a160)[lVar15 * 0x16e]) {
      return uVar4;
    }
    if (7 < (uint)(&DAT_0044a164)[lVar15 * 0x16e]) {
      return uVar4;
    }
    if (7 < (uint)(&DAT_0044a168)[lVar15 * 0x16e]) {
      return uVar4;
    }
    switch(DAT_00423394) {
    case 'a':
      lVar8 = 0;
      uVar3 = (&DAT_0044a14c)[lVar15 * 0x16e];
      (&DAT_0044a14c)[lVar15 * 0x16e] = 0;
      do {
        if ((*(uint *)((long)&DAT_0040f430 + lVar8) & uVar3) != 0) {
          uVar3 = uVar3 & (*(uint *)((long)&DAT_0040f430 + lVar8) ^ 0xffffffff);
          (&DAT_0044a14c)[lVar15 * 0x16e] =
               *(uint *)((long)&DAT_0040f434 + lVar8) | (&DAT_0044a14c)[lVar15 * 0x16e];
        }
        lVar8 = lVar8 + 8;
      } while (lVar8 != 0x28);
      (&DAT_0044a14c)[lVar15 * 0x16e] = (&DAT_0044a14c)[lVar15 * 0x16e] | uVar3;
      sVar5 = strlen(pcVar6);
      if (0x1c < (int)sVar5) {
        return uVar4;
      }
      strcpy((char *)local_268,"%&*\'(-0346789:;<=>?@ACDEFGML)+,./125BHIJKNOPQRSTUVWXYZ[");
      pcVar9 = strchr(pcVar6,0x5b);
      if (pcVar9 != (char *)0x0) {
        *pcVar9 = '{';
      }
      pcVar10 = strchr(pcVar6,0x5c);
      if (pcVar10 != (char *)0x0) {
        *pcVar10 = '|';
      }
      for (lVar8 = 0; (int)lVar8 < (int)sVar5; lVar8 = lVar8 + 1) {
        uVar3 = (uint)(byte)(&DAT_0044a080)[lVar8 + lVar16 + 0xf0];
        iVar2 = tolower(uVar3);
        if (0x1b < iVar2 - 0x61U) {
          return uVar4;
        }
        bVar1 = "%&*\'(-0346789:;<=>?@ACDEFGML)+,./125BHIJKNOPQRSTUVWXYZ["[(int)(iVar2 - 0x61U)];
        *(byte *)((long)local_268 + lVar8) = bVar1;
        ppuVar11 = __ctype_b_loc();
        if (((*ppuVar11)[uVar3] >> 8 & 1) != 0) {
          *(byte *)((long)local_268 + lVar8) = bVar1 | 0x80;
        }
      }
      if (pcVar9 != (char *)0x0) {
        *(byte *)((long)local_268 + ((long)pcVar9 - (long)pcVar6)) =
             *(byte *)((long)local_268 + ((long)pcVar9 - (long)pcVar6)) | 0x80;
      }
      if (pcVar10 != (char *)0x0) {
        *(byte *)((long)local_268 + ((long)pcVar10 - (long)pcVar6)) =
             *(byte *)((long)local_268 + ((long)pcVar10 - (long)pcVar6)) | 0x80;
      }
      strcpy(pcVar6,(char *)local_268);
      bVar1 = "%&*\'(-0346789:;<=>?@ACDEFGML)+,./125BHIJKNOPQRSTUVWXYZ["
              [(int)(&DAT_0044a148)[lVar15 * 0x16e]];
      (&DAT_0044a148)[lVar15 * 0x16e] = bVar1 - 0x25;
      if (0x39 < bVar1 - 0x25) {
        return uVar4;
      }
    case 'f':
      (&DAT_0044a14c)[lVar15 * 0x16e] = (&DAT_0044a14c)[lVar15 * 0x16e] | 0x20000;
    case 'g':
      FUN_00404038(pcVar6,"\\]^_`abcdefghij");
    case 'h':
      (&DAT_0044a154)[lVar15 * 0x16e] = 0;
      (&DAT_0044a158)[lVar15 * 0x16e] = 0;
      _DAT_004235dc = 0;
    case 'i':
      FUN_00404038(pcVar6,&DAT_0040fa6e);
    default:
      sVar5 = strlen(pcVar6);
      if (sVar5 != 0x46) {
        return uVar4;
      }
      lVar8 = 0;
      do {
        if (0x5e < ((&DAT_0044a080)[lVar8 + lVar16 + 0xf0] & 0x7f)) {
          return uVar4;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x3a);
      (&DAT_0044a14c)[lVar15 * 0x16e] = (&DAT_0044a14c)[lVar15 * 0x16e] & 0xffcfffff;
      local_274 = local_274 + 1;
    }
  }
  fscanf(param_1,"Fixed_widest=%d, Summ_mscale=%d, Task_mscale=%d, Zero_suppress=%d\n",&DAT_004235d8
         ,(int *)&DAT_004235dc,(int *)&DAT_004235e0,&DAT_004235e4);
  if (0x201 < DAT_004235d8 + 1U) {
    DAT_004235d8 = 0;
  }
  if (5 < DAT_004235dc) {
    _DAT_004235dc = _DAT_004235dc & 0xffffffff00000000;
  }
  if (4 < DAT_004235e0) {
    _DAT_004235dc = _DAT_004235dc & 0xffffffff;
  }
  local_274 = 0;
  DAT_00425960 = (char *)FUN_004063f0(&DAT_0040f77b);
  do {
    while( true ) {
      do {
        sVar5 = strlen(DAT_00425960);
        if (((0x1fffffe < local_274) || (0x7ffffdfe < sVar5 + 1)) ||
           (pcVar6 = fgets((char *)local_200,0x200,param_1), pcVar6 == (char *)0x0)) {
          DAT_00425958 = CONCAT44(local_274,(undefined4)DAT_00425958);
          if (local_274 == 0) {
            local_268[0] = DAT_0044baa8;
            local_268[1] = DAT_0044bab0;
            local_268[2] = DAT_0044bab8;
            DAT_00425958 = 0x300000003;
            lVar8 = FUN_004062b0(0xc0);
            DAT_00425968 = lVar8;
            for (local_274 = 0; uVar14 = (ulong)local_274, (int)local_274 < 3;
                local_274 = local_274 + 1) {
              uVar3 = local_274 >> 0x1f;
              uVar4 = FUN_004063f0(DAT_0044bac8);
              *(undefined8 *)(lVar8 + (-(ulong)uVar3 & 0xffffffc000000000 | uVar14 << 6) + 8) =
                   uVar4;
              lVar16 = (long)(int)local_274;
              uVar4 = FUN_004063f0(local_268[lVar16]);
              *(undefined8 *)(lVar8 + lVar16 * 0x40 + 0x10) = uVar4;
              lVar16 = (long)(int)local_274;
              *(code **)(lVar8 + lVar16 * 0x40) = FUN_00406394;
              uVar4 = FUN_004063f0(DAT_0044bac0);
              *(undefined8 *)(lVar8 + lVar16 * 0x40 + 0x18) = uVar4;
              lVar16 = (long)(int)local_274;
              uVar4 = FUN_004062b0(0x100);
              *(undefined8 *)(lVar8 + lVar16 * 0x40 + 0x30) = uVar4;
            }
          }
          return 0;
        }
        sVar7 = strlen((char *)local_200);
        DAT_00425960 = (char *)FUN_00405cd0(DAT_00425960,sVar5 + 2 + sVar7);
        strcat(DAT_00425960,(char *)local_200);
      } while (local_200[0] == 0x23 || local_200[0] == 10);
      lVar8 = FUN_00405cd0(DAT_00425968,
                           -(ulong)(local_274 + 1 >> 0x1f) & 0xffffffc000000000 |
                           (ulong)(local_274 + 1) << 6);
      DAT_00425968 = lVar8;
      pcVar6 = strtok((char *)local_200,"\t\n");
      if (pcVar6 != (char *)0x0) break;
LAB_0040667c:
      DAT_00425970 = 1;
    }
    lVar16 = (long)(int)local_274;
    uVar4 = FUN_004063f0();
    *(undefined8 *)(lVar8 + lVar16 * 0x40 + 8) = uVar4;
    pcVar6 = strtok((char *)0x0,"\t\n");
    if (pcVar6 == (char *)0x0) goto LAB_0040667c;
    lVar16 = (long)(int)local_274;
    uVar4 = FUN_004063f0();
    *(undefined8 *)(lVar8 + lVar16 * 0x40 + 0x10) = uVar4;
    pcVar6 = strtok((char *)0x0,"\t\n");
    if (pcVar6 == (char *)0x0) goto LAB_0040667c;
    lVar16 = (long)(int)local_274;
    uVar4 = FUN_004063f0();
    *(undefined8 *)(lVar8 + lVar16 * 0x40 + 0x18) = uVar4;
    pp_Var12 = __ctype_toupper_loc();
    if ((*pp_Var12)[local_200[0]] == 0x46) {
      puVar13 = &LAB_0040d208;
    }
    else {
      if ((*pp_Var12)[local_200[0]] != 0x50) goto LAB_0040667c;
      puVar13 = &LAB_00407b30;
    }
    *(undefined1 **)(lVar8 + (long)(int)local_274 * 0x40) = puVar13;
    lVar16 = lVar8 + (long)(int)local_274 * 0x40;
    pcVar6 = strstr(*(char **)(lVar16 + 0x18),"%d");
    *(uint *)(lVar16 + 0x20) = (uint)(pcVar6 != (char *)0x0);
    uVar4 = FUN_004062b0(0x100);
    *(undefined8 *)(lVar16 + 0x30) = uVar4;
    uVar14 = (ulong)local_274;
    uVar3 = local_274 >> 0x1f;
    local_274 = local_274 + 1;
    *(undefined4 *)(lVar8 + (-(ulong)uVar3 & 0xffffffc000000000 | uVar14 << 6) + 0x38) = 0;
  } while( true );
}

