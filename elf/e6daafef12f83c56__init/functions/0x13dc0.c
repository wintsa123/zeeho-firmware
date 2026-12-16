// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00013868、strtoul、strcmp、FUN_00014b8c、malloc，使用字符串 "rt"，并访问全局量 LAB_00013ed8，按多分支选择处理路径。
// 名称：FUN_00013dc0
// 地址：0x13dc0
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00013dc0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  size_t __size;
  undefined4 *puVar10;
  undefined4 uVar11;

  if (param_2 == 0) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x10);
  uVar11 = *param_3;
  *(undefined4 *)(iVar8 + 0xac) = 0;
  iVar3 = param_2;
  iVar1 = FUN_00013868(uVar11);
  if (0x2d < iVar1) {
    if (iVar1 == 0x35) {
      if (param_2 == 3) {
        uVar2 = strtoul((char *)param_3[2],(char **)0x0,8);
        *(ulong *)(iVar8 + 0xb0) = uVar2;
        if (uVar2 < 8) {
          pcVar6 = (char *)param_3[1];
          iVar3 = strcmp(pcVar6,"rt");
          if (iVar3 == 0) {
            uVar11 = 1;
          }
          else {
            iVar3 = strcmp(pcVar6,"be");
            if (iVar3 != 0) {
              iVar3 = strcmp(pcVar6,"idle");
              if (iVar3 == 0) {
                *(undefined4 *)(iVar8 + 0xac) = 3;
                return;
              }
              pcVar6 = "ioprio option usage: ioprio <rt|be|idle> <0-7>\n";
              goto LAB_00013ed8;
            }
            uVar11 = 2;
          }
          *(undefined4 *)(iVar8 + 0xac) = uVar11;
          return;
        }
        pcVar6 = "priority value must be range 0 - 7\n";
      }
      else {
        pcVar6 = "ioprio optin usage: ioprio <rt|be|idle> <ioprio 0-7>\n";
      }
      goto LAB_00013ed8;
    }
    if (iVar1 == 0x37) {
      uVar7 = *(uint *)(iVar8 + 0x10) | 0x400;
      goto LAB_00013ef4;
    }
switchD_00013e6c_caseD_2:
    pcVar6 = "invalid option \'%s\'\n";
LAB_00013f74:
    FUN_00014b8c(param_1,pcVar6,uVar11);
    return;
  }
  if (0x18 < iVar1) {
    switch(iVar1) {
    case 0x19:
      uVar7 = *(uint *)(iVar8 + 0x10) | 2;
      goto LAB_00013ef4;
    case 0x1a:
      uVar11 = param_3[1];
      iVar1 = FUN_00013868(uVar11);
      iVar1 = iVar1 * 0xc;
      if ((int)((uint)(byte)(&DAT_0002bc69)[iVar1] << 0x1e) < 0) {
        uVar7 = (uint)(byte)(&DAT_0002bc68)[iVar1];
        if ((int)uVar7 <= param_2 + -1) {
          __size = (param_2 + 4) * 4;
          piVar9 = malloc(__size);
          piVar9[2] = *(int *)(&DAT_0002bc64 + iVar1);
          piVar9[3] = param_2 + -1;
          memcpy(piVar9 + 4,param_3 + 1,__size - 0x14);
          *piVar9 = iVar8 + 0x94;
          piVar9[1] = *(int *)(iVar8 + 0x98);
          **(undefined4 **)(iVar8 + 0x98) = piVar9;
          *(int **)(iVar8 + 0x98) = piVar9;
          return;
        }
        if (uVar7 < 3) {
          pcVar6 = "argument";
        }
        else {
          pcVar6 = "arguments";
        }
        FUN_00014b8c(param_1,"%s requires %d %s\n",uVar11,uVar7 - 1,pcVar6,iVar3);
        return;
      }
      pcVar6 = "invalid command \'%s\'\n";
      goto LAB_00013f74;
    default:
      goto switchD_00013e6c_caseD_2;
    case 0x1f:
      if (param_2 == 2) {
        *(undefined4 *)(iVar8 + 0x60) = param_3[1];
        return;
      }
      pcVar6 = "seclabel option requires a label string\n";
      break;
    case 0x21:
      if (param_2 < 3) {
        pcVar6 = "setenv option requires name and value arguments\n";
        break;
      }
      puVar5 = calloc(1,0xc);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = param_3[1];
        puVar5[2] = param_3[2];
        *puVar5 = *(undefined4 *)(iVar8 + 0x68);
        *(undefined4 **)(iVar8 + 0x68) = puVar5;
        return;
      }
      goto LAB_0001409e;
    case 0x25:
      if (param_2 == 3) {
        pcVar6 = (char *)param_3[1];
        iVar3 = strcasecmp(pcVar6,"SCHED_NORMAL");
        uVar11 = 0;
        if (iVar3 != 0) {
          iVar3 = strcasecmp(pcVar6,"SCHED_OTHER");
          uVar11 = 0;
          if (iVar3 != 0) {
            iVar3 = strcasecmp(pcVar6,"SCHED_BATCH");
            if (iVar3 == 0) {
              uVar11 = 3;
            }
            else {
              iVar3 = strcasecmp(pcVar6,"SCHED_IDEL");
              if (iVar3 == 0) {
                uVar11 = 5;
              }
              else {
                iVar3 = strcasecmp(pcVar6,"SCHED_FIFO");
                if (iVar3 == 0) {
                  uVar11 = 1;
                }
                else {
                  iVar3 = strcasecmp(pcVar6,"SCHED_RR");
                  if (iVar3 == 0) {
                    uVar11 = 2;
                  }
                  else {
                    uVar11 = 0xffffffff;
                  }
                }
              }
            }
          }
        }
        *(undefined4 *)(iVar8 + 0x6c) = uVar11;
        iVar3 = atoi((char *)param_3[2]);
        *(int *)(iVar8 + 0x70) = iVar3;
        return;
      }
      pcVar6 = "setscheduler: option requires policy and priority string\n";
      break;
    case 0x26:
      if (param_2 < 4) {
        pcVar6 = "socket option requires name, type, perm arguments\n";
        break;
      }
      pcVar6 = (char *)param_3[2];
      iVar3 = strcmp(pcVar6,"dgram");
      if (((iVar3 != 0) && (iVar3 = strcmp(pcVar6,"stream"), iVar3 != 0)) &&
         (iVar3 = strcmp(pcVar6,"seqpacket"), iVar3 != 0)) {
        pcVar6 = "socket type must be \'dgram\', \'stream\' or \'seqpacket\'\n";
        break;
      }
      puVar5 = calloc(1,0x18);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = param_3[1];
        puVar5[2] = pcVar6;
        uVar2 = strtoul((char *)param_3[3],(char **)0x0,8);
        puVar5[5] = uVar2;
        if (param_2 != 4) {
          uVar11 = FUN_00014d08(param_3[4]);
          puVar5[3] = uVar11;
          if (param_2 != 5) {
            uVar11 = FUN_00014d08(param_3[5]);
            puVar5[4] = uVar11;
          }
        }
        *puVar5 = *(undefined4 *)(iVar8 + 100);
        *(undefined4 **)(iVar8 + 100) = puVar5;
        return;
      }
