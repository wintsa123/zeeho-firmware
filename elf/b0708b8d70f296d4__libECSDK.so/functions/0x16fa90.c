// 功能：实现 ecMap_set_int：设置、写入或发送数据；调用 FUN_0016f8f4、malloc、__strdup、FUN_0016f840、FUN_0016f8cc，操作全局量 DAT_00001505，根据条件分支处理，包含循环遍历。
// 名称：ecMap_set_int
// 地址：0x16fa90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ecMap_set_int(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;

  piVar2 = (int *)FUN_0016f8f4(param_1,param_1 + 1,param_2,param_4,param_4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(*piVar2 + 0xc) = param_3;
    return 0;
  }
  puVar3 = malloc(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  uVar4 = __strdup(param_2);
  bVar1 = *param_2;
  puVar8 = &DAT_00001505;
  puVar3[1] = uVar4;
  while (bVar1 != 0) {
    puVar8 = (undefined1 *)((int)puVar8 * 0x21 ^ (uint)bVar1);
    param_2 = param_2 + 1;
    bVar1 = *param_2;
  }
  uVar7 = param_1[2];
  uVar5 = param_1[1];
  *puVar3 = puVar8;
  puVar3[2] = 0;
  puVar3[3] = param_3;
  puVar3[4] = 0;
  if (uVar5 <= uVar7) {
    if (uVar5 == 0) {
      iVar6 = 1;
    }
    else {
      iVar6 = uVar5 << 1;
    }
    iVar6 = FUN_0016f840(param_1,iVar6);
    if (iVar6 != 0) {
      FUN_0016f8cc(param_1 + 3,puVar3);
      return 0xffffffff;
    }
    uVar7 = param_1[2];
    puVar8 = (undefined1 *)*puVar3;
    uVar5 = param_1[1];
  }
  iVar6 = *param_1;
  uVar5 = (uint)puVar8 & uVar5 - 1;
  puVar3[4] = *(undefined4 *)(iVar6 + uVar5 * 4);
  *(undefined4 **)(iVar6 + uVar5 * 4) = puVar3;
  param_1[2] = uVar7 + 1;
  return 0;
}
