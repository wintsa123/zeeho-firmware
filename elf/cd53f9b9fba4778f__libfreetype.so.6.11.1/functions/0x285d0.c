// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_alloc、ft_mem_realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000285d0
// 地址：0x285d0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_000285d0(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int local_24 [2];

  puVar5 = *(uint **)(param_1 + 0x210);
  uVar7 = *(undefined4 *)(param_1 + 100);
  local_24[0] = 0;
  if (puVar5 == (uint *)0x0) {
    puVar5 = (uint *)ft_mem_alloc(uVar7,0x1a4,local_24);
    if (local_24[0] != 0) {
      return local_24[0];
    }
    puVar5[0x68] = 0;
    *(uint **)(param_1 + 0x210) = puVar5;
  }
  local_24[0] = 0;
  if (param_2 != 0) {
    if (*puVar5 == 0) {
      uVar6 = ft_mem_realloc(uVar7,0x20,0,param_2,0,local_24);
      puVar5[0x25] = uVar6;
      if (local_24[0] != 0) {
        return local_24[0];
      }
      uVar6 = ft_mem_realloc(uVar7,0xc4,0,param_2,0,local_24);
      puVar5[0x36] = uVar6;
      if (local_24[0] != 0) {
        return local_24[0];
      }
      uVar6 = ft_mem_realloc(uVar7,0x10,0,param_2,0,local_24);
      puVar5[0x48] = uVar6;
      if (local_24[0] != 0) {
        return local_24[0];
      }
      uVar6 = ft_mem_realloc(uVar7,4,0,param_2 << 1,0,local_24);
      puVar5[0x22] = uVar6;
      if (local_24[0] != 0) {
        return local_24[0];
      }
      puVar4 = (uint *)(uVar6 + param_2 * 4);
      puVar2 = (uint *)0x0;
      if (1 < param_2) {
        puVar2 = puVar5 + param_2 + 0x24;
      }
      puVar5[0x23] = (uint)puVar4;
      puVar5[0x24] = param_1 + 0x84;
      if (1 < param_2) {
        puVar4 = puVar5 + 0x25;
      }
      puVar5[0x35] = param_1 + 0xa8;
      puVar5[0x47] = param_1 + 0x1cc;
      if (1 < param_2) {
        do {
          puVar1 = puVar4 + 1;
          *puVar1 = *puVar4 + 0x20;
          puVar4[0x12] = puVar4[0x11] + 0xc4;
          puVar4[0x24] = puVar4[0x23] + 0x10;
          puVar4 = puVar1;
        } while (puVar1 != puVar2);
      }
      *puVar5 = param_2;
    }
    else if (*puVar5 != param_2) {
      return 3;
    }
  }
  if (param_3 == 0) {
    param_3 = puVar5[1];
  }
  else {
    if (puVar5[1] != param_3 && puVar5[1] != 0) {
      return 3;
    }
    puVar5[1] = param_3;
  }
  uVar6 = *puVar5;
  if ((!(uVar6 == 0 || param_3 == 0)) && (puVar5[6] == 0)) {
    uVar3 = ft_mem_realloc(uVar7,4,0,param_3 * uVar6,0,local_24);
    puVar5[6] = uVar3;
    if ((local_24[0] == 0) && (1 < uVar6)) {
      puVar2 = puVar5 + 6;
      do {
        uVar3 = uVar3 + param_3 * 4;
        puVar2 = puVar2 + 1;
        *puVar2 = uVar3;
      } while (puVar5 + uVar6 + 5 != puVar2);
    }
  }
  return local_24[0];
}
