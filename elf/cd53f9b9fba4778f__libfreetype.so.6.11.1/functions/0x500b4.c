// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc、strcmp、FUN_0004ffc8、ft_mem_free、qsort，使用字符串 "Delta"，并访问全局量 DAT_0005442c，根据条件分支处理。
// 名称：FUN_000500b4
// 地址：0x500b4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_000500b4(undefined4 param_1,int param_2,uint param_3,code *param_4,code *param_5,
                undefined4 param_6)

{
  uint *puVar1;
  char *__s2;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  uint *local_90;
  int local_7c;
  uint local_78 [10];
  uint auStack_50 [11];

  local_78[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_78[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_78[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  local_78[0] = 0;
  local_78[4] = 0;
  local_78[6] = 0;
  local_78[8] = 0;
  local_78[5] = local_78[1];
  local_78[7] = local_78[1];
  local_78[9] = local_78[1];
  puVar1 = (uint *)ft_mem_realloc(param_1,8,0,param_3 + 10,0,&local_7c);
  *(uint **)(param_2 + 0x14) = puVar1;
  if (local_7c == 0) {
    local_90 = puVar1;
    if (param_3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      do {
        __s2 = (char *)(*param_4)(param_6,uVar5);
        if (__s2 != (char *)0x0) {
          iVar2 = 0;
          iVar7 = 0;
          piVar8 = &DAT_0005442c;
          while (iVar2 = strcmp("Delta" + iVar2,__s2), iVar2 != 0) {
            iVar7 = iVar7 + 1;
            if (iVar7 == 10) goto LAB_00050152;
            iVar2 = *piVar8;
            piVar8 = piVar8 + 1;
          }
          if (local_78[iVar7] == 0) {
            local_78[iVar7] = 1;
            local_78[iVar7 + 10] = uVar5;
            uVar3 = FUN_0004ffc8(__s2);
          }
          else {
LAB_00050152:
            uVar3 = FUN_0004ffc8(__s2);
          }
          if ((uVar3 & 0x7fffffff) != 0) {
            iVar2 = 0;
            uVar4 = 0x394;
            puVar1 = &DAT_000544ac;
            while (uVar3 != uVar4) {
              iVar2 = iVar2 + 1;
              if (iVar2 == 10) {
                *local_90 = uVar3;
                local_90[1] = uVar5;
                local_90 = local_90 + 2;
                goto LAB_0005015e;
              }
              uVar4 = *puVar1;
              puVar1 = puVar1 + 1;
            }
            local_78[iVar2] = 2;
            *local_90 = uVar3;
            local_90[1] = uVar5;
            local_90 = local_90 + 2;
          }
LAB_0005015e:
          if (param_5 != (code *)0x0) {
            (*param_5)(param_6,__s2);
          }
        }
        uVar5 = uVar5 + 1;
      } while (param_3 != uVar5);
      puVar1 = *(uint **)(param_2 + 0x14);
      uVar5 = local_78[0];
    }
    puVar6 = local_78;
    iVar2 = 1;
    while( true ) {
      puVar6 = puVar6 + 1;
      if (uVar5 == 1) {
        uVar5 = local_78[iVar2 + 9];
        *local_90 = *(uint *)("tcommaaccent" + iVar2 * 4 + 0xc);
        local_90[1] = uVar5;
        local_90 = local_90 + 2;
      }
      iVar2 = iVar2 + 1;
      if (iVar2 == 0xb) break;
      uVar5 = *puVar6;
    }
    uVar5 = (int)local_90 - (int)puVar1 >> 3;
    if (uVar5 == 0) {
      ft_mem_free(param_1,puVar1);
      *(undefined4 *)(param_2 + 0x14) = 0;
      if (local_7c == 0) {
        local_7c = 0xa3;
      }
    }
    else {
      if (uVar5 < param_3 >> 1) {
        puVar1 = (uint *)ft_mem_realloc(param_1,8,param_3,uVar5,puVar1,&local_7c);
        local_7c = 0;
        *(uint **)(param_2 + 0x14) = puVar1;
      }
      qsort(puVar1,uVar5,8,(__compar_fn_t)&FUN_0004fdac_1);
    }
    *(uint *)(param_2 + 0x10) = uVar5;
  }
  return local_7c;
}
