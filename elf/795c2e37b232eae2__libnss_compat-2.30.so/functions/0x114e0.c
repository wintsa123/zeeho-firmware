// 功能：实现 _nss_compat_getgrgid_r：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_00010da8、__pthread_mutex_unlock、FUN_00010e2c、fgetpos，操作全局量 DAT_000251ac、DAT_00025194，根据条件分支处理，包含循环遍历。
// 名称：_nss_compat_getgrgid_r
// 地址：0x114e0
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int _nss_compat_getgrgid_r
              (int param_1,undefined4 *param_2,char *param_3,uint param_4,undefined4 *param_5)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  ushort **ppuVar5;
  byte *pbVar6;
  int iVar7;
  size_t __n;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  char *__s;
  undefined4 *puVar11;
  undefined1 local_68 [12];
  undefined1 *local_5c;
  int local_58;
  undefined4 *local_54;
  fpos_t fStack_4c;
  undefined4 local_40;
  undefined4 uStack_3c;
  FILE *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_40 = 1;
  uStack_3c = 1;
  local_38 = (FILE *)0x0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_58 = param_1;
  local_54 = param_2;
  __pthread_mutex_lock(&DAT_000251ac);
  if (DAT_00025194 == 0) {
    FUN_00010da8();
  }
  __pthread_mutex_unlock(&DAT_000251ac);
  iVar3 = FUN_00010e2c(&local_40,0);
  if (iVar3 == 1) {
    pcVar10 = param_3 + (param_4 - 1);
    puVar11 = (undefined4 *)local_68;
LAB_00011568:
    do {
      do {
        do {
          if (param_4 < 3) goto LAB_000115fc;
          fgetpos(local_38,&fStack_4c);
          *pcVar10 = -1;
          pbVar4 = (byte *)fgets_unlocked(param_3,param_4,local_38);
          if (pbVar4 == (byte *)0x0) {
            if (local_38->_flags << 0x1b < 0) goto LAB_0001163c;
            goto LAB_000115f6;
          }
          if (*pcVar10 != -1) goto LAB_000115f6;
          *pcVar10 = '\0';
          ppuVar5 = __ctype_b_loc();
          do {
            pbVar6 = pbVar4;
            uVar9 = (uint)*pbVar6;
            pbVar4 = pbVar6 + 1;
          } while ((int)((uint)(*ppuVar5)[uVar9] << 0x12) < 0);
        } while (uVar9 == 0x23 || uVar9 == 0);
        *puVar11 = param_5;
        iVar7 = _nss_files_parse_grent(pbVar6,local_54,param_3,param_4);
      } while (iVar7 == 0);
      if (iVar7 == -1) {
LAB_000115f6:
        fsetpos(local_38,&fStack_4c);
LAB_000115fc:
        iVar3 = -2;
        *param_5 = 0x22;
        break;
      }
      __s = (char *)*local_54;
      cVar1 = *__s;
      if ((cVar1 - 0x2bU & 0xfd) == 0) {
        if (cVar1 == '-') {
          if (__s[1] != '\0') {
            FUN_00010ef4(__s + 1,&local_40);
          }
        }
        else if (cVar1 == '+') {
          if (__s[1] == '\0') {
            if (DAT_000251a0 == (code *)0x0) {
              iVar3 = -1;
            }
            else {
              *puVar11 = param_5;
              iVar3 = (*DAT_000251a0)(local_58,local_54,param_3,param_4);
              if (iVar3 == 2) {
LAB_0001163c:
                iVar3 = 0;
              }
            }
            break;
          }
          local_5c = (undefined1 *)puVar11;
          __n = strlen(__s);
          iVar7 = -(__n + 7 & 0xfffffff8);
          memcpy((void *)((int)puVar11 + iVar7 + 8),__s + 1,__n);
          *(uint *)((int)puVar11 + iVar7) = param_4;
          *(undefined4 **)((int)puVar11 + iVar7 + 4) = param_5;
          puVar2 = local_54;
          iVar8 = FUN_00010f88(__s + 1,local_54,&local_40,param_3);
          FUN_00010ef4((void *)((int)puVar11 + iVar7 + 8),&local_40);
          if ((iVar8 == 1) && (local_58 == puVar2[2])) {
            iVar3 = 1;
            break;
          }
          puVar11 = (undefined4 *)local_5c;
        }
        goto LAB_00011568;
      }
    } while (local_58 != local_54[2]);
  }
  FUN_00010d7c(&local_40);
  return iVar3;
}
