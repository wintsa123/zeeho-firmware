// 功能：实现 _nss_compat_getspnam_r：处理相关业务逻辑；调用 memset、__pthread_mutex_lock、FUN_000128b8、__pthread_mutex_unlock、FUN_000127c8，操作全局量 DAT_00025208、DAT_000251f8，根据条件分支处理，包含循环遍历。
// 名称：_nss_compat_getspnam_r
// 地址：0x131a4
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int _nss_compat_getspnam_r
              (char *param_1,undefined4 *param_2,char *param_3,uint param_4,undefined4 *param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  ushort **ppuVar5;
  byte *pbVar6;
  int iVar7;
  char *__s1;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  fpos_t fStack_9c;
  undefined1 uStack_90;
  undefined1 local_8f;
  undefined4 local_8c;
  FILE *local_88;

  memset(&uStack_90,0,0x68);
  local_8f = 1;
  local_8c = 1;
  iVar7 = 0;
  if ((*param_1 - 0x2bU & 0xfd) != 0) {
    __pthread_mutex_lock(&DAT_00025208);
    if (DAT_000251f8 == 0) {
      FUN_000128b8();
    }
    __pthread_mutex_unlock(&DAT_00025208);
    iVar3 = FUN_000127c8(&uStack_90,0);
    iVar7 = iVar3;
    if (iVar3 == 1) {
      pcVar10 = param_3 + (param_4 - 1);
LAB_0001322e:
      do {
        do {
          do {
            if (param_4 < 3) goto LAB_000132c0;
            fgetpos(local_88,&fStack_9c);
            *pcVar10 = -1;
            pbVar4 = (byte *)fgets_unlocked(param_3,param_4,local_88);
            if (pbVar4 == (byte *)0x0) {
              if (-1 < local_88->_flags << 0x1b) goto LAB_000132ba;
              goto LAB_000132ee;
            }
            if (*pcVar10 != -1) goto LAB_000132ba;
            *pcVar10 = '\0';
            ppuVar5 = __ctype_b_loc();
            do {
              pbVar6 = pbVar4;
              uVar9 = (uint)*pbVar6;
              pbVar4 = pbVar6 + 1;
            } while ((int)((uint)(*ppuVar5)[uVar9] << 0x12) < 0);
          } while (uVar9 == 0x23 || uVar9 == 0);
          iVar7 = _nss_files_parse_spent(pbVar6,param_2,param_3,param_4,param_5);
        } while (iVar7 == 0);
        if (iVar7 == -1) {
LAB_000132ba:
          fsetpos(local_88,&fStack_9c);
LAB_000132c0:
          iVar7 = -2;
          *param_5 = 0x22;
          break;
        }
        __s1 = (char *)*param_2;
        cVar1 = *__s1;
        if ((cVar1 - 0x2bU & 0xfd) == 0) {
          if (cVar1 == '-') {
            if (__s1[1] == 0x40) {
              if ((__s1[2] == '\0') ||
                 (iVar7 = innetgr(__s1 + 2,(char *)0x0,param_1,(char *)0x0), iVar7 == 0))
              goto LAB_0001322e;
            }
            else if (((__s1[1] & 0xbfU) == 0) || (iVar7 = strcmp(__s1 + 1,param_1), iVar7 != 0))
            goto LAB_0001322e;
          }
          else {
            if (cVar1 != '+') goto LAB_0001322e;
            bVar2 = __s1[1];
            if (bVar2 == 0x40) {
              if (((__s1[2] != '\0') &&
                  (iVar7 = innetgr(__s1 + 2,(char *)0x0,param_1,(char *)0x0), iVar7 != 0)) &&
                 (iVar7 = FUN_000129f8(param_1,param_2,&uStack_90,param_3,param_4,param_5),
                 iVar7 != 2)) break;
              goto LAB_0001322e;
            }
            if ((bVar2 & 0xbf) == 0) {
              if (bVar2 != 0) goto LAB_0001322e;
              iVar7 = FUN_000129f8(param_1,param_2,&uStack_90,param_3,param_4,param_5);
              if (iVar7 == 1) break;
            }
            else {
              iVar7 = strcmp(param_1,__s1 + 1);
              if (iVar7 != 0) goto LAB_0001322e;
              iVar7 = FUN_000129f8(param_1,param_2,&uStack_90,param_3,param_4,param_5);
            }
            if (iVar7 != 2) break;
          }
LAB_000132ee:
          iVar7 = 0;
          break;
        }
        iVar8 = strcmp(__s1,param_1);
        iVar7 = iVar3;
      } while (iVar8 != 0);
    }
    FUN_00012864(&uStack_90);
  }
  return iVar7;
}
