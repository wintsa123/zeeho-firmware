// 功能：实现 aiot_bootstrap_setopt：处理相关业务逻辑；调用 FUN_0001b200、core_strdup、FUN_0001b246、core_mqtt_setopt、FUN_0001b21e，使用字符串 "Bootstrap"，并访问全局量 LAB_0001b5b6，按多分支选择处理路径。
// 名称：aiot_bootstrap_setopt
// 地址：0x1b53c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int aiot_bootstrap_setopt(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar6;
  int *piVar5;
  int *local_18;
  int *piStack_14;

  if ((param_1 == (int *)0x0) || (param_3 == (int *)0x0)) {
    return -0x101;
  }
  if ((int *)0xd < param_2) {
    return -0x102;
  }
  if ((char)param_1[0xe] == '\0') {
    return -0x109;
  }
  local_18 = param_1;
  piStack_14 = param_2;
  FUN_0001b200();
  (**(code **)(*param_1 + 0x30))(param_1[0x14]);
  switch(param_2) {
  case (int *)0x1:
    if (param_1[0xd] != 0) {
      (**(code **)(*param_1 + 4))();
      param_1[0xd] = 0;
    }
    puVar3 = (undefined4 *)(**(code **)*param_1)(0x28,"Bootstrap");
    param_1[0xd] = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = -0x201;
      goto LAB_0001b5b6;
    }
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar3 = 0;
    puVar3[1] = uVar1;
    puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3[4] = 0;
    puVar3[5] = uVar1;
    puVar3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3[8] = 0;
    puVar3[9] = uVar1;
    piVar4 = (int *)param_1[0xd];
    piVar5 = param_3;
    do {
      piVar6 = piVar5 + 1;
      *piVar4 = *piVar5;
      piVar4 = piVar4 + 1;
      piVar5 = piVar6;
    } while (piVar6 != param_3 + 10);
    break;
  case (int *)0x2:
    piVar4 = param_1 + 8;
    goto LAB_0001b61a;
  case (int *)0x3:
    *(short *)(param_1 + 9) = (short)*param_3;
    break;
  case (int *)0x4:
    piVar4 = param_1 + 10;
    goto LAB_0001b61a;
  case (int *)0x5:
    piVar4 = param_1 + 0xb;
    goto LAB_0001b61a;
  case (int *)0x6:
    piVar4 = param_1 + 0xc;
LAB_0001b61a:
    iVar2 = core_strdup(*param_1,piVar4,param_3,"Bootstrap");
    goto LAB_0001b5b6;
  case (int *)0x7:
    param_1[0x10] = *param_3;
    break;
  case (int *)0x8:
    param_1[0x11] = *param_3;
    break;
  case (int *)0x9:
    param_1[0x15] = (int)param_3;
    break;
  case (int *)0xa:
    param_1[0x16] = (int)param_3;
    break;
  case (int *)0xb:
    param_1[0x17] = (int)param_3;
    break;
  case (int *)0xc:
    param_1[0x12] = *param_3;
    break;
  case (int *)0xd:
    param_1[0x13] = *param_3;
    break;
  default:
    param_1[2] = (int)param_3;
    (**(code **)(*param_1 + 0x34))(param_1[0x14]);
    iVar2 = FUN_0001b246(param_1,0x18);
    if (-1 < iVar2) {
      local_18 = (int *)&LAB_0001b23c_1;
      piStack_14 = param_1;
      iVar2 = core_mqtt_setopt(param_1[2],0,&local_18);
    }
    (**(code **)(*param_1 + 0x30))(param_1[0x14]);
    goto LAB_0001b5b6;
  }
  iVar2 = 0;
LAB_0001b5b6:
  (**(code **)(*param_1 + 0x34))(param_1[0x14]);
  FUN_0001b21e(param_1);
  return iVar2;
}
