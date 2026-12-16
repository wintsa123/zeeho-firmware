// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_alloc、ft_mem_free，操作全局量 LAB_0004aa1a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004a9c0
// 地址：0x4a9c0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004a9c0(uint *param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  code *pcVar9;
  int local_24 [2];

  uVar1 = *param_1;
  uVar8 = param_1[9];
  if (param_1[1] == 0 || uVar1 < param_1[1]) {
    puVar2 = (uint *)ft_mem_alloc(uVar8,param_1[4],local_24);
    if (local_24[0] != 0) goto LAB_0004aa1a;
  }
  else {
    puVar7 = (uint *)param_1[2];
    pcVar9 = (code *)param_1[7];
    puVar2 = (uint *)puVar7[1];
    if (pcVar9 != (code *)0x0) {
      if (puVar7 != puVar2) {
        uVar1 = *puVar2;
        puVar4 = (uint *)puVar2[1];
        *puVar4 = uVar1;
        *(uint **)(uVar1 + 4) = puVar4;
        puVar5 = (undefined4 *)puVar7[1];
        *puVar5 = puVar2;
        puVar7[1] = (uint)puVar2;
        *puVar2 = (uint)puVar7;
        puVar2[1] = (uint)puVar5;
        param_1[2] = (uint)puVar2;
      }
      iVar3 = (*pcVar9)(puVar2,param_2,param_1[3]);
      local_24[0] = 0;
      if (iVar3 == 0) goto LAB_0004aa1a;
      uVar1 = *param_1;
      puVar7 = (uint *)param_1[2];
      local_24[0] = iVar3;
    }
    puVar6 = (uint *)*puVar2;
    puVar4 = (uint *)puVar2[1];
    *puVar4 = (uint)puVar6;
    if (puVar2 == puVar6) {
      puVar7 = (uint *)0x0;
    }
    puVar6[1] = (uint)puVar4;
    if (puVar2 == puVar6) {
      param_1[2] = (uint)puVar7;
    }
    else if (puVar2 == puVar7) {
      param_1[2] = (uint)puVar6;
    }
    *param_1 = uVar1 - 1;
    if ((code *)param_1[8] != (code *)0x0) {
      (*(code *)param_1[8])(puVar2,param_1[3]);
    }
  }
  local_24[0] = (*(code *)param_1[6])(puVar2,param_2,param_1[3]);
  if (local_24[0] != 0) {
    if ((code *)param_1[8] != (code *)0x0) {
      (*(code *)param_1[8])(puVar2,param_1[3]);
    }
    ft_mem_free(uVar8,puVar2);
    *param_3 = 0;
    return local_24[0];
  }
  uVar1 = param_1[2];
  if (uVar1 == 0) {
    *puVar2 = (uint)puVar2;
    puVar2[1] = (uint)puVar2;
  }
  else {
    puVar5 = *(undefined4 **)(uVar1 + 4);
    *(uint **)(uVar1 + 4) = puVar2;
    *puVar5 = puVar2;
    *puVar2 = uVar1;
    puVar2[1] = (uint)puVar5;
  }
  param_1[2] = (uint)puVar2;
  *param_1 = *param_1 + 1;
  local_24[0] = 0;
LAB_0004aa1a:
  *param_3 = puVar2;
  return local_24[0];
}
