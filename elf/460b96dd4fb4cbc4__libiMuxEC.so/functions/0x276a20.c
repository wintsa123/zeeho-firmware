// 功能：功能未能确认；可见对 NCONF_get_string、ERR_clear_error 的调用。
// rea decompile_all
// name: CONF_modules_load
// address: 0x276a20
// body: available
// range: 0x276a20-0x276f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CONF_modules_load(CONF *cnf,char *appname,ulong flags)

{
  char *group;
  _STACK *st;
  int iVar1;
  int iVar2;
  char *pcVar3;
  _STACK *p_Var4;
  void *pvVar5;
  char *pcVar6;
  DSO *dso;
  DSO_FUNC_TYPE pDVar7;
  DSO_FUNC_TYPE pDVar8;
  undefined8 *ptr;
  long *data;
  size_t sVar9;
  code *pcVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  char *local_40;
  int local_20;
  char acStack_10 [16];
  
  if (cnf == (CONF *)0x0) {
    return 1;
  }
  if (appname != (char *)0x0) {
    pcVar3 = NCONF_get_string(cnf,(char *)0x0,appname);
    if (pcVar3 != (char *)0x0) goto LAB_00276a4c;
    if (((uint)flags >> 5 & 1) == 0) goto LAB_00276cf8;
  }
  pcVar3 = NCONF_get_string(cnf,(char *)0x0,"openssl_conf");
  if (pcVar3 == (char *)0x0) {
LAB_00276cf8:
    ERR_clear_error();
    return 1;
  }
LAB_00276a4c:
  p_Var4 = &NCONF_get_section(cnf,pcVar3)->stack;
  if (p_Var4 == (_STACK *)0x0) {
    return 0;
  }
  iVar12 = 0;
  iVar1 = sk_num(p_Var4);
  if (0 < iVar1) {
    do {
      pvVar5 = sk_value(p_Var4,iVar12);
      pcVar3 = *(char **)((long)pvVar5 + 8);
      group = *(char **)((long)pvVar5 + 0x10);
      pcVar6 = strrchr(pcVar3,0x2e);
      if (pcVar6 == (char *)0x0) {
        sVar9 = strlen(pcVar3);
        iVar1 = (int)sVar9;
      }
      else {
        iVar1 = (int)pcVar6 - (int)pcVar3;
      }
      iVar13 = 0;
      do {
        iVar2 = sk_num(DAT_003604e8);
        if (iVar2 <= iVar13) {
          if ((flags & 8) == 0) {
            local_40 = NCONF_get_string(cnf,group,"path");
            if (local_40 == (char *)0x0) {
              ERR_clear_error();
              local_40 = pcVar3;
            }
            dso = DSO_load((DSO *)0x0,local_40,(DSO_METHOD *)0x0,0);
            if (dso == (DSO *)0x0) {
              local_20 = 0x6e;
            }
            else {
              pDVar7 = DSO_bind_func(dso,"OPENSSL_init");
              if (pDVar7 == (DSO_FUNC_TYPE)0x0) {
                local_20 = 0x70;
              }
              else {
                pDVar8 = DSO_bind_func(dso,"OPENSSL_finish");
                if (((DAT_003604e8 == (_STACK *)0x0) &&
                    (DAT_003604e8 = sk_new_null(), DAT_003604e8 == (_STACK *)0x0)) ||
                   (ptr = CRYPTO_malloc(0x30,"conf_mod.c",0x11d), ptr == (undefined8 *)0x0)) {
                  local_20 = 0;
                }
                else {
                  *ptr = dso;
                  pcVar6 = BUF_strdup(pcVar3);
                  ptr[1] = pcVar6;
                  st = DAT_003604e8;
                  if (pcVar6 == (char *)0x0) {
                    CRYPTO_free(ptr);
                    local_20 = 0;
                  }
                  else {
                    ptr[2] = pDVar7;
                    ptr[3] = pDVar8;
                    *(undefined4 *)(ptr + 4) = 0;
                    iVar1 = sk_push(st,ptr);
                    if (iVar1 != 0) {
                      data = CRYPTO_malloc(0x28,"conf_mod.c",0x158);
                      goto joined_r0x00276d28;
                    }
                    CRYPTO_free(ptr);
                    local_20 = 0;
                  }
                }
              }
              DSO_free(dso);
            }
            ERR_put_error(0xe,0x75,local_20,"conf_mod.c",0x10f);
            ERR_add_error_data(4,"module=",pcVar3,", path=",local_40);
          }
          if ((flags & 4) == 0) {
            ERR_put_error(0xe,0x76,0x71,"conf_mod.c",0xd4);
            ERR_add_error_data(2,"module=",pcVar3);
          }
          goto joined_r0x00276b3c;
        }
        ptr = sk_value(DAT_003604e8,iVar13);
        iVar2 = strncmp((char *)ptr[1],pcVar3,(long)iVar1);
        iVar13 = iVar13 + 1;
      } while (iVar2 != 0);
      data = CRYPTO_malloc(0x28,"conf_mod.c",0x158);
joined_r0x00276d28:
      if (data == (long *)0x0) {
LAB_00276d2c:
        if ((flags & 4) == 0) {
          ERR_put_error(0xe,0x76,0x6d,"conf_mod.c",0xdf);
          BIO_snprintf(acStack_10,0xd,"%-8d",0xffffffff);
          ERR_add_error_data(6,"module=",pcVar3,", value=",group,", retcode=",acStack_10);
        }
joined_r0x00276b3c:
        if ((flags & 1) == 0) {
          return -1;
        }
      }
      else {
        *data = (long)ptr;
        pcVar6 = BUF_strdup(pcVar3);
        data[1] = (long)pcVar6;
        pcVar6 = BUF_strdup(group);
        data[2] = (long)pcVar6;
        pvVar5 = (void *)data[1];
        data[4] = 0;
        if (pcVar6 == (char *)0x0 || pvVar5 == (void *)0x0) {
LAB_00276dc4:
          if (pvVar5 != (void *)0x0) {
            CRYPTO_free(pvVar5);
          }
          if ((void *)data[2] != (void *)0x0) {
            CRYPTO_free((void *)data[2]);
          }
          CRYPTO_free(data);
          goto LAB_00276d2c;
        }
        bVar11 = false;
        if ((code *)ptr[2] != (code *)0x0) {
          iVar1 = (*(code *)ptr[2])(data,cnf);
          if (0 < iVar1) {
            bVar11 = true;
            goto LAB_00276ca8;
          }
          pcVar10 = (code *)ptr[3];
          if (pcVar10 != (code *)0x0) goto LAB_00276db8;
LAB_00276dc0:
          pvVar5 = (void *)data[1];
          goto LAB_00276dc4;
        }
LAB_00276ca8:
        if ((DAT_003604f0 == (_STACK *)0x0) &&
           (DAT_003604f0 = sk_new_null(), DAT_003604f0 == (_STACK *)0x0)) {
          iVar1 = 0x170;
LAB_00276e4c:
          ERR_put_error(0xe,0x73,0x41,"conf_mod.c",iVar1);
          pcVar10 = (code *)ptr[3];
          if (pcVar10 == (code *)0x0 || !bVar11) {
            pvVar5 = (void *)data[1];
            goto LAB_00276dc4;
          }
LAB_00276db8:
          (*pcVar10)(data);
          goto LAB_00276dc0;
        }
        iVar1 = sk_push(DAT_003604f0,data);
        if (iVar1 == 0) {
          iVar1 = 0x176;
          goto LAB_00276e4c;
        }
        *(int *)(ptr + 4) = *(int *)(ptr + 4) + 1;
      }
      iVar12 = iVar12 + 1;
      iVar1 = sk_num(p_Var4);
    } while (iVar12 < iVar1);
  }
  return 1;
}

