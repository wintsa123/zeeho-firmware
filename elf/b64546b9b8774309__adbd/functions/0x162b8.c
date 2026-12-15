// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、strcmp、FUN_00014e54、usleep，使用字符串 "device not found"，并访问全局量 DAT_000e3480，根据条件分支处理。
// 名称：FUN_000162b8
// 地址：0x162b8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_000162b8(int param_1,int param_2,char *param_3,undefined4 *param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  bVar2 = 0;
  do {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = "device not found";
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e3480);
    if ((undefined4 **)DAT_000e229c == &DAT_000e229c) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
LAB_00016382:
      if (param_1 == -1) {
        return (undefined4 *)0x0;
      }
    }
    else {
      puVar5 = (undefined4 *)0x0;
      puVar4 = DAT_000e229c;
      do {
        if (puVar4[0x11] == 5) {
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = "insufficient permissions for device";
          }
        }
        else if (param_3 == (char *)0x0) {
          if (param_2 == 0) {
            if (puVar4[0x13] == 0) {
              if (puVar5 != (undefined4 *)0x0) {
                if (param_4 != (undefined4 *)0x0) {
                  *param_4 = "more than one device";
                  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
                  return (undefined4 *)0x0;
                }
                goto LAB_000164de;
              }
              goto LAB_00016358;
            }
          }
          else if (param_2 == 1) {
            if (puVar4[0x13] == 1) {
              if (puVar5 != (undefined4 *)0x0) {
                if (param_4 != (undefined4 *)0x0) {
                  *param_4 = "more than one emulator";
                  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
                  return (undefined4 *)0x0;
                }
LAB_000164de:
                pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
                return (undefined4 *)0x0;
              }
LAB_00016358:
              puVar5 = puVar4;
            }
          }
          else if (param_2 == 2) {
            if (puVar5 != (undefined4 *)0x0) {
              if (param_4 != (undefined4 *)0x0) {
                *param_4 = "more than one device and emulator";
                pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
                return (undefined4 *)0x0;
              }
              goto LAB_000164de;
            }
            goto LAB_00016358;
          }
        }
        else if (((((char *)puVar4[0x16] != (char *)0x0) &&
                  (iVar3 = strcmp(param_3,(char *)puVar4[0x16]), iVar3 == 0)) ||
                 (((char *)puVar4[0x1a] != (char *)0x0 &&
                  (iVar3 = strcmp(param_3,(char *)puVar4[0x1a]), iVar3 == 0)))) ||
                (((iVar3 = FUN_00014e54(param_3,"product:",puVar4[0x17],0), iVar3 != 0 ||
                  (iVar3 = FUN_00014e54(param_3,"model:",puVar4[0x18],1), iVar3 != 0)) ||
                 (iVar3 = FUN_00014e54(param_3,"device:",puVar4[0x19],0), iVar3 != 0)))) {
          if (puVar5 == (undefined4 *)0x0) goto LAB_00016358;
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = "more than one device";
          }
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
          if (param_1 == -1) {
            return (undefined4 *)0x0;
          }
          bVar2 = 1;
          goto LAB_0001639c;
        }
        puVar4 = (undefined4 *)*puVar4;
      } while ((undefined4 **)puVar4 != &DAT_000e229c);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
      if (puVar5 == (undefined4 *)0x0) goto LAB_00016382;
      if (puVar5[0x11] == 0) {
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = "device offline";
        }
        goto LAB_00016382;
      }
      if ((param_1 == -1) || (puVar5[0x11] == param_1)) {
        if (param_4 == (undefined4 *)0x0) {
          return puVar5;
        }
        *param_4 = 0;
        return puVar5;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = "invalid device state";
      }
    }
    bVar1 = (bool)(bVar2 ^ 1);
    if (param_3 != (char *)0x0) {
      bVar1 = true;
    }
    if (!bVar1) {
      return (undefined4 *)0x0;
    }
LAB_0001639c:
    usleep(1000000);
  } while( true );
}
