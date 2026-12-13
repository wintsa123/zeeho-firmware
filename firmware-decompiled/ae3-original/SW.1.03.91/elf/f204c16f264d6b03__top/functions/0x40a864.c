// 功能：功能未能确认；可见对 dev_to_tty、snprintf 的调用。
// rea decompile_all
// name: FUN_0040a864
// address: 0x40a864
// body: available
// range: 0x40a864-0x40b5db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined * FUN_0040a864(long param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  ulong param3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  long lVar9;
  size_t sVar10;
  undefined *puVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined8 uVar17;
  char *param3_00;
  char *param6;
  long *plVar18;
  long lVar19;
  float fVar20;
  float fVar21;
  undefined1 *local_808;
  int aiStack_800 [512];
  
  local_808 = &DAT_0042634c;
  DAT_0042634c = 0;
  if (DAT_00423398 != 0) {
    local_808 = (undefined1 *)FUN_00404038(&DAT_0042634c,&DAT_0040f899);
  }
  for (lVar19 = 0; iVar4 = DAT_00423bc8, (int)lVar19 < *(int *)(param_1 + 0x15c);
      lVar19 = lVar19 + 1) {
    bVar2 = *(byte *)(param_1 + lVar19 + 100);
    uVar13 = (ulong)bVar2;
    if (0x3c < bVar2) goto switchD_0040aa0c_caseD_3a;
    uVar7 = (uint)bVar2;
    switch(uVar13) {
    case 0:
      uVar17 = 0;
      uVar7 = 0x3a;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = (long)*param_2;
      uVar15 = DAT_004237e8;
      break;
    case 1:
      uVar17 = 0;
      uVar7 = 0x3a;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = (long)param_2[1];
      uVar15 = DAT_00423808;
      break;
    case 2:
      uVar17 = 0;
      uVar7 = 2;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = (long)param_2[0xdb];
      uVar15 = DAT_00423828;
      break;
    case 3:
      uVar17 = 3;
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x40000;
      piVar14 = param_2 + 0x80;
      uVar15 = DAT_00423848;
      goto LAB_0040ad20;
    case 4:
      uVar17 = 0;
      uVar7 = 4;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = (long)param_2[0xdd];
      uVar15 = DAT_00423868;
      break;
    case 5:
      uVar17 = 5;
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x40000;
      piVar14 = (int *)((long)param_2 + 0x221);
      uVar15 = DAT_00423888;
      goto LAB_0040ad20;
    case 6:
      uVar17 = 0;
      uVar7 = 6;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = (long)param_2[0xdf];
      uVar15 = DAT_004238a8;
      break;
    case 7:
      uVar17 = 7;
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x40000;
      piVar14 = (int *)((long)param_2 + 0x242);
      uVar15 = DAT_004238c8;
      goto LAB_0040ad20;
    case 8:
      uVar17 = 0;
      uVar7 = 8;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = (long)param_2[0xdc];
      uVar15 = DAT_004238e8;
      break;
    case 9:
      uVar17 = 9;
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x40000;
      piVar14 = (int *)((long)param_2 + 0x2a5);
      uVar15 = DAT_00423908;
      goto LAB_0040ad20;
    case 10:
      uVar17 = 0;
      uVar7 = 0x3a;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = (long)param_2[0xd6];
      uVar15 = DAT_00423928;
      break;
    case 0xb:
      dev_to_tty(aiStack_800,DAT_00423948,(long)param_2[0xda],*param_2,1);
      uVar17 = 0xb;
      piVar14 = aiStack_800;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x40000;
      uVar15 = DAT_00423948;
      goto LAB_0040ac9c;
    case 0xc:
      uVar17 = 0;
      uVar7 = 0x3a;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = (long)param_2[0xe3];
      uVar15 = DAT_00423968;
      break;
    case 0xd:
      uVar17 = 0;
      uVar7 = 0x3a;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = (long)param_2[0xd7];
      uVar15 = DAT_00423988;
      break;
    case 0xe:
      lVar9 = *(long *)(param_2 + 0x36);
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      if (0x44a < lVar9 + 99U) {
        piVar14 = (int *)&DAT_0040f8b4;
        uVar17 = 0x3a;
        uVar15 = DAT_004239a8;
        goto LAB_0040ac9c;
      }
      uVar17 = 0;
      uVar7 = 0x3a;
      uVar15 = DAT_004239a8;
      break;
    case 0xf:
      uVar17 = 1;
      uVar7 = 0x3a;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = *(long *)(param_2 + 0x38);
      uVar15 = DAT_004239c8;
      break;
    case 0x10:
      uVar17 = 0;
      uVar7 = 0x3a;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = (long)param_2[0xd8];
      uVar15 = DAT_004239e8;
      break;
    case 0x11:
      uVar17 = 0;
      uVar7 = 0x3a;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = (long)param_2[0xe5];
      uVar15 = DAT_00423a08;
      break;
    case 0x12:
      fVar20 = (float)(uint)param_2[6] * DAT_00425908;
      if ((float)param_2[0xd8] * 100.0 < (float)(uint)param_2[6] * DAT_00425908) {
        fVar20 = (float)param_2[0xd8] * 100.0;
      }
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      fVar21 = DAT_00425ffc;
      uVar15 = DAT_00423a28;
      if (fVar20 <= DAT_00425ffc) {
        fVar21 = fVar20;
      }
      goto LAB_0040abc0;
    case 0x13:
    case 0x14:
      lVar9 = *(long *)(param_2 + 8) + *(long *)(param_2 + 10);
      if ((*(uint *)(param_1 + 0xcc) >> 6 & 1) != 0) {
        lVar9 = lVar9 + *(long *)(param_2 + 0xc) + *(long *)(param_2 + 0xe);
      }
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      DAT_004267cc = 0;
      iVar4 = (&DAT_004237e8)[uVar13 * 8];
      uVar13 = 0;
      if (Hertz != 0) {
        uVar13 = (ulong)(lVar9 * 100) / Hertz;
      }
      if ((DAT_004235e4 == 0) || (uVar13 != 0)) {
        param3 = uVar13 / 6000;
        uVar16 = (uint)((uVar13 / 100) % 0x3c);
        iVar6 = snprintf(&DAT_004267cc,0x80,"%lu:%02u.%02u",param3,uVar16,
                         (int)uVar13 + (int)(uVar13 / 100) * -100);
        if ((iVar4 < iVar6) &&
           (iVar6 = snprintf(&DAT_004267cc,0x80,"%lu:%02u",param3,uVar16), iVar4 < iVar6)) {
          uVar13 = uVar13 / 360000;
          iVar6 = snprintf(&DAT_004267cc,0x80,"%lu,%02u",uVar13,
                           (int)param3 + (int)(param3 / 0x3c) * -0x3c);
          if ((iVar4 < iVar6) &&
             (iVar6 = snprintf(&DAT_004267cc,0x80,"%uh",uVar13 & 0xffffffff), iVar4 < iVar6)) {
            iVar6 = snprintf(&DAT_004267cc,0x80,"%ud",(ulong)((uint)uVar13 / 0x18));
            if ((iVar4 < iVar6) &&
               (iVar6 = snprintf(&DAT_004267cc,0x80,"%uw",(ulong)((uint)uVar13 / 0xa8)),
               iVar4 < iVar6)) {
              strcpy(&DAT_004267cc,"?");
            }
          }
        }
      }
      puVar11 = &DAT_004267cc;
      goto LAB_0040b0dc;
    case 0x15:
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      fVar21 = ((float)(ulong)(*(long *)(param_2 + 0x40) << ((ulong)DAT_004243d8 & 0x3f)) * 100.0) /
               (float)kb_main_total;
      uVar15 = DAT_00423a88;
LAB_0040abc0:
      lVar9 = FUN_00405110(fVar21,uVar15,uVar7);
      goto LAB_0040ac0c;
    case 0x16:
      lVar9 = *(long *)(param_2 + 0x3e) << ((ulong)DAT_004243d8 & 0x3f);
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      uVar15 = DAT_00423aa8;
      uVar5 = DAT_00423aac;
      goto LAB_0040ab3c;
    case 0x17:
      lVar9 = *(long *)(param_2 + 0x5c);
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      uVar15 = DAT_00423ac8;
      uVar5 = DAT_00423acc;
      goto LAB_0040ab3c;
    case 0x18:
      lVar9 = *(long *)(param_2 + 0x40) << ((ulong)DAT_004243d8 & 0x3f);
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      uVar15 = DAT_00423ae8;
      uVar5 = DAT_00423aec;
      goto LAB_0040ab3c;
    case 0x19:
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = *(long *)(param_2 + 0x44) << ((ulong)DAT_004243d8 & 0x3f);
      uVar15 = DAT_00423b08;
      uVar5 = DAT_00423b0c;
      goto LAB_0040ab3c;
    case 0x1a:
      lVar9 = *(long *)(param_2 + 0x48) << ((ulong)DAT_004243d8 & 0x3f);
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      uVar15 = DAT_00423b28;
      uVar5 = DAT_00423b2c;
      goto LAB_0040ab3c;
    case 0x1b:
      lVar9 = *(long *)(param_2 + 0x42) << ((ulong)DAT_004243d8 & 0x3f);
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      uVar15 = DAT_00423b48;
      uVar5 = DAT_00423b4c;
      goto LAB_0040ab3c;
    case 0x1c:
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      uVar17 = *(undefined8 *)(param_2 + 0x6e);
      uVar15 = DAT_00423b68;
      goto LAB_0040ac08;
    case 0x1d:
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      uVar17 = *(undefined8 *)(param_2 + 0x6c);
      uVar15 = DAT_00423b88;
      goto LAB_0040ac08;
    case 0x1e:
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      uVar17 = *(undefined8 *)(param_2 + 0x4a);
      uVar15 = DAT_00423ba8;
      goto LAB_0040ac08;
    case 0x1f:
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x40000;
      snprintf(&DAT_0042674c,0x80,"%c",(ulong)*(byte *)(param_2 + 7));
      puVar11 = &DAT_0042674c;
LAB_0040b0dc:
      lVar9 = FUN_00404648(puVar11,iVar4,uVar7);
      goto LAB_0040ac0c;
    case 0x20:
      if ((*(uint *)(param_1 + 0xcc) >> 7 & 1) == 0) {
        piVar14 = param_2 + 0xc2;
      }
      else {
        piVar14 = (int *)**(undefined8 **)(param_2 + 0x76);
      }
      if (((*(uint *)(param_1 + 0xcc) >> 1 & 1) != 0) &&
         (bVar3 = *(byte *)((long)param_2 + 0x1f), bVar3 != 0)) {
        if (bVar3 < 0x65) {
          snprintf(&DAT_0042707c,0x20000,"%*s%s",(uint)bVar3 << 2," `- ",(char *)piVar14);
        }
        else {
          snprintf(&DAT_0042707c,0x20000,"%400s%s"," +  ",(char *)piVar14);
        }
        piVar14 = (int *)&DAT_0042707c;
      }
      goto LAB_0040aa60;
    case 0x21:
      piVar14 = (int *)lookup_wchan(*param_2);
      uVar17 = 0x21;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x40000;
      uVar15 = DAT_00423c08;
      goto LAB_0040ac9c;
    case 0x22:
      snprintf(&DAT_004266cc,0x80,"%08lx",*(ulong *)(param_2 + 0x6a));
      piVar14 = (int *)&DAT_004266cc;
      for (lVar9 = 0; (&DAT_004266cc)[lVar9] != '\0'; lVar9 = lVar9 + 1) {
        if ((&DAT_004266cc)[lVar9] == '0') {
          (&DAT_004266cc)[lVar9] = 0x2e;
        }
      }
      uVar17 = 0x3a;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x40000;
      uVar15 = DAT_00423c28;
      goto LAB_0040ac9c;
    case 0x23:
      puVar8 = *(undefined8 **)(param_2 + 0x78);
      goto LAB_0040aa88;
    case 0x24:
      piVar14 = *(int **)(param_2 + 0x7c);
      goto LAB_0040aa60;
    case 0x25:
      iVar4 = *(int *)(param_1 + 0x170);
      piVar14 = *(int **)(param_2 + 0x7e);
      if (iVar4 == 0) {
        uVar17 = 0x3a;
        uVar7 = *(uint *)(param_1 + 0xcc) & 0x40000;
        uVar15 = *(undefined4 *)(param_1 + 0x174);
      }
      else {
        sVar10 = strlen((char *)piVar14);
        iVar6 = FUN_00408050(piVar14);
        if (iVar4 < (int)sVar10 - iVar6) {
          iVar4 = FUN_004080c4(piVar14,*(undefined4 *)(param_1 + 0x170));
          piVar14 = (int *)((long)piVar14 + (long)iVar4);
        }
        else {
          piVar14 = (int *)&DAT_0040fa6e;
        }
        uVar17 = 0x3a;
        uVar7 = *(uint *)(param_1 + 0xcc) & 0x40000;
        uVar15 = *(undefined4 *)(param_1 + 0x174);
      }
LAB_0040ad20:
      lVar9 = FUN_00409420(piVar14,uVar15,uVar7,uVar17);
      goto LAB_0040ac0c;
    case 0x26:
      uVar17 = 0;
      uVar7 = 0x3a;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = (long)param_2[0xd9];
      uVar15 = DAT_00423ca8;
      break;
    case 0x27:
      uVar17 = 1;
      uVar7 = 0x3a;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = (long)param_2[0xe7];
      uVar15 = DAT_00423cc8;
      break;
    case 0x28:
      uVar17 = 1;
      uVar7 = 0x3a;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = (long)param_2[0xe6];
      uVar15 = DAT_00423ce8;
      break;
    case 0x29:
      puVar8 = *(undefined8 **)(param_2 + 0x74);
LAB_0040aa88:
      piVar14 = (int *)*puVar8;
      goto LAB_0040aa60;
    case 0x2a:
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      uVar17 = *(undefined8 *)(param_2 + 2);
      uVar15 = DAT_00423d28;
      goto LAB_0040ac08;
    case 0x2b:
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      uVar17 = *(undefined8 *)(param_2 + 4);
      uVar15 = DAT_00423d48;
LAB_0040ac08:
      lVar9 = FUN_00404fe4(uVar17,uVar15,uVar7);
      goto LAB_0040ac0c;
    case 0x2c:
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = *(long *)(param_2 + 0x5c) + *(long *)(param_2 + 0x50);
      uVar15 = DAT_00423d68;
      uVar5 = DAT_00423d6c;
      goto LAB_0040ab3c;
    default:
      uVar17 = 1;
      uVar15 = (&DAT_004237e8)[uVar13 * 8];
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      lVar9 = *(long *)(param_2 + (long)(int)(uVar7 - 0x2d) * 2 + 0xe8);
      break;
    case 0x33:
      uVar17 = 0x33;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x40000;
      piVar14 = *(int **)(param_2 + 0x102);
      uVar15 = DAT_00423e48;
      goto LAB_0040ac9c;
    case 0x34:
      lVar9 = *(long *)(param_2 + 0x52);
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      uVar15 = DAT_00423e68;
      uVar5 = DAT_00423e6c;
      goto LAB_0040ab3c;
    case 0x35:
      lVar9 = *(long *)(param_2 + 0x54);
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      uVar15 = DAT_00423e88;
      uVar5 = DAT_00423e8c;
      goto LAB_0040ab3c;
    case 0x36:
      lVar9 = *(long *)(param_2 + 0x4e);
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      uVar15 = DAT_00423ea8;
      uVar5 = DAT_00423eac;
      goto LAB_0040ab3c;
    case 0x37:
      lVar9 = *(long *)(param_2 + 0x56);
      uVar7 = *(uint *)(param_1 + 0xcc) & 0x20000;
      uVar15 = DAT_00423ec8;
      uVar5 = DAT_00423ecc;
LAB_0040ab3c:
      lVar9 = FUN_004051d0(uVar5,lVar9,uVar15,uVar7);
      goto LAB_0040ac0c;
    case 0x38:
      piVar14 = *(int **)(param_2 + 0x7a);
LAB_0040aa60:
      iVar4 = *(int *)(param_1 + 0x170);
      uVar15 = *(undefined4 *)(param_1 + 0x174);
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x40000;
      if (iVar4 == 0) {
        uVar17 = 0x3a;
      }
      else {
        sVar10 = strlen((char *)piVar14);
        uVar17 = 0x3a;
        piVar1 = (int *)((long)piVar14 + (long)iVar4);
        piVar14 = (int *)&DAT_0040fa6e;
        if (iVar4 < (int)sVar10) {
          piVar14 = piVar1;
        }
      }
LAB_0040ac9c:
      lVar9 = FUN_00404768(piVar14,uVar15,uVar16,uVar17);
      goto LAB_0040ac0c;
    case 0x39:
      iVar4 = (*numa_node_of_cpu)(param_2[0xe5]);
      lVar9 = (long)iVar4;
      uVar17 = 0;
      uVar7 = 0x3a;
      uVar16 = *(uint *)(param_1 + 0xcc) & 0x20000;
      uVar15 = DAT_00423f08;
      break;
    case 0x3a:
      goto switchD_0040aa0c_caseD_3a;
    case 0x3b:
    case 0x3c:
      if (((*(uint *)(param_1 + 0xcc) & 0x310000) != 0) ||
         (((char)param_2[7] == 'R' && ((*(uint *)(param_1 + 0xcc) >> 8 & 1) != 0))))
      goto switchD_0040aa0c_caseD_3a;
      lVar9 = param_1 + 0x2c8;
      if (uVar7 == 0x3b) {
        lVar9 = param_1 + 0x288;
      }
      goto LAB_0040aa40;
    }
    lVar9 = FUN_004046a4(lVar9,uVar15,uVar16,uVar7,uVar17);
LAB_0040ac0c:
    if (lVar9 != 0) {
LAB_0040aa40:
      if (*(int *)(param_1 + 0x580) != 0) {
        for (plVar18 = *(long **)(param_1 + 0x578); plVar18 != (long *)0x0;
            plVar18 = (long *)*plVar18) {
          if ((uint)bVar2 == *(uint *)(plVar18 + 6)) {
            if (*(int *)(plVar18 + 5) == 0x3c) {
              iVar6 = (*(code *)plVar18[1])(lVar9,plVar18[4]);
              iVar4 = *(int *)((long)plVar18 + 0x2c);
              if (-1 < iVar6) goto joined_r0x0040b4b0;
            }
            else if (*(int *)(plVar18 + 5) == 0x3e) {
              iVar6 = (*(code *)plVar18[1])(lVar9);
              iVar4 = *(int *)((long)plVar18 + 0x2c);
              if (iVar6 < 1) goto joined_r0x0040b4b0;
            }
            else {
              lVar12 = (*(code *)plVar18[2])(lVar9);
              iVar4 = *(int *)((long)plVar18 + 0x2c);
              if (lVar12 == 0) {
joined_r0x0040b4b0:
                if (iVar4 != 0) goto LAB_0040b4b4;
                goto LAB_0040b460;
              }
            }
            if (iVar4 == 0) {
LAB_0040b4b4:
              return &DAT_0040fa6e;
            }
          }
LAB_0040b460:
        }
      }
      local_808 = (undefined1 *)FUN_00404038(local_808,lVar9);
    }
switchD_0040aa0c_caseD_3a:
  }
  if ((*(uint *)(param_1 + 0xcc) >> 0x10 & 1) == 0) {
    if (((*(uint *)(param_1 + 0xcc) >> 8 & 1) == 0) || ((char)param_2[7] != 'R')) {
      param6 = (char *)(param_1 + 0x2c8);
    }
    else {
      param6 = (char *)(param_1 + 0x288);
    }
    iVar4 = FUN_00407024(*(undefined8 *)(param_1 + 0x590),&DAT_0042634c);
    if (iVar4 < 0) {
      uVar7 = snprintf((char *)aiStack_800,0x800,"\n%s%s%s",param6,&DAT_0042634c,&DAT_00425c40);
      if (DAT_004257c4 == 0) {
        if ((DAT_00423f2c < 0) || (DAT_00425780 <= DAT_00423f2c)) goto LAB_0040a9e0;
        piVar14 = (int *)(DAT_004258f0 + (DAT_00423f2c << 0xb));
        DAT_00423f2c = DAT_00423f2c + 1;
        iVar4 = strcmp((char *)piVar14,(char *)aiStack_800);
        if (iVar4 == 0) {
          piVar14 = (int *)&DAT_0040f77b;
        }
        else {
          strcpy((char *)piVar14,(char *)aiStack_800);
        }
      }
      else {
        if ((int)uVar7 < 0) {
          uVar13 = 0;
        }
        else {
          if (0x7ff < uVar7) {
            uVar7 = 0x7ff;
          }
          uVar13 = (ulong)uVar7;
        }
        for (piVar14 = (int *)((long)aiStack_800 + uVar13);
            (aiStack_800 < piVar14 && (*(char *)((long)piVar14 + -1) == ' '));
            piVar14 = (int *)((long)piVar14 + -1)) {
        }
        *(char *)piVar14 = '\0';
        piVar14 = aiStack_800;
      }
      putp(piVar14);
    }
    else {
      putp(&DAT_0040f77b);
      putp(param6);
      iVar6 = DAT_00423f2c + 1;
      *(undefined1 *)(DAT_004258f0 + (DAT_00423f2c << 0xb)) = 0;
      if (iVar6 < DAT_00425780) {
        DAT_00423f2c = iVar6;
      }
      param3_00 = &DAT_0042634c;
      do {
        param3_00[iVar4] = '\0';
        snprintf((char *)aiStack_800,0x800,"%s%s%s%s",param3_00,(char *)(param_1 + 0x248),
                 *(char **)(param_1 + 0x590),param6);
        putp(aiStack_800);
        param3_00 = param3_00 + (iVar4 + *(int *)(param_1 + 0x598));
        iVar4 = FUN_00407024(*(undefined8 *)(param_1 + 0x590),param3_00);
      } while (-1 < iVar4);
      snprintf((char *)aiStack_800,0x800,"%s%s",param3_00,&DAT_00425c40);
      putp(aiStack_800);
      DAT_0042634c = 0x21;
    }
  }
LAB_0040a9e0:
  return &DAT_0042634c;
}

