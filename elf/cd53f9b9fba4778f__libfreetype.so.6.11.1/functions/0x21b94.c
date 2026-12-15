// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc、FT_Stream_GetChar、FT_Stream_GetUShort、ft_mem_free，操作全局量 LAB_00021c08，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021b94
// 地址：0x21b94
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00021b94(int param_1,uint param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  int local_2c [2];

  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  local_2c[0] = 0;
  iVar2 = ft_mem_realloc(uVar4,2,0,param_2,0,local_2c);
  if (local_2c[0] == 0) {
    uVar6 = 0;
    do {
      while( true ) {
        if (param_2 <= uVar6) {
          return iVar2;
        }
        uVar3 = FT_Stream_GetChar(param_1);
        if ((int)uVar3 < 0) break;
        puVar8 = (undefined2 *)(iVar2 + uVar6 * 2);
        uVar7 = uVar3 & 0x3f;
        uVar5 = 0;
        if ((uVar3 & 0x40) == 0) {
          do {
            uVar5 = uVar5 + 1;
            uVar1 = FT_Stream_GetChar(param_1);
            uVar6 = uVar6 + 1;
            *puVar8 = uVar1;
            puVar8 = puVar8 + 1;
          } while (uVar6 < param_2 && uVar5 <= uVar7);
        }
        else {
          uVar5 = 0;
          do {
            uVar5 = uVar5 + 1;
            uVar1 = FT_Stream_GetUShort(param_1);
            uVar6 = uVar6 + 1;
            *puVar8 = uVar1;
            puVar8 = puVar8 + 1;
          } while (uVar6 < param_2 && uVar5 <= uVar7);
        }
        if (uVar5 <= uVar7) goto LAB_00021c08;
      }
      uVar5 = 0;
      puVar8 = (undefined2 *)(iVar2 + uVar6 * 2);
      do {
        uVar6 = uVar6 + 1;
        uVar5 = uVar5 + 1;
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      } while (uVar5 <= (uVar3 & 0x3f) && uVar6 < param_2);
    } while ((uVar3 & 0x3f) < uVar5);
LAB_00021c08:
    ft_mem_free(uVar4,iVar2);
  }
  return 0;
}
