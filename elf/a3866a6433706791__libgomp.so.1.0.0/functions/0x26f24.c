// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 free、sprintf、fopen、__getdelim、memset，使用字符串 "core"，并访问全局量 DAT_00042494，根据条件分支处理。
// 名称：FUN_00026f24
// 地址：0x26f24
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00026f24(int param_1,int param_2,uint param_3,int param_4,char *param_5,undefined1 param_6)

{
  char cVar1;
  FILE *__stream;
  __ssize_t _Var2;
  int *piVar3;
  char *__nptr;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  char *param3;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint param2;
  uint uVar10;
  bool bVar11;
  void *local_54;
  char *local_34;
  size_t sStack_30;
  char *local_2c [2];

  param2 = 0;
  local_34 = (char *)0x0;
  sStack_30 = 0;
  uVar7 = DAT_00042494 << 3;
  if (uVar7 == 0) {
    free((void *)0x0);
    return;
  }
  param3 = "core";
  if (param_2 != 3) {
    param3 = "thread";
  }
  do {
    if (param_3 <= DAT_00042460) break;
    if (param2 >> 3 < DAT_00042494) {
      uVar8 = param2 & 0x1f;
      uVar10 = param2 >> 5;
      if ((int)((*(uint *)(param_4 + uVar10 * 4) >> uVar8) << 0x1f) < 0) {
        sprintf(param_5 + 0x1b,"%lu/topology/%s_siblings_list",param2,param3);
        __stream = fopen(param_5,"r");
        if (__stream == (FILE *)0x0) {
          if (param2 >> 3 < DAT_00042494) {
            *(uint *)(param_4 + uVar10 * 4) = *(uint *)(param_4 + uVar10 * 4) & ~(1 << uVar8);
          }
        }
        else {
          _Var2 = __getdelim(&local_34,&sStack_30,10,__stream);
          if (0 < _Var2) {
            local_2c[0] = local_34;
            local_54 = *(void **)(DAT_0004243c + DAT_00042460 * 4);
            if (param_2 == param_1) {
              memset(local_54,0,DAT_00042494);
              if (*local_2c[0] != '\0' && *local_2c[0] != '\n') goto LAB_0002702c;
LAB_000271a8:
              if ((DAT_00042494 <= param2 >> 3) ||
                 (uVar9 = *(uint *)(param_4 + uVar10 * 4), -1 < (int)((uVar9 >> uVar8) << 0x1f))) {
                DAT_00042460 = DAT_00042460 + 1;
                goto LAB_0002711e;
              }
            }
            else {
              if (!(*local_34 == '\n' || *local_34 == '\0')) {
LAB_0002702c:
                __nptr = local_2c[0];
                piVar3 = __errno_location();
                do {
                  *piVar3 = 0;
                  uVar4 = strtoul(__nptr,local_2c,10);
                  if (*piVar3 != 0) break;
                  if (*local_2c[0] == '-') {
                    uVar6 = strtoul(local_2c[0] + 1,local_2c,10);
                    bVar11 = uVar4 == uVar6;
                    if (uVar4 <= uVar6) {
                      bVar11 = *piVar3 == 0;
                    }
                    if (!bVar11) break;
                  }
                  else {
                    uVar6 = uVar4;
                  }
                  do {
                    if (uVar4 >> 3 < DAT_00042494) {
                      uVar9 = uVar4 >> 5;
                      if ((int)((*(uint *)(param_4 + uVar9 * 4) >> (uVar4 & 0x1f)) << 0x1f) < 0) {
                        if (param_1 < param_2 && param_2 == 3) {
                          FUN_00026f24(param_1,2,param_3,param_4,param_5,param_6);
                        }
                        else {
                          if (param_1 == 1) {
                            local_54 = *(void **)(DAT_0004243c + DAT_00042460 * 4);
                            memset(local_54,0,DAT_00042494);
                          }
                          iVar5 = FUN_00026e7c(local_54,uVar4,1,0,1);
                          if (iVar5 != 0) {
                            if (uVar4 >> 3 < DAT_00042494) {
                              *(uint *)(param_4 + uVar9 * 4) =
                                   *(uint *)(param_4 + uVar9 * 4) & ~(1 << (uVar4 & 0x1f));
                            }
                            if (param_1 == 1) {
                              DAT_00042460 = DAT_00042460 + 1;
                            }
                          }
                        }
                      }
                    }
                    uVar4 = uVar4 + 1;
                  } while (uVar4 <= uVar6);
                  cVar1 = *local_2c[0];
                  if (cVar1 == ',') {
                    cVar1 = local_2c[0][1];
                    local_2c[0] = local_2c[0] + 1;
                  }
                  __nptr = local_2c[0];
                } while (cVar1 != '\0' && cVar1 != '\n');
                if (param_2 == param_1) goto LAB_000271a8;
              }
LAB_0002711e:
              if (DAT_00042494 <= param2 >> 3) goto LAB_00026fcc;
              uVar9 = *(uint *)(param_4 + uVar10 * 4);
            }
            *(uint *)(param_4 + uVar10 * 4) = uVar9 & ~(1 << uVar8);
          }
LAB_00026fcc:
          fclose(__stream);
        }
      }
    }
    param2 = param2 + 1;
  } while (uVar7 != param2);
  free(local_34);
  return;
}
