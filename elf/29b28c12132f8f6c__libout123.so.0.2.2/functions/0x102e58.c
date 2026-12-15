// 功能：功能未能确认；可见对 out123_close、strtok 的调用。
// rea decompile_all
// name: out123_open
// address: 0x102e58
// body: available
// range: 0x102e58-0x10343b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 out123_open(int *param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *param2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  char *param3;
  code *pcVar6;
  undefined1 *puVar7;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  *param_1 = 0;
  out123_close();
  param_1[0x24] = -1;
  param_1[0x25] = -1;
  param_1[0x28] = -1;
  param_1[0x29] = -1;
  if (param_1[1] != -1) {
    iVar1 = FUN_001054c8(param_1,param_2,param_3);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    goto LAB_00102ed8;
  }
  if (param_2 == (char *)0x0) {
    param_2 = "alsa,oss";
  }
  if (param_3 == (char *)0x0) {
LAB_00102ef8:
    pcVar2 = (char *)FUN_00106980(param_2);
    if (pcVar2 != (char *)0x0) {
      param2 = strtok(pcVar2,",");
      while ((*(long *)(param_1 + 10) == 0 && (param2 != (char *)0x0))) {
        pcVar3 = strtok((char *)0x0,",");
        if ((((uint)(param_1[0x2c] | param_1[0x22]) >> 3 & 1) == 0) && (0 < param_1[0x30])) {
          param3 = *(char **)(param_1 + 0x20);
          if (param3 == (char *)0x0) {
            param3 = "<nil>";
          }
          fprintf(_stderr,"Trying output module: %s, device: %s\n",param2,param3);
        }
        iVar1 = strcmp("test",param2);
        if (iVar1 == 0) {
          pcVar6 = (code *)&LAB_00102350;
          *(undefined1 **)(param_1 + 10) = &LAB_00102310;
          *(undefined1 **)(param_1 + 0xc) = &LAB_00102318;
          *(undefined1 **)(param_1 + 0xe) = &LAB_00102320;
          *(undefined **)(param_1 + 0x10) = &DAT_00102358;
          *(undefined **)(param_1 + 0x12) = &DAT_0010235c;
          param_1[0x2d] = param_1[0x2d] & 0xfffffffe;
LAB_001030c4:
          *(code **)(param_1 + 0x14) = pcVar6;
        }
        else {
          iVar1 = strcmp("raw",param2);
          if (iVar1 == 0) {
            puVar7 = &LAB_00104af0;
            *(undefined **)(param_1 + 10) = &DAT_00104358;
            param_1[0x2d] = param_1[0x2d] & 0xfffffffe;
LAB_00103170:
            *(undefined1 **)(param_1 + 0xc) = puVar7;
            *(undefined **)(param_1 + 0x10) = &DAT_0010230c;
            *(code **)(param_1 + 0xe) = FUN_001046e4;
            *(undefined1 **)(param_1 + 0x12) = &LAB_00104b00;
            pcVar6 = (code *)&LAB_00104a98;
            goto LAB_001030c4;
          }
          iVar1 = strcmp("wav",param2);
          if (iVar1 == 0) {
            *(undefined **)(param_1 + 0x10) = &DAT_0010230c;
            *(undefined **)(param_1 + 10) = &DAT_001043d0;
            *(undefined1 **)(param_1 + 0xc) = &LAB_00104af8;
            *(code **)(param_1 + 0xe) = FUN_001046e4;
            *(undefined1 **)(param_1 + 0x12) = &LAB_00104b00;
            param_1[0x2d] = param_1[0x2d] & 0xfffffffe;
            pcVar6 = FUN_00104848;
            goto LAB_001030c4;
          }
          iVar1 = strcmp("cdr",param2);
          if (iVar1 == 0) {
            *(undefined **)(param_1 + 10) = &DAT_0010424c;
            param_1[0x2d] = param_1[0x2d] & 0xfffffffe;
            puVar7 = &LAB_00104abc;
            goto LAB_00103170;
          }
          iVar1 = strcmp("au",param2);
          if (iVar1 == 0) {
            *(undefined **)(param_1 + 0x10) = &DAT_0010230c;
            *(code **)(param_1 + 10) = FUN_001040ac;
            *(undefined1 **)(param_1 + 0xc) = &LAB_00104ae8;
            *(code **)(param_1 + 0xe) = FUN_001046e4;
            *(undefined1 **)(param_1 + 0x12) = &LAB_00104b00;
            param_1[0x2d] = param_1[0x2d] & 0xfffffffe;
            pcVar6 = FUN_001049ac;
            goto LAB_001030c4;
          }
          if (((uint)(param_1[0x2c] | param_1[0x22]) >> 3 & 1) == 0) {
            iVar1 = param_1[0x30];
          }
          else {
            iVar1 = -(uint)(pcVar3 != (char *)0x0);
          }
          lVar4 = FUN_001066ec("output",param2,iVar1,*(undefined8 *)(param_1 + 0x34));
          *(long *)(param_1 + 0x18) = lVar4;
          if (lVar4 != 0) {
            if (*(long *)(lVar4 + 0x28) == 0) {
              if (pcVar3 == (char *)0x0) {
                fprintf(_stderr,
                        "[src/libout123/libout123.c:%i] error: Module \'%s\' does not support audio output.\n"
                        ,0x35a,param2);
              }
            }
            else {
              if (pcVar3 == (char *)0x0) {
                if ((((uint)(param_1[0x2c] | param_1[0x22]) >> 3 & 1) == 0) && (1 < param_1[0x30]))
                {
                  fprintf(_stderr,
                          "Note: %s is the last output option... showing you any error messages now.\n"
                          ,param2);
                }
              }
              else {
                param_1[0x2c] = param_1[0x2c] | 8;
              }
              iVar1 = (**(code **)(*(long *)(param_1 + 0x18) + 0x28))(param_1);
              if (iVar1 == 0) {
                param_1[0x29] = -1;
                iVar1 = FUN_00102328(param_1);
                if (iVar1 < 0) {
                  pcVar6 = *(code **)(param_1 + 0x16);
                  if (pcVar6 == (code *)0x0) goto LAB_001033e4;
                }
                else {
                  pcVar6 = *(code **)(param_1 + 0x14);
                }
                (*pcVar6)(param_1);
              }
              else if (((uint)(param_1[0x2c] | param_1[0x22]) >> 3 & 1) == 0) {
                fprintf(_stderr,
                        "[src/libout123/libout123.c:%i] error: Module \'%s\' init failed: %i\n",
                        0x373,param2,iVar1);
              }
LAB_001033e4:
              param_1[0x2c] = param_1[0x2c] & 0xfffffff7;
              if (-1 < iVar1) goto LAB_001030c8;
            }
            if (((uint)(param_1[0x2c] | param_1[0x22]) >> 3 & 1) == 0) {
              iVar1 = param_1[0x30];
            }
            else {
              iVar1 = -(uint)(pcVar3 != (char *)0x0);
            }
            FUN_00106770(*(undefined8 *)(param_1 + 0x18),iVar1);
            param_1[8] = 0;
            param_1[9] = 0;
            param_1[10] = 0;
            param_1[0xb] = 0;
            param_1[6] = -1;
            param_1[0xc] = 0;
            param_1[0xd] = 0;
            param_1[0xe] = 0;
            param_1[0xf] = 0;
            param_1[0x10] = 0;
            param_1[0x11] = 0;
            param_1[0x12] = 0;
            param_1[0x13] = 0;
            param_1[0x14] = 0;
            param_1[0x15] = 0;
            param_1[0x16] = 0;
            param_1[0x17] = 0;
            param_1[0x18] = 0;
            param_1[0x19] = 0;
            param_1[0x2d] = 1;
          }
        }
LAB_001030c8:
        if (*(long *)(param_1 + 10) != 0) {
          if ((((uint)(param_1[0x2c] | param_1[0x22]) >> 3 & 1) == 0) && (1 < param_1[0x30])) {
            fprintf(_stderr,"Chosen output module: %s\n",param2);
          }
          lVar4 = FUN_00106980(param2);
          *(long *)(param_1 + 0x1e) = lVar4;
          if (lVar4 == 0) {
            out123_close(param_1);
            if (((uint)(param_1[0x2c] | param_1[0x22]) >> 3 & 1) != 0) goto LAB_00102f6c;
            pcVar2 = "[src/libout123/libout123.c:%i] error: OOM driver name\n";
            uVar5 = 0x1bb;
            goto LAB_00102f5c;
          }
        }
        param2 = pcVar3;
      }
      free(pcVar2);
      if (*(long *)(param_1 + 10) != 0) {
LAB_00102ed8:
        param_1[0x2b] = 1;
        return 0;
      }
      if (((uint)(param_1[0x2c] | param_1[0x22]) >> 3 & 1) == 0) {
        if (param_3 == (char *)0x0) {
          param_3 = "<default>";
        }
        fprintf(_stderr,
                "[src/libout123/libout123.c:%i] error: Found no driver out of [%s] working with device %s.\n"
                ,0x1c7,param_2,param_3);
      }
      if (*param_1 != 0) {
        return 0xffffffff;
      }
      iVar1 = 3;
      goto LAB_00102f70;
    }
    out123_close(param_1);
    if (((uint)(param_1[0x2c] | param_1[0x22]) >> 3 & 1) == 0) {
      pcVar2 = "[src/libout123/libout123.c:%i] error: OOM driver names\n";
      uVar5 = 0x1a8;
LAB_00102f5c:
      fprintf(_stderr,pcVar2,uVar5);
    }
  }
  else {
    lVar4 = FUN_00106980(param_3);
    *(long *)(param_1 + 0x20) = lVar4;
    if (lVar4 != 0) goto LAB_00102ef8;
    if (((uint)(param_1[0x2c] | param_1[0x22]) >> 3 & 1) == 0) {
      pcVar2 = "[src/libout123/libout123.c:%i] error: OOM device name copy\n";
      uVar5 = 0x1a1;
      goto LAB_00102f5c;
    }
  }
LAB_00102f6c:
  iVar1 = 1;
LAB_00102f70:
  *param_1 = iVar1;
  return 0xffffffff;
}

