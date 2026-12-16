// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free，操作全局量 LAB_0002acd2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ac4c
// 地址：0x2ac4c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002ac4c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;

  puVar4 = (uint *)*param_2;
  if (puVar4 == (uint *)0x0) {
    return;
  }
  uVar5 = *puVar4;
  uVar3 = puVar4[1];
  ft_mem_free(param_1,puVar4[6],param_3,param_4,param_4);
  puVar4[6] = 0;
  if (uVar5 < 2) {
    ft_mem_free(param_1,puVar4[0x36]);
    puVar4[0x36] = 0;
    ft_mem_free(param_1,puVar4[0x25]);
    puVar4[0x25] = 0;
    ft_mem_free(param_1,puVar4[0x48]);
    puVar4[0x48] = 0;
    if (uVar5 == 0) goto LAB_0002acd2;
  }
  else {
    puVar2 = puVar4 + 6;
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
    } while (puVar2 != puVar4 + uVar5 + 5);
    ft_mem_free(param_1,puVar4[0x36],puVar4 + uVar5 + 5,puVar2,param_4);
    puVar4[0x36] = 0;
    ft_mem_free(param_1,puVar4[0x25]);
    puVar4[0x25] = 0;
    ft_mem_free(param_1,puVar4[0x48]);
    puVar4[0x48] = 0;
  }
  uVar1 = 0;
  puVar2 = puVar4 + 0x23;
  do {
    uVar1 = uVar1 + 1;
    puVar2[0x12] = 0;
    puVar2[1] = 0;
    puVar2[0x24] = 0;
    puVar2 = puVar2 + 1;
  } while (uVar1 < uVar5);
LAB_0002acd2:
  ft_mem_free(param_1,puVar4[0x22]);
  puVar4[0x22] = 0;
  puVar4[0x23] = 0;
  if (uVar3 != 0) {
    puVar2 = puVar4 + 2;
    do {
      ft_mem_free(param_1,*puVar2);
      puVar6 = puVar2 + 1;
      *puVar2 = 0;
      puVar2 = puVar6;
    } while (puVar6 != puVar4 + 2 + uVar3);
    puVar2 = puVar4;
    do {
      puVar6 = puVar2 + 3;
      ft_mem_free(param_1,puVar2[0x17]);
      puVar2[0x17] = 0;
      *(undefined1 *)(puVar2 + 0x16) = 0;
      puVar2 = puVar6;
    } while (puVar4 + uVar3 * 3 != puVar6);
  }
  ft_mem_free(param_1,*param_2);
  *param_2 = 0;
  return;
}
