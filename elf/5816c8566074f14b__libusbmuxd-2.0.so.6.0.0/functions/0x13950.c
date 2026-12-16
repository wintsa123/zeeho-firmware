// 功能：实现 usbmuxd_get_device：查询、读取或获取所需数据；调用 usbmuxd_get_device_list、strcmp、stpncpy、memcpy、free，操作全局量 LAB_000139b6、LAB_000139d4，根据条件分支处理，包含循环遍历。
// 名称：usbmuxd_get_device
// 地址：0x13950
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 usbmuxd_get_device(char *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  int *__ptr;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  bool bVar8;
  int *local_2c [2];

  piVar6 = (int *)0x0;
  local_2c[0] = (int *)0x0;
  if (param_2 == (int *)0x0) {
    uVar7 = 0xffffffea;
  }
  else {
    iVar2 = usbmuxd_get_device_list(local_2c);
    __ptr = local_2c[0];
    if (iVar2 < 0) {
      uVar7 = 0xffffffed;
    }
    else {
      if (param_3 == 0) {
        param_3 = 2;
      }
      if (*local_2c[0] == 0) {
        uVar7 = 0;
      }
      else {
        piVar5 = (int *)0x0;
        piVar4 = local_2c[0];
        do {
          if (param_1 == (char *)0x0) {
            if (((param_3 & 2) == 0) || (piVar4[0xd] != 1)) {
              if (((param_3 & 4) == 0) || (piVar4[0xd] != 2)) goto LAB_000139b6;
              piVar5 = piVar4;
              if (piVar6 == (int *)0x0) goto LAB_000139d4;
            }
            else {
              piVar6 = piVar4;
              if (piVar5 == (int *)0x0) {
                bVar8 = false;
                break;
              }
            }
LAB_00013a38:
            piVar4 = piVar5;
            if ((param_3 & 8) == 0) {
              piVar4 = piVar6;
            }
            goto LAB_000139d4;
          }
          iVar2 = strcmp(param_1,(char *)(piVar4 + 2));
          if (iVar2 == 0) {
            if (((param_3 & 2) == 0) || (piVar4[0xd] != 1)) {
              if (((param_3 & 4) != 0) && (piVar4[0xd] == 2)) {
                piVar5 = piVar4;
              }
            }
            else {
              piVar6 = piVar4;
            }
          }
LAB_000139b6:
          bVar8 = piVar5 != (int *)0x0;
          if (piVar6 != (int *)0x0 && piVar5 != (int *)0x0) goto LAB_00013a38;
          piVar1 = piVar4 + 0x41;
          piVar4 = piVar4 + 0x41;
        } while (*piVar1 != 0);
        piVar4 = piVar5;
        if ((bVar8) || (piVar4 = piVar6, piVar6 != (int *)0x0)) {
LAB_000139d4:
          iVar2 = piVar4[1];
          uVar7 = 1;
          *param_2 = *piVar4;
          param_2[1] = iVar2;
          pcVar3 = stpncpy((char *)(param_2 + 2),(char *)(piVar4 + 2),0x2b);
          *pcVar3 = '\0';
          param_2[0xd] = piVar4[0xd];
          memcpy(param_2 + 0xe,piVar4 + 0xe,200);
          *(char *)(param_2 + 0x40) = (char)piVar4[0x40];
        }
        else {
          uVar7 = 0;
        }
      }
      free(__ptr);
    }
  }
  return uVar7;
}