LAB_0001409e:
      pcVar6 = "out of memory\n";
      break;
    case 0x2d:
      if (param_2 == 2) {
        uVar11 = FUN_00014d08(param_3[1]);
        *(undefined4 *)(iVar8 + 0x24) = uVar11;
        return;
      }
      pcVar6 = "user option requires a user id\n";
    }
    goto LAB_00013ed8;
  }
  switch(iVar1) {
  case 1:
    goto switchD_00013e6c_caseD_1;
  default:
    goto switchD_00013e6c_caseD_2;
  case 4:
    if (param_2 == 2) {
      *(undefined4 *)(iVar8 + 0xc) = param_3[1];
      return;
    }
    pcVar6 = "class option requires a classname\n";
    goto LAB_00013ed8;
  case 8:
    uVar7 = *(uint *)(iVar8 + 0x10) | 0x10;
    break;
  case 9:
    uVar7 = *(uint *)(iVar8 + 0x10) | 0x20;
    break;
  case 10:
    uVar7 = *(uint *)(iVar8 + 0x10) | 0x81;
    break;
  case 0xf:
    if (1 < param_2) {
      if (param_2 < 0xf) {
        uVar11 = FUN_00014d08(param_3[1]);
        *(undefined4 *)(iVar8 + 0x28) = uVar11;
        puVar5 = (undefined4 *)(iVar8 + 0x2c);
        for (puVar10 = param_3 + 2; puVar10 != param_3 + param_2; puVar10 = puVar10 + 1) {
          uVar11 = FUN_00014d08(*puVar10);
          *puVar5 = uVar11;
          puVar5 = puVar5 + 1;
        }
        *(int *)(iVar8 + 0x5c) = param_2 + -2;
        return;
      }
      uVar11 = 0xc;
      pcVar6 = "group option accepts at most %d supp. groups\n";
      goto LAB_00013f74;
    }
    pcVar6 = "group option requires a group id\n";
    goto LAB_00013ed8;
  case 0x14:
    if (param_2 < 2) {
      pcVar6 = "keycodes option requires atleast one keycode\n";
    }
    else {
      pvVar4 = malloc((param_2 + -1) * 4);
      *(void **)(iVar8 + 0xa0) = pvVar4;
      if (pvVar4 != (void *)0x0) {
        *(int *)(iVar8 + 0xa4) = param_2 + -1;
        piVar9 = (int *)((int)pvVar4 + -4);
        puVar5 = param_3 + 1;
        do {
          puVar10 = puVar5 + 1;
          iVar3 = atoi((char *)*puVar5);
          piVar9 = piVar9 + 1;
          *piVar9 = iVar3;
          puVar5 = puVar10;
        } while (param_3 + param_2 != puVar10);
        return;
      }
      pcVar6 = "could not allocate keycodes\n";
    }
LAB_00013ed8:
    FUN_00014b8c(param_1,pcVar6);
    return;
  }
LAB_00013ef4:
  *(uint *)(iVar8 + 0x10) = uVar7;
switchD_00013e6c_caseD_1:
  return;
}
