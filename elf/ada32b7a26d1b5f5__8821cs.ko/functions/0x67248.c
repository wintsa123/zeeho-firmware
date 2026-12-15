// 功能：实现 sha256_done：处理相关业务逻辑；调用 CARRY4、FUN_00067004，操作全局量 LAB_000672c8，根据条件分支处理，包含循环遍历。
// 名称：sha256_done
// 地址：0x67248
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 sha256_done(uint *param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint *puVar7;

  uVar2 = param_1[10];
  if (0x3f < uVar2) {
    return 0xffffffff;
  }
  uVar3 = *param_1;
  *param_1 = uVar3 + uVar2 * 8;
  param_1[1] = param_1[1] + (uint)CARRY4(uVar3,uVar2 * 8);
  uVar3 = uVar2 + 1;
  param_1[10] = uVar3;
  *(undefined1 *)((int)param_1 + uVar2 + 0x2c) = 0x80;
  if (uVar3 < 0x39) {
    if (0x37 < uVar3) goto LAB_000672c8;
  }
  else {
    if (uVar3 < 0x40) {
      puVar4 = (undefined1 *)(uVar2 + 0x2c + (int)param_1);
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = 0;
      } while (puVar4 != (undefined1 *)((int)param_1 + 0x6b));
      param_1[10] = 0x40;
    }
    FUN_00067004(param_1,param_1 + 0xb);
    uVar3 = 0;
  }
  puVar4 = (undefined1 *)(uVar3 + 0x2c + (int)param_1);
  do {
    puVar5 = puVar4 + 1;
    *puVar4 = 0;
    puVar4 = puVar5;
  } while (puVar5 + (-0x2c - (int)param_1) < (undefined1 *)0x38);
  iVar1 = 0x37 - uVar3;
  if (0x38 < uVar3 + 1) {
    iVar1 = 0;
  }
  param_1[10] = iVar1 + uVar3 + 1;
LAB_000672c8:
  uVar3 = *param_1;
  uVar2 = param_1[1];
  *(char *)(param_1 + 0x19) = (char)(uVar2 >> 0x18);
  *(char *)((int)param_1 + 0x65) = (char)(uVar2 >> 0x10);
  *(char *)((int)param_1 + 0x66) = (char)(uVar2 >> 8);
  *(char *)((int)param_1 + 0x67) = (char)uVar2;
  *(char *)(param_1 + 0x1a) = (char)(uVar3 >> 0x18);
  *(char *)((int)param_1 + 0x69) = (char)(uVar3 >> 0x10);
  *(char *)((int)param_1 + 0x6a) = (char)(uVar3 >> 8);
  *(char *)((int)param_1 + 0x6b) = (char)uVar3;
  FUN_00067004(param_1,param_1 + 0xb);
  puVar6 = param_1 + 2;
  do {
    *param_2 = *(undefined1 *)((int)puVar6 + 3);
    puVar7 = puVar6 + 1;
    param_2[1] = (char)(*puVar6 >> 0x10);
    param_2[2] = (char)(*puVar6 >> 8);
    param_2[3] = (char)*puVar6;
    param_2 = param_2 + 4;
    puVar6 = puVar7;
  } while (puVar7 != param_1 + 10);
  return 0;
}
