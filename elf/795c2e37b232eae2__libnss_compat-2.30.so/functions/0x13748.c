// 功能：实现 _nss_compat_initgroups_dyn：处理相关业务逻辑；调用 __pthread_mutex_lock、__nss_database_lookup2、__nss_lookup_function、__pthread_mutex_unlock、fopen，使用字符串 "group_compat"，并访问全局量 DAT_00025230，根据条件分支处理。
// 名称：_nss_compat_initgroups_dyn
// 地址：0x13748
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4
_nss_compat_initgroups_dyn
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,int *param_7)

{
  char cVar1;
  char *__s;
  uint __n;
  byte *pbVar2;
  ushort **ppuVar3;
  byte *pbVar4;
  int iVar5;
  size_t sVar6;
  int *piVar7;
  uint uVar8;
  char *__s_00;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  fpos_t fStack_460;
  char *local_454 [2];
  undefined4 local_44c;
  undefined1 auStack_448 [4];
  undefined2 local_444;
  undefined1 local_442;
  FILE *local_440;
  undefined1 *local_43c;
  undefined1 *local_438;
  undefined4 uStack_434;
  char *local_430;
  uint local_42c;
  char acStack_428 [1028];

  local_444 = 1;
  local_442 = 0;
  local_440 = (FILE *)0x0;
  local_43c = (undefined1 *)0x0;
  local_438 = (undefined1 *)0x0;
  uStack_434 = 0;
  if (DAT_00025230 == 0) {
    __pthread_mutex_lock(&DAT_00025234);
    if ((DAT_00025230 == 0) &&
       (iVar5 = __nss_database_lookup2("group_compat",0,&DAT_00013bdc,&DAT_00025230), -1 < iVar5)) {
      DAT_00025220 = __nss_lookup_function(DAT_00025230,"initgroups_dyn");
      DAT_0002524c = (code *)__nss_lookup_function(DAT_00025230,"getgrnam_r");
      DAT_00025224 = __nss_lookup_function(DAT_00025230,"getgrgid_r");
      DAT_00025228 = (code *)__nss_lookup_function(DAT_00025230,"setgrent");
      DAT_0002522c = __nss_lookup_function(DAT_00025230,"getgrent_r");
      DAT_00025250 = (code *)__nss_lookup_function(DAT_00025230,"endgrent");
    }
    __pthread_mutex_unlock(&DAT_00025234);
    if (local_43c != (undefined1 *)0x0) {
      local_438 = (undefined1 *)0x1;
      *local_43c = 0x7c;
      local_43c[1] = 0;
      goto LAB_00013782;
    }
  }
  local_438 = (undefined1 *)0x0;
LAB_00013782:
  local_440 = fopen("/etc/group","rme");
  if (local_440 == (FILE *)0x0) {
    piVar7 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*piVar7 == 0xb) {
      uVar10 = 0xfffffffe;
    }
    else {
      uVar10 = 0xffffffff;
    }
    return uVar10;
  }
  local_440->_flags = local_440->_flags | 0x8000;
  local_42c = 0x400;
  local_430 = acStack_428;
  if ((char)local_444 == '\0') goto LAB_000138d6;
  do {
    __n = local_42c;
    __s = local_430;
    pcVar9 = local_430 + (local_42c - 1);
LAB_000137ce:
    do {
      do {
        if (__n < 3) goto LAB_000138b8;
        fgetpos(local_440,&fStack_460);
        *pcVar9 = -1;
        pbVar2 = (byte *)fgets_unlocked(__s,__n,local_440);
        if (pbVar2 == (byte *)0x0) {
          if (-1 < local_440->_flags << 0x1b) {
LAB_000138b2:
            fsetpos(local_440,&fStack_460);
LAB_000138b8:
            *param_7 = 0x22;
            goto LAB_000138be;
          }
          goto LAB_00013906;
        }
        if (*pcVar9 != -1) goto LAB_000138b2;
        *pcVar9 = '\0';
        ppuVar3 = __ctype_b_loc();
        do {
          pbVar4 = pbVar2;
          uVar8 = (uint)*pbVar4;
          pbVar2 = pbVar4 + 1;
        } while ((int)((uint)(*ppuVar3)[uVar8] << 0x12) < 0);
      } while (uVar8 == 0x23 || uVar8 == 0);
      iVar5 = _nss_files_parse_grent(pbVar4,local_454,__s,__n,param_7);
    } while (iVar5 == 0);
    if (iVar5 == -1) goto LAB_000138b2;
    cVar1 = *local_454[0];
    if ((cVar1 - 0x2bU & 0xfd) != 0) {
LAB_00013a90:
      FUN_000134dc(param_1,param_2,param_3,param_4,param_5,param_6,local_44c,auStack_448);
      goto LAB_000138ca;
    }
    if (cVar1 == '-') {
      if ((local_454[0][1] & 0xbfU) != 0) {
        FUN_00013448(local_454[0] + 1,&local_444);
      }
      goto LAB_000137ce;
    }
    if (cVar1 != '+') goto LAB_000137ce;
    if ((local_454[0][1] & 0xbfU) != 0) {
      __s_00 = local_454[0] + 1;
      sVar6 = strlen(__s_00);
      iVar5 = FUN_00013408(__s_00,sVar6,&local_43c);
      if (iVar5 == 0) {
        FUN_00013448(local_454[0] + 1,&local_444);
        if (DAT_0002524c == (code *)0x0) goto LAB_00013906;
        iVar5 = (*DAT_0002524c)(local_454[0] + 1,local_454,__s,__n,param_7);
        if (iVar5 == 1) goto LAB_00013a90;
      }
      goto LAB_000137ce;
    }
    if (local_454[0][1] != 0) goto LAB_000137ce;
    if ((DAT_00025220 == 0) || (DAT_00025224 == 0)) {
      if (DAT_00025228 != (code *)0x0) {
        (*DAT_00025228)(1);
        local_444 = CONCAT11(1,(char)local_444);
      }
      local_442 = 1;
      if (DAT_0002522c == 0) {
LAB_00013906:
        uVar10 = 1;
LAB_00013908:
        if (local_430 != acStack_428) {
          free(local_430);
        }
        if (local_440 != (FILE *)0x0) {
          fclose(local_440);
          local_440 = (FILE *)0x0;
        }
        if (local_43c == (undefined1 *)0x0) {
          local_438 = local_43c;
        }
        else {
          local_438 = (undefined1 *)0x1;
          *local_43c = 0x7c;
          local_43c[1] = 0;
        }
        if ((local_444._1_1_ != '\0') && (DAT_00025250 != (code *)0x0)) {
          (*DAT_00025250)();
        }
        return uVar10;
      }
    }
    local_444 = local_444 & 0xff00;
    iVar5 = FUN_00013534(&local_444,__s,__n,param_1,param_2,param_3,param_4,param_5,param_6,param_7)
    ;
    while( true ) {
      if (iVar5 == -2) {
        if (*param_7 != 0x22) goto LAB_00013906;
LAB_000138be:
        iVar5 = __libc_scratch_buffer_grow(&local_430);
        if (iVar5 == 0) {
          uVar10 = 0xfffffffe;
          goto LAB_00013908;
        }
      }
      else if (iVar5 != 1) goto LAB_00013906;
LAB_000138ca:
      if ((char)local_444 != '\0') break;
LAB_000138d6:
      iVar5 = FUN_00013534(&local_444,local_430,local_42c,param_1,param_2,param_3,param_4,param_5,
                           param_6,param_7);
    }
  } while( true );
}
