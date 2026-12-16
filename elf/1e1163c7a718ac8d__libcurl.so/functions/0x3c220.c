// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、inet_pton、strchr、memcpy、memcmp，操作全局量 LAB_0003c388、LAB_0003c336，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c220
// 地址：0x3c220
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 FUN_0003c220(char *param_1,char *param_2,undefined1 *param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  size_t __n;
  char cVar6;
  size_t __n_00;
  int iVar7;
  uint *local_158;
  uint local_154;
  uint *local_150;
  size_t local_14c;
  uint local_148 [4];
  uint local_138 [4];
  char acStack_128 [128];
  char acStack_a8 [132];

  *param_3 = 0;
  if (((param_1 != (char *)0x0) && (param_2 != (char *)0x0 && *param_1 != '\0')) &&
     (cVar6 = *param_2, cVar6 != '\0')) {
    if ((cVar6 == '*') && (param_2[1] == '\0')) {
      return 1;
    }
    if (*param_1 != '[') {
      __n_00 = strlen(param_1);
      iVar7 = inet_pton(2,param_1,acStack_a8);
      if (iVar7 == 1) {
        iVar7 = 1;
      }
      else {
        iVar7 = 0;
        if (param_1[__n_00 - 1] == '.') {
          __n_00 = __n_00 - 1;
        }
      }
      cVar6 = *param_2;
      pcVar1 = param_2;
      goto joined_r0x0003c2c4;
    }
    pcVar1 = strchr(param_1,0x5d);
    if (pcVar1 != (char *)0x0) {
      pcVar5 = param_1 + 1;
      __n_00 = (int)pcVar1 - (int)pcVar5;
      if (__n_00 < 0x80) {
        param_1 = acStack_128;
        iVar7 = 2;
        memcpy(param_1,pcVar5,__n_00);
        param_1[__n_00] = '\0';
        do {
          while (cVar6 == '\t' || cVar6 == ' ') {
            param_2 = param_2 + 1;
            cVar6 = *param_2;
            pcVar1 = param_2;
            if (cVar6 == '\0') {
LAB_0003c388:
              cVar6 = *pcVar1;
              if (cVar6 != ',') goto LAB_0003c336;
              do {
                pcVar1 = pcVar1 + 1;
                cVar6 = *pcVar1;
              } while (cVar6 == ',');
joined_r0x0003c2c4:
              param_2 = pcVar1;
              if (cVar6 == '\0') {
                return 0;
              }
            }
          }
          __n = 0;
          cVar4 = *param_2;
          pcVar1 = param_2;
          if (cVar4 == '\0') goto LAB_0003c388;
          do {
            if (cVar4 == ',' || (cVar4 == ' ' || cVar4 == '\t')) {
              if (__n != 0) goto LAB_0003c33e;
              goto LAB_0003c310;
            }
            pcVar1 = pcVar1 + 1;
            cVar4 = *pcVar1;
            __n = __n + 1;
          } while (cVar4 != '\0');
          if (__n == 0) goto LAB_0003c388;
LAB_0003c33e:
          if (iVar7 - 1U < 2) {
            if (__n < 0x80) {
              memcpy(acStack_a8,param_2,__n);
              acStack_a8[__n] = '\0';
              pcVar5 = strchr(acStack_a8,0x2f);
              if (pcVar5 == (char *)0x0) {
                if (iVar7 != 2) {
                  local_154 = 0;
LAB_0003c3fe:
                  local_138[0] = 0;
                  local_150 = local_138;
                  local_158 = local_148;
                  local_148[0] = local_138[0];
                  iVar3 = inet_pton(2,param_1,local_158);
                  if ((iVar3 == 1) && (iVar3 = inet_pton(2,acStack_a8,local_150), iVar3 == 1)) {
                    if ((local_154 & 0xffffffdf) == 0) {
                      if (local_148[0] == local_138[0]) {
                        return 1;
                      }
                    }
                    else {
                      uVar2 = local_138[0] ^ local_148[0];
                      if ((-1 << (0x20 - local_154 & 0xff) &
                          (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8
                          | uVar2 >> 0x18)) == 0) {
                        return 1;
                      }
                    }
                  }
                  goto LAB_0003c310;
                }
LAB_0003c47e:
                local_14c = 0x10;
                local_154 = 0;
LAB_0003c48a:
                iVar3 = inet_pton(10,param_1,local_148);
                if (iVar3 != 1) goto LAB_0003c310;
                iVar3 = inet_pton(10,acStack_a8,local_138);
                if (((iVar3 != 1) || (0x10 < local_14c)) ||
                   ((local_154 != 0 && local_14c == 0x10 ||
                    ((local_14c != 0 && (iVar3 = memcmp(local_148,local_138,local_14c), iVar3 != 0))
                    )))) goto LAB_0003c310;
                if (local_154 == 0) {
                  return 1;
                }
                uVar2 = (uint)(*(byte *)((int)local_148 + local_14c) ^
                              *(byte *)((int)local_138 + local_14c)) &
                        0xff << (8 - local_154 & 0xff);
                goto joined_r0x0003c50c;
              }
              local_154 = strtol(pcVar5 + 1,(char **)0x0,10);
              *pcVar5 = '\0';
              if (iVar7 == 2) {
                if (local_154 == 0) goto LAB_0003c47e;
                local_14c = local_154 >> 3;
                local_154 = local_154 & 7;
                goto LAB_0003c48a;
              }
              local_148[0] = 0;
              local_138[0] = 0;
              if (local_154 < 0x21) goto LAB_0003c3fe;
            }
          }
          else {
            uVar2 = __n - 1;
            if (param_2[uVar2] == '.') {
              if (uVar2 != 0) {
                __n = uVar2;
                goto LAB_0003c350;
              }
            }
            else {
LAB_0003c350:
              uVar2 = __n;
              if (cVar6 == '.') {
                param_2 = param_2 + 1;
                uVar2 = uVar2 - 1;
              }
            }
            if (uVar2 == __n_00) {
              uVar2 = curl_strnequal(param_2,param_1,__n_00);
            }
            else {
              if ((__n_00 <= uVar2) || ((param_1 + (__n_00 - uVar2))[-1] != '.')) goto LAB_0003c310;
              uVar2 = curl_strnequal(param_2,param_1 + (__n_00 - uVar2),uVar2);
            }
joined_r0x0003c50c:
            if (uVar2 != 0) {
              return 1;
            }
          }
LAB_0003c310:
          cVar6 = *pcVar1;
          if (cVar6 == ' ' || cVar6 == '\t') {
            do {
              pcVar1 = pcVar1 + 1;
              cVar6 = *pcVar1;
            } while (cVar6 == '\t' || cVar6 == ' ');
          }
          if (cVar6 == '\0' || cVar6 == ',') goto LAB_0003c388;
          *param_3 = 1;
          cVar6 = *pcVar1;
LAB_0003c336:
          param_2 = pcVar1;
        } while (cVar6 != '\0');
      }
    }
  }
  return 0;
}
