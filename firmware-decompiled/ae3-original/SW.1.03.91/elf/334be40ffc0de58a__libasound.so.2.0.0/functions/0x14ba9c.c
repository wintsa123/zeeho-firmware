// 功能：功能未能确认；可见对 __ctype_b_loc、snd_ctl_elem_id_set_interface 的调用。
// rea decompile_all
// name: __snd_ctl_ascii_elem_id_parse
// address: 0x14ba9c
// body: available
// range: 0x14ba9c-0x14be7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong __snd_ctl_ascii_elem_id_parse(undefined8 param_1,byte *param_2,undefined8 *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ushort **ppuVar4;
  ulong uVar5;
  undefined8 uVar6;
  byte *pbVar7;
  byte *__s1;
  byte local_40 [64];
  
  ppuVar4 = __ctype_b_loc();
  while (((*ppuVar4)[*param_2] >> 0xd & 1) != 0) {
    param_2 = param_2 + 1;
  }
  if (*param_2 != 0) {
    snd_ctl_elem_id_set_interface(param_1,2);
    __s1 = param_2;
LAB_0014bb00:
    do {
      uVar5 = (ulong)*__s1;
      param_2 = __s1;
      if (*__s1 == 0) goto LAB_0014bb08;
      iVar3 = strncasecmp((char *)__s1,"numid=",6);
      if (iVar3 == 0) {
        param_2 = __s1 + 6;
        iVar3 = atoi((char *)param_2);
        if (iVar3 < 1) {
          fprintf(_stderr,"amixer: Invalid numid %d\n",iVar3);
          break;
        }
        snd_ctl_elem_id_set_numid(param_1,iVar3);
        while (((*ppuVar4)[*param_2] >> 0xb & 1) != 0) {
          param_2 = param_2 + 1;
        }
      }
      else {
        iVar3 = strncasecmp((char *)__s1,"iface=",6);
        if (iVar3 == 0) {
          param_2 = __s1 + 6;
          iVar3 = strncasecmp((char *)param_2,"card",4);
          if (iVar3 == 0) {
            snd_ctl_elem_id_set_interface(param_1,0);
            param_2 = __s1 + 10;
          }
          else {
            iVar3 = strncasecmp((char *)param_2,"mixer",5);
            if (iVar3 == 0) {
              uVar6 = 2;
LAB_0014bc10:
              snd_ctl_elem_id_set_interface(param_1,uVar6);
              param_2 = __s1 + 0xb;
            }
            else {
              iVar3 = strncasecmp((char *)param_2,"pcm",3);
              if (iVar3 == 0) {
                snd_ctl_elem_id_set_interface(param_1,3);
                param_2 = __s1 + 9;
              }
              else {
                iVar3 = strncasecmp((char *)param_2,"rawmidi",7);
                if (iVar3 == 0) {
                  snd_ctl_elem_id_set_interface(param_1,4);
                  param_2 = __s1 + 0xd;
                }
                else {
                  iVar3 = strncasecmp((char *)param_2,"timer",5);
                  if (iVar3 == 0) {
                    uVar6 = 5;
                    goto LAB_0014bc10;
                  }
                  iVar3 = strncasecmp((char *)param_2,"sequencer",9);
                  if (iVar3 != 0) break;
                  snd_ctl_elem_id_set_interface(param_1,6);
                  param_2 = __s1 + 0xf;
                }
              }
            }
          }
        }
        else {
          iVar3 = strncasecmp((char *)__s1,"name=",5);
          if (iVar3 == 0) {
            bVar1 = __s1[5];
            pbVar7 = local_40;
            if (bVar1 == 0x27 || bVar1 == 0x22) {
              iVar3 = 0;
              for (param_2 = __s1 + 6; bVar2 = *param_2, bVar2 != 0; param_2 = param_2 + 1) {
                if (bVar1 == bVar2) goto LAB_0014bd3c;
                if (iVar3 < 0x40) {
                  *pbVar7 = bVar2;
                  iVar3 = iVar3 + 1;
                  pbVar7 = pbVar7 + 1;
                }
              }
              if (bVar1 == 0) {
LAB_0014bd3c:
                param_2 = param_2 + 1;
              }
            }
            else {
              iVar3 = 0;
              for (param_2 = __s1 + 5; bVar1 = *param_2, bVar1 != 0x2c && bVar1 != 0;
                  param_2 = param_2 + 1) {
                if (iVar3 < 0x40) {
                  *pbVar7 = bVar1;
                  iVar3 = iVar3 + 1;
                  pbVar7 = pbVar7 + 1;
                }
              }
            }
            *pbVar7 = 0;
            snd_ctl_elem_id_set_name(param_1,local_40);
          }
          else {
            iVar3 = strncasecmp((char *)__s1,"index=",6);
            if (iVar3 == 0) {
              param_2 = __s1 + 6;
              iVar3 = atoi((char *)param_2);
              snd_ctl_elem_id_set_index(param_1,iVar3);
              while (((*ppuVar4)[*param_2] >> 0xb & 1) != 0) {
                param_2 = param_2 + 1;
              }
            }
            else {
              iVar3 = strncasecmp((char *)__s1,"device=",7);
              if (iVar3 == 0) {
                param_2 = __s1 + 7;
                iVar3 = atoi((char *)param_2);
                snd_ctl_elem_id_set_device(param_1,iVar3);
                while (((*ppuVar4)[*param_2] >> 0xb & 1) != 0) {
                  param_2 = param_2 + 1;
                }
              }
              else {
                iVar3 = strncasecmp((char *)__s1,"subdevice=",10);
                if (iVar3 == 0) {
                  param_2 = __s1 + 10;
                  iVar3 = atoi((char *)param_2);
                  snd_ctl_elem_id_set_subdevice(param_1,iVar3);
                  while (((*ppuVar4)[*param_2] >> 0xb & 1) != 0) {
                    param_2 = param_2 + 1;
                  }
                }
              }
            }
          }
        }
      }
      bVar1 = *param_2;
      if (bVar1 == 0x2c) {
        __s1 = param_2 + 1;
        goto LAB_0014bb00;
      }
      if ((param_3 != (undefined8 *)0x0) && (((*ppuVar4)[bVar1] >> 0xd & 1) != 0)) {
        uVar5 = 0;
        goto LAB_0014be78;
      }
      __s1 = param_2;
    } while (bVar1 == 0);
  }
  uVar5 = 0xffffffea;
LAB_0014bb08:
  if (param_3 != (undefined8 *)0x0) {
LAB_0014be78:
    *param_3 = param_2;
  }
  return uVar5;
}

