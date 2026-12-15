// 功能：功能未能确认；可见对 __dcgettext、fputs 的调用。
// rea decompile_all
// name: nis_print_directory
// address: 0x107178
// body: available
// range: 0x107178-0x10758b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "zotypes": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nis_print_directory(directory_obj *__dirobj)

{
  uint32_t uVar1;
  char *pcVar2;
  undefined8 uVar3;
  nis_server *pnVar4;
  oar_mask *poVar5;
  endpoint *peVar6;
  uint param1;
  uint uVar7;
  
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Name : `%s\'\n",5);
  printf(pcVar2,__dirobj->do_name);
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Type : %s\n",5);
  uVar3 = FUN_00106f28(__dirobj->do_type);
  printf(pcVar2,uVar3);
  pnVar4 = (__dirobj->do_servers).do_servers_val;
  if ((__dirobj->do_servers).do_servers_len != 0) {
    uVar7 = 0;
    do {
      if (uVar7 == 0) {
        pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Master Server :\n",5);
        fputs(pcVar2,_stdout);
      }
      else {
        pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Replicate :\n",5);
        fputs(pcVar2,_stdout);
      }
      pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"\tName       : %s\n",5);
      printf(pcVar2,pnVar4->name);
      pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"\tPublic Key : ",5);
      fputs(pcVar2,_stdout);
      uVar1 = pnVar4->key_type;
      if (uVar1 == 1) {
        pcVar2 = "Diffie-Hellmann (%d bits)\n";
LAB_00107404:
        pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,pcVar2,5);
        printf(pcVar2,(ulong)((pnVar4->pkey).n_len * 4 - 4));
      }
      else if (uVar1 == 0) {
        pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"None.\n",5);
        fputs(pcVar2,_stdout);
      }
      else {
        if (uVar1 == 2) {
          pcVar2 = "RSA (%d bits)\n";
          goto LAB_00107404;
        }
        if (uVar1 == 3) {
          pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Kerberos.\n",5);
          fputs(pcVar2,_stdout);
        }
        else {
          pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Unknown (type = %d, bits = %d)\n",5);
          printf(pcVar2,(ulong)pnVar4->key_type,(ulong)((pnVar4->pkey).n_len * 4 - 4));
        }
      }
      if ((pnVar4->ep).ep_len != 0) {
        peVar6 = (pnVar4->ep).ep_val;
        pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"\tUniversal addresses (%u)\n",5);
        printf(pcVar2,(ulong)(pnVar4->ep).ep_len);
        if ((pnVar4->ep).ep_len != 0) {
          param1 = 0;
          do {
            param1 = param1 + 1;
            printf("\t[%d] - ",param1);
            if ((peVar6->proto == (char *)0x0) || (*peVar6->proto == '\0')) {
              printf("-, ");
            }
            else {
              printf("%s, ");
            }
            if ((peVar6->family == (char *)0x0) || (*peVar6->family == '\0')) {
              printf("-, ");
            }
            else {
              printf("%s, ");
            }
            pcVar2 = peVar6->uaddr;
            if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
              fwrite(&DAT_0010f6f0,1,2,_stdout);
            }
            else {
              puts(pcVar2);
            }
            peVar6 = peVar6 + 1;
          } while (param1 < (pnVar4->ep).ep_len);
        }
      }
      uVar7 = uVar7 + 1;
      pnVar4 = pnVar4 + 1;
    } while (uVar7 < (__dirobj->do_servers).do_servers_len);
  }
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Time to live : ",5);
  fputs(pcVar2,_stdout);
  uVar7 = __dirobj->do_ttl % 0xe10;
  printf("%u:%u:%u\n",__dirobj->do_ttl / 0xe10,uVar7 / 0x3c,uVar7 % 0x3c);
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Default Access rights :\n",5);
  fputs(pcVar2,_stdout);
  if ((__dirobj->do_armask).do_armask_len != 0) {
    uVar7 = 0;
    poVar5 = (__dirobj->do_armask).do_armask_val;
    do {
      uVar7 = uVar7 + 1;
      nis_print_rights(poVar5->oa_rights);
      pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"\tType         : %s\n",5);
      uVar3 = FUN_00106f28(poVar5->oa_otype);
      printf(pcVar2,uVar3);
      pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"\tAccess rights: ",5);
      fputs(pcVar2,_stdout);
      nis_print_rights(poVar5->oa_rights);
      fputc(10,_stdout);
      poVar5 = poVar5 + 1;
    } while (uVar7 < (__dirobj->do_armask).do_armask_len);
  }
  return;
}

