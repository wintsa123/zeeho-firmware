// 功能：实现 core_http_setopt：处理相关业务逻辑；调用 FUN_00033d3c、core_strdup、FUN_00033d5a，操作全局量 DAT_00038ed1、LAB_00033ee4，按多分支选择处理路径，包含循环遍历。
// 名称：core_http_setopt
// 地址：0x33e94
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_http_setopt(int *param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar5;
  int *piVar4;

  if ((param_1 == (int *)0x0) || (param_3 == (int *)0x0)) {
    return 0xfffffeff;
  }
  if (0xb < param_2) {
    return 0xfffffefe;
  }
  if ((char)param_1[0x13] == '\0') {
    return 0xfffffef7;
  }
  FUN_00033d3c();
  (**(code **)(*param_1 + 0x30))(param_1[0x15]);
  switch(param_2) {
  case 1:
    *(short *)(param_1 + 3) = (short)*param_3;
    break;
  case 2:
    if (param_1[0xf] != 0) {
      (**(code **)(*param_1 + 4))();
      param_1[0xf] = 0;
    }
    puVar2 = (undefined4 *)(**(code **)*param_1)(0x28,&DAT_00038ed1);
    param_1[0xf] = (int)puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar1 = 0xfffffdff;
      goto LAB_00033ee4;
    }
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar2 = 0;
    puVar2[1] = uVar1;
    puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[4] = 0;
    puVar2[5] = uVar1;
    puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[8] = 0;
    puVar2[9] = uVar1;
    piVar3 = (int *)param_1[0xf];
    piVar4 = param_3;
    do {
      piVar5 = piVar4 + 1;
      *piVar3 = *piVar4;
      piVar3 = piVar3 + 1;
      piVar4 = piVar5;
    } while (piVar5 != param_3 + 10);
    break;
  case 3:
    param_1[8] = *param_3;
    break;
  case 4:
    param_1[9] = *param_3;
    break;
  case 5:
    param_1[10] = *param_3;
    break;
  case 6:
    param_1[0xc] = *param_3;
    break;
  case 7:
    param_1[0xd] = *param_3;
    break;
  case 8:
    param_1[0xe] = *param_3;
    break;
  case 9:
    param_1[0x1b] = (int)param_3;
    break;
  case 10:
    param_1[0x1f] = (int)param_3;
    break;
  case 0xb:
    param_1[0x1d] = (int)param_3;
    break;
  default:
    uVar1 = core_strdup(*param_1,param_1 + 2,param_3,&DAT_00038ed1);
    goto LAB_00033ee4;
  }
  uVar1 = 0;
LAB_00033ee4:
  (**(code **)(*param_1 + 0x34))(param_1[0x15]);
  FUN_00033d5a(param_1);
  return uVar1;
}
