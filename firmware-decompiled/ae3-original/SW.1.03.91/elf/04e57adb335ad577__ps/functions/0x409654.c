// 功能：功能未能确认；可见对 getenv、strdup 的调用。
// rea decompile_all
// name: FUN_00409654
// address: 0x409654
// body: available
// range: 0x409654-0x40a237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00409654(void)

{
  int iVar1;
  char *pcVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  bool bVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  undefined1 auStack_28 [8];
  long *local_20;
  char *local_10;
  
  if ((DAT_00423580 != 0) && (pcVar2 = (char *)FUN_00409200(), pcVar2 != (char *)0x0)) {
    return pcVar2;
  }
  if (DAT_00422370 != (long *)0x0) {
    FUN_00403b3c("ps/sortformat.c",0x2f8,"bug: must reset the list first");
  }
  plVar3 = (long *)DAT_00423580;
  bVar8 = false;
  plVar11 = DAT_00422370;
  for (plVar7 = (long *)DAT_00423580; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
    plVar9 = (long *)plVar7[1];
    plVar7[1] = 0;
    while (plVar10 = plVar9, plVar10 != (long *)0x0) {
      plVar9 = (long *)*plVar10;
      bVar8 = true;
      *plVar10 = (long)plVar11;
      plVar11 = plVar10;
    }
  }
  if (bVar8) {
    DAT_00422370 = plVar11;
  }
  bVar8 = false;
  plVar7 = DAT_004223a8;
  for (; plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    plVar11 = (long *)plVar3[2];
    plVar3[2] = 0;
    while (plVar9 = plVar11, plVar9 != (long *)0x0) {
      plVar11 = (long *)*plVar9;
      bVar8 = true;
      *plVar9 = (long)plVar7;
      plVar7 = plVar9;
    }
  }
  if (bVar8) {
    DAT_004223a8 = plVar7;
  }
  if ((DAT_004223a8 != (long *)0x0) && ((DAT_004223b0 >> 0xc & 1) != 0)) {
    return "tell <procps@freelists.org> what you expected";
  }
  if ((DAT_0042236c == 0) && (DAT_00422378 == 0)) {
    if (DAT_00422370 != (long *)0x0) goto LAB_00409818;
    pcVar2 = getenv("PS_FORMAT");
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      if ((DAT_004223b0 >> 0xe & 1) != 0) {
        return "tell <procps@freelists.org> what you want (-L/-T, -m/m/H, and $PS_FORMAT)";
      }
      local_20 = (long *)0x0;
      local_10 = pcVar2;
      pcVar2 = (char *)FUN_00408c08(auStack_28);
      if (pcVar2 == (char *)0x0) {
        bVar8 = false;
        plVar3 = DAT_00422370;
        while (plVar7 = local_20, plVar7 != (long *)0x0) {
          local_20 = (long *)*plVar7;
          bVar8 = true;
          *plVar7 = (long)plVar3;
          plVar3 = plVar7;
        }
        if (bVar8) {
          DAT_00422370 = plVar3;
          return (char *)0x0;
        }
        return (char *)0x0;
      }
      fprintf(stderr,"warning: $PS_FORMAT ignored. (%s)\n",pcVar2);
    }
  }
  if (DAT_00422370 != (long *)0x0) {
    if (DAT_0042236c == 0) {
LAB_00409818:
      if (DAT_00422378 != 0) {
        return "can not use output modifiers with user-defined output";
      }
      if ((DAT_004223b0 >> 0xe & 1) == 0) {
        return (char *)0x0;
      }
      return "-L/-T with H/m/-m and -o/-O/o/O is nonsense";
    }
    goto LAB_00409750;
  }
  if (DAT_0042236c == 8) {
    pcVar2 = DAT_004222f0;
LAB_004099a8:
    if (pcVar2 != (char *)0x0) {
LAB_004098e4:
      plVar3 = (long *)FUN_00408acc(pcVar2,0);
      bVar8 = false;
      plVar7 = DAT_00422370;
      while (plVar11 = plVar3, plVar11 != (long *)0x0) {
        plVar3 = (long *)*plVar11;
        bVar8 = true;
        *plVar11 = (long)plVar7;
        plVar7 = plVar11;
      }
      if (bVar8) {
        DAT_00422370 = plVar7;
      }
      if ((DAT_00422378 >> 1 & 1) != 0) {
        uVar4 = FUN_00408acc(&DAT_0040f183,0);
        iVar1 = FUN_00409028(&DAT_0040f1c4,uVar4);
        if ((iVar1 == 0) && (iVar1 = FUN_00409028(&DAT_0040f1c5,uVar4), iVar1 == 0)) {
          FUN_00403b3c("ps/sortformat.c",0x37a,"internal error: no PID or PPID for -j option");
        }
        uVar4 = FUN_00408acc("sid",0);
        iVar1 = FUN_00409028("PGID",uVar4);
        if (iVar1 == 0) {
          return "lost my PGID";
        }
      }
      if ((DAT_00422378 >> 2 & 1) != 0) {
        FUN_004090b0(&DAT_0040f01c);
        uVar4 = FUN_00408acc(&DAT_004101bf,0);
        iVar1 = FUN_00409028("ADDR",uVar4);
        if (iVar1 != 0) {
          FUN_004090b0("ADDR");
        }
      }
      if ((DAT_00422378 & 1) != 0) {
        FUN_004090b0(&DAT_0040f1bf);
        FUN_004090b0(&DAT_0040f1c0);
        FUN_004090b0(&DAT_00410369);
        FUN_004090b0("C");
        FUN_004090b0(&DAT_0040f1e4);
        uVar4 = FUN_00408acc("class",0);
        iVar1 = FUN_00409028(&DAT_0040fe8e,uVar4);
        if (iVar1 == 0) {
          FUN_00403b3c("ps/sortformat.c",0x389,"internal error: no PRI for -c option");
        }
        FUN_004090b0(&DAT_0040fe8e);
        uVar4 = FUN_00408acc(&DAT_00410051,0);
        iVar1 = FUN_00409028("CLS",uVar4);
        if (iVar1 == 0) {
          return "lost my CLS";
        }
      }
      if ((DAT_004223b0 >> 3 & 1) != 0) {
        uVar4 = FUN_00408acc(&DAT_00410227,0);
        iVar1 = FUN_00409028(&DAT_0040f1c5,uVar4);
        if ((iVar1 == 0) && ((DAT_004223b0 >> 0xe & 1) != 0)) {
          return "-T with H/-m/m but no PID for SPID to follow";
        }
      }
      if ((DAT_004223b0 >> 4 & 1) != 0) {
        uVar4 = FUN_00408acc(&DAT_00410015,0);
        iVar1 = FUN_00409028(&DAT_0041033f,uVar4);
        if (((((iVar1 == 0) && (iVar1 = FUN_00409028("SESS",uVar4), iVar1 == 0)) &&
             (iVar1 = FUN_00409028("PGID",uVar4), iVar1 == 0)) &&
            ((iVar1 = FUN_00409028(&DAT_0041028e,uVar4), iVar1 == 0 &&
             (iVar1 = FUN_00409028(&DAT_0040f1c4,uVar4), iVar1 == 0)))) &&
           ((iVar1 = FUN_00409028(&DAT_0040f1c5,uVar4), iVar1 == 0 &&
            ((DAT_004223b0 >> 0xe & 1) != 0)))) {
          return "-L with H/-m/m but no PID/PGID/SID/SESS for NLWP to follow";
        }
        uVar4 = FUN_00408acc(&DAT_00410014,0);
        FUN_00409028(&DAT_0040f1bf,uVar4);
      }
      if ((DAT_00422378 >> 5 & 1) != 0) {
        plVar3 = (long *)FUN_00408acc("label",0);
        *plVar3 = (long)DAT_00422370;
        DAT_00422370 = plVar3;
      }
      if (((DAT_004222e8 >> 8 & 1) != 0) && ((DAT_0042236c >> 2 & 1) != 0)) {
        uVar4 = FUN_00408acc("sgi_p",0);
        iVar1 = FUN_00409028("ADDR",uVar4);
        if (iVar1 != 0) {
          FUN_004090b0("ADDR");
        }
      }
      if ((DAT_004222e8 >> 9 & 1) == 0) {
        return (char *)0x0;
      }
      if ((DAT_0042236c & 1) == 0) {
        return (char *)0x0;
      }
      uVar4 = FUN_00408acc("user",0);
      iVar1 = FUN_00409028(&DAT_0040fde9,uVar4);
      if (iVar1 == 0) {
        return (char *)0x0;
      }
      FUN_004090b0(&DAT_0040fde9);
      return (char *)0x0;
    }
  }
  else {
    if (8 < DAT_0042236c) {
      if (DAT_0042236c == 0x80) {
        pcVar2 = DAT_00422310;
      }
      else {
        if (0x80 < DAT_0042236c) {
          if (DAT_0042236c == 0x200) {
            pcVar2 = "OL_m";
          }
          else if (DAT_0042236c == 0x400) {
            pcVar2 = "FLASK_context";
          }
          else {
            if (DAT_0042236c != 0x100) goto LAB_00409750;
            pcVar2 = "OL_X";
          }
          goto LAB_004098e4;
        }
        if (DAT_0042236c == 0x20) {
          pcVar2 = DAT_00422300;
        }
        else if (DAT_0042236c == 0x40) {
          pcVar2 = DAT_00422308;
        }
        else {
          if (DAT_0042236c != 0x10) {
LAB_00409750:
            return "conflicting format options";
          }
          pcVar2 = DAT_004222f8;
        }
      }
      goto LAB_004099a8;
    }
    if (DAT_0042236c == 3) {
      pcVar2 = "RD_fj";
      goto LAB_004098e4;
    }
    if (3 < DAT_0042236c) {
      if (DAT_0042236c == 5) {
        pcVar2 = DAT_00422320;
      }
      else {
        if (4 < DAT_0042236c) {
          if (DAT_0042236c != 6) goto LAB_00409750;
          pcVar2 = "RD_lj";
          goto LAB_004098e4;
        }
        pcVar2 = DAT_00422330;
      }
      goto LAB_004099a8;
    }
    if (DAT_0042236c == 1) {
      pcVar2 = DAT_00422318;
      goto LAB_004099a8;
    }
    if (1 < DAT_0042236c) {
      pcVar2 = DAT_00422328;
      goto LAB_004099a8;
    }
  }
  if (((DAT_00422378 >> 2 & 1) != 0) && ((DAT_0042236c >> 2 & 1) == 0)) {
    return "modifier -y without format -l makes no sense";
  }
  if (DAT_004222ec == 0) {
    if ((DAT_0042236c & 1) == 0) {
      pcVar2 = "ucmd";
    }
    else {
      pcVar2 = "cmd";
    }
    puVar5 = (undefined8 *)FUN_00408acc(pcVar2,0);
    *puVar5 = DAT_00422370;
    pcVar2 = "time";
    DAT_00422370 = puVar5;
LAB_00409a18:
    puVar5 = (undefined8 *)FUN_00408acc(pcVar2,0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
  }
  else {
    if (DAT_0042236c == 0) {
      pcVar2 = "args";
    }
    else {
      pcVar2 = "cmd";
    }
    puVar5 = (undefined8 *)FUN_00408acc(pcVar2,0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
    puVar5 = (undefined8 *)FUN_00408acc("bsdtime",0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
    if ((DAT_0042236c >> 2 & 1) == 0) {
      pcVar2 = "stat";
      goto LAB_00409a18;
    }
  }
  puVar5 = (undefined8 *)FUN_00408acc("tname",0);
  *puVar5 = DAT_00422370;
  DAT_00422370 = puVar5;
  if ((DAT_0042236c & 1) != 0) {
    puVar5 = (undefined8 *)FUN_00408acc("stime",0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
  }
  if ((DAT_00422378 >> 7 & 1) == 0) {
LAB_00409abc:
    if ((DAT_0042236c >> 2 & 1) != 0) goto LAB_00409ac4;
  }
  else {
    if ((DAT_00422378 >> 4 & 1) == 0) {
      puVar5 = (undefined8 *)FUN_00408acc(&DAT_0041013a,0);
      *puVar5 = DAT_00422370;
      DAT_00422370 = puVar5;
    }
    if (((DAT_0042236c >> 2 & 1) == 0) || ((DAT_00422378 >> 2 & 1) == 0)) {
      puVar5 = (undefined8 *)FUN_00408acc(&DAT_004101bf,0);
      *puVar5 = DAT_00422370;
      DAT_00422370 = puVar5;
      goto LAB_00409abc;
    }
LAB_00409ac4:
    puVar5 = (undefined8 *)FUN_00408acc("wchan",0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
  }
  if ((((DAT_0042236c >> 2 & 1) != 0) && ((DAT_00422378 >> 2 & 1) == 0)) &&
     ((DAT_004222e8 >> 3 & 1) != 0)) {
    puVar5 = (undefined8 *)FUN_00408acc(&DAT_004101bb,0);
    *puVar5 = DAT_00422370;
    puVar6 = malloc(0x30);
    pcVar2 = strdup(":");
    DAT_00422370 = puVar6;
    *puVar6 = puVar5;
    puVar6[1] = pcVar2;
    puVar6[3] = 1;
    puVar6[2] = 0;
    puVar6[4] = 0x4000000000000003;
  }
  if (((DAT_00422378 >> 7 & 1) != 0) || ((DAT_0042236c >> 2 & 1) != 0)) {
    puVar5 = (undefined8 *)FUN_00408acc(&DAT_00410056,0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
  }
  if ((DAT_0042236c >> 2 & 1) != 0) {
    if ((DAT_00422378 >> 2 & 1) == 0) {
      if ((DAT_004222e8 & 0x108) == 0) {
        pcVar2 = "addr_1";
      }
      else {
        pcVar2 = "sgi_p";
      }
    }
    else {
      pcVar2 = "rss";
    }
    puVar5 = (undefined8 *)FUN_00408acc(pcVar2,0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
  }
  if ((DAT_00422378 & 1) == 0) {
    if ((DAT_0042236c >> 2 & 1) != 0) {
      puVar5 = (undefined8 *)FUN_00408acc(&DAT_0041000b,0);
      *puVar5 = DAT_00422370;
      DAT_00422370 = puVar5;
      if ((DAT_004222e8 >> 3 & 1) == 0) {
        pcVar2 = "opri";
      }
      else {
        pcVar2 = "priority";
      }
      goto LAB_00409bd8;
    }
  }
  else {
    puVar5 = (undefined8 *)FUN_00408acc(&DAT_00410051,0);
    *puVar5 = DAT_00422370;
    pcVar2 = "class";
    DAT_00422370 = puVar5;
LAB_00409bd8:
    puVar5 = (undefined8 *)FUN_00408acc(pcVar2,0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
  }
  if (((DAT_004223b0 >> 4 & 1) != 0) && ((DAT_0042236c & 1) != 0)) {
    puVar5 = (undefined8 *)FUN_00408acc(&DAT_00410014,0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
  }
  if (((DAT_0042236c & 5) != 0) && ((DAT_00422378 & 1) == 0)) {
    puVar5 = (undefined8 *)FUN_00408acc(&DAT_0040efc9,0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
  }
  if ((DAT_00422378 >> 4 & 1) != 0) {
    puVar5 = (undefined8 *)FUN_00408acc(&DAT_0041013a,0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
  }
  if ((DAT_004223b0 >> 4 & 1) != 0) {
    puVar5 = (undefined8 *)FUN_00408acc(&DAT_00410015,0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
  }
  if ((DAT_00422378 >> 1 & 1) != 0) {
    puVar5 = (undefined8 *)FUN_00408acc("sid",0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
    puVar5 = (undefined8 *)FUN_00408acc(&DAT_0040f183,0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
  }
  if ((DAT_0042236c & 5) != 0) {
    puVar5 = (undefined8 *)FUN_00408acc("ppid",0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
  }
  if ((DAT_004223b0 >> 3 & 1) != 0) {
    puVar5 = (undefined8 *)FUN_00408acc(&DAT_00410227,0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
  }
  puVar5 = (undefined8 *)FUN_00408acc("pid",0);
  *puVar5 = DAT_00422370;
  DAT_00422370 = puVar5;
  if ((DAT_0042236c & 1) == 0) {
    if ((DAT_0042236c >> 2 & 1) == 0) goto LAB_00409d70;
    pcVar2 = "uid";
  }
  else if ((DAT_004222e8 >> 9 & 1) == 0) {
    pcVar2 = "uid_hack";
  }
  else {
    pcVar2 = "user";
  }
  puVar5 = (undefined8 *)FUN_00408acc(pcVar2,0);
  *puVar5 = DAT_00422370;
  DAT_00422370 = puVar5;
LAB_00409d70:
  if ((DAT_0042236c >> 2 & 1) != 0) {
    puVar5 = (undefined8 *)FUN_00408acc("s",0);
    *puVar5 = DAT_00422370;
    DAT_00422370 = puVar5;
    if ((DAT_00422378 >> 2 & 1) == 0) {
      puVar5 = (undefined8 *)FUN_00408acc(&DAT_0040f3ea,0);
      *puVar5 = DAT_00422370;
      DAT_00422370 = puVar5;
    }
  }
  if ((DAT_00422378 >> 5 & 1) == 0) {
    return (char *)0x0;
  }
  puVar5 = (undefined8 *)FUN_00408acc("label",0);
  *puVar5 = DAT_00422370;
  DAT_00422370 = puVar5;
  return (char *)0x0;
}

