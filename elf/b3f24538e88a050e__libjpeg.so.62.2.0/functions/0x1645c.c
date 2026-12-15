// 功能：实现 jinit_color_converter：处理相关业务逻辑；调用 FUN_00040404、FUN_000403e0，操作全局量 DAT_00016459、LAB_000164b2，按多分支选择处理路径，读写参数对象字段。
// 名称：jinit_color_converter
// 地址：0x1645c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_color_converter(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;

  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0xc);
  iVar2 = param_1[10];
  param_1[0x58] = (int)puVar1;
  *puVar1 = &DAT_00016459;
  switch(iVar2) {
  case 1:
    if (param_1[9] == 1) goto LAB_000164b2;
    break;
  case 2:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if (param_1[9] == *(int *)(&DAT_000449f8 + iVar2 * 4)) goto LAB_000164b2;
    break;
  case 3:
    if (param_1[9] == 3) goto LAB_000164b2;
    break;
  case 4:
  case 5:
    if (param_1[9] == 4) goto LAB_000164b2;
    break;
  default:
    if (0 < param_1[9]) goto LAB_000164b2;
  }
  puVar3 = (undefined4 *)*param_1;
  puVar3[5] = 9;
  (*(code *)*puVar3)(param_1);
LAB_000164b2:
  switch(param_1[0x10]) {
  case 1:
    if (param_1[0xf] != 1) {
      puVar3 = (undefined4 *)*param_1;
      puVar3[5] = 10;
      (*(code *)*puVar3)(param_1);
    }
    uVar4 = param_1[10];
    if (uVar4 == 1) {
      puVar1[1] = 0x157b5;
      return;
    }
    bVar5 = 1 < uVar4;
    if (uVar4 != 2) {
      bVar5 = 8 < uVar4 - 6;
    }
    if (!bVar5 || (uVar4 == 2 || uVar4 - 6 == 9)) {
      iVar2 = FUN_00040404();
      if (iVar2 == 0) {
        *puVar1 = &LAB_000137f8_1;
        puVar1[1] = 0x13f41;
        return;
      }
      puVar1[1] = &DAT_000404f1;
      return;
    }
    if (uVar4 == 3) {
      puVar1[1] = 0x157b5;
      return;
    }
    break;
  case 2:
    if (param_1[0xf] != 3) {
      puVar3 = (undefined4 *)*param_1;
      puVar3[5] = 10;
      (*(code *)*puVar3)(param_1);
    }
    uVar4 = param_1[10];
    iVar2 = uVar4 * 4;
    if ((((*(int *)(&DAT_00044a40 + iVar2) == 0) && (*(int *)(&DAT_00044a88 + iVar2) == 1)) &&
        (*(int *)(&DAT_00044ad0 + iVar2) == 2)) && (*(int *)(&DAT_000449f8 + uVar4 * 4) == 3)) {
      puVar1[1] = 0x15b8d;
      return;
    }
    bVar5 = 1 < uVar4;
    if (uVar4 != 2) {
      bVar5 = 8 < uVar4 - 6;
    }
    if (!bVar5 || (uVar4 == 2 || uVar4 - 6 == 9)) {
      puVar1[1] = 0x1424d;
      return;
    }
    break;
  case 3:
    if (param_1[0xf] != 3) {
      puVar3 = (undefined4 *)*param_1;
      puVar3[5] = 10;
      (*(code *)*puVar3)(param_1);
    }
    uVar4 = param_1[10];
    bVar5 = 1 < uVar4;
    if (uVar4 != 2) {
      bVar5 = 8 < uVar4 - 6;
    }
    if (!bVar5 || (uVar4 == 2 || uVar4 - 6 == 9)) {
      iVar2 = FUN_000403e0();
      if (iVar2 == 0) {
        *puVar1 = &LAB_000137f8_1;
        puVar1[1] = 0x13971;
        return;
      }
      puVar1[1] = &LAB_00040468_1;
      return;
    }
    if (uVar4 == 3) {
      puVar1[1] = 0x15b8d;
      return;
    }
    break;
  case 4:
    if (param_1[0xf] != 4) {
      puVar3 = (undefined4 *)*param_1;
      puVar3[5] = 10;
      (*(code *)*puVar3)(param_1);
    }
    if (param_1[10] == 4) {
      puVar1[1] = 0x15b8d;
      return;
    }
    break;
  case 5:
    if (param_1[0xf] != 4) {
      puVar3 = (undefined4 *)*param_1;
      puVar3[5] = 10;
      (*(code *)*puVar3)(param_1);
    }
    if (param_1[10] == 4) {
      *puVar1 = &LAB_000137f8_1;
      puVar1[1] = 0x156c1;
      return;
    }
    if (param_1[10] == 5) {
      puVar1[1] = 0x15b8d;
      return;
    }
    break;
  default:
    if ((param_1[0x10] != param_1[10]) || (param_1[0xf] != param_1[9])) {
      puVar3 = (undefined4 *)*param_1;
      puVar3[5] = 0x1b;
      (*(code *)*puVar3)(param_1);
    }
    puVar1[1] = 0x15b8d;
    return;
  }
  puVar1 = (undefined4 *)*param_1;
  puVar1[5] = 0x1b;
                    /* WARNING: Could not recover jumptable at 0x000164f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(param_1);
  return;
}
