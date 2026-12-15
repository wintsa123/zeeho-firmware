// 功能：实现 core_mqtt_setopt：处理相关业务逻辑；调用 FUN_00034758，操作全局量 LAB_000357f0、LAB_00035754，根据条件分支处理，包含循环遍历。
// 名称：core_mqtt_setopt
// 地址：0x356b0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_mqtt_setopt(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  undefined4 extraout_r1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int *local_20;
  uint uStack_1c;
  int *piStack_18;

  if ((param_1 == (int *)0x0) || (param_3 == (int *)0x0)) {
    return 0xfffffeff;
  }
  if (3 < param_2) {
    return 0xfffffefe;
  }
  local_20 = param_1;
  uStack_1c = param_2;
  piStack_18 = param_3;
  (**(code **)(*param_1 + 0x30))(param_1[0x25]);
  pcVar3 = *(code **)(*param_1 + 0x34);
  if (param_2 == 2) {
    (*pcVar3)(param_1[0x25]);
    piVar4 = param_1 + 0x33;
  }
  else {
    if (param_2 != 3) {
      if (param_2 == 1) {
        (*pcVar3)();
        if (*param_3 == 0) goto LAB_000357f0;
        (**(code **)(*param_1 + 0x30))(param_1[0x2a]);
        piVar5 = (int *)((int *)param_1[0x30])[1];
        piVar4 = (int *)param_1[0x30];
        while (piVar1 = piVar5, piVar4 != param_1 + 0x2f) {
          if (piVar4[-2] == *param_3) {
            FUN_00034758();
            (**(code **)(*param_1 + 4))(extraout_r1);
            break;
          }
          piVar5 = (int *)piVar1[1];
          piVar4 = piVar1;
        }
        uVar6 = 0;
        (**(code **)(*param_1 + 0x34))(param_1[0x2a]);
      }
      else {
        (*pcVar3)();
        if (*param_3 == 0) {
LAB_000357f0:
          uVar6 = 0xfffffeff;
        }
        else {
          (**(code **)(*param_1 + 0x30))(param_1[0x2a]);
          for (piVar4 = (int *)param_1[0x30]; param_1 + 0x2f != piVar4; piVar4 = (int *)piVar4[1]) {
            if (piVar4[-2] == *param_3) {
              piVar4[-1] = param_3[1];
              goto LAB_00035754;
            }
          }
          piVar4 = (int *)(**(code **)*param_1)(0x10,&DAT_00040f01);
          if (piVar4 == (int *)0x0) {
            uVar6 = 0xfffffdff;
          }
          else {
            piVar5 = piVar4 + 2;
            *piVar4 = 0;
            piVar4[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            piVar4[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            piVar4[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            piVar4[2] = (int)piVar5;
            piVar4[3] = (int)piVar5;
            *piVar4 = *param_3;
            piVar4[1] = param_3[1];
            iVar2 = param_1[0x2f];
            param_1[0x2f] = (int)piVar5;
            piVar4[2] = iVar2;
            piVar4[3] = (int)(param_1 + 0x2f);
            *(int **)(iVar2 + 4) = piVar5;
LAB_00035754:
            uVar6 = 0;
            if (*(char *)((int)param_1 + 0x81) == '\x01') {
              local_20 = (int *)0x0;
              uStack_1c = 0;
              (*(code *)*param_3)(param_3[1],&local_20,0);
            }
          }
          (**(code **)(*param_1 + 0x34))(param_1[0x2a]);
        }
      }
      (**(code **)(*param_1 + 0x30))(param_1[0x25]);
      goto LAB_00035780;
    }
    (*pcVar3)();
    piVar4 = param_1 + 0x35;
  }
  iVar2 = param_3[1];
  uVar6 = 0;
  *piVar4 = *param_3;
  piVar4[1] = iVar2;
  (**(code **)(*param_1 + 0x30))(param_1[0x25]);
LAB_00035780:
  (**(code **)(*param_1 + 0x34))(param_1[0x25]);
  return uVar6;
}
