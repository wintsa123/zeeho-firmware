// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_Seek、inflateReset、FUN_0004c548、memcpy，操作全局量 LAB_0004c614，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004c5f4
// 地址：0x4c5f4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004c5f4(undefined4 *param_1,uint param_2,void *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;

  uVar6 = param_1[0x812];
  puVar3 = param_1 + 0x812;
  if (param_2 < uVar6) {
    iVar5 = FT_Stream_Seek(*param_1,param_1[0x11],param_3,param_4,param_4);
    if (iVar5 != 0) {
      return 0;
    }
    inflateReset(param_1 + 3);
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[0x812] = 0;
    param_1[6] = param_1 + 0x412;
    param_1[0x814] = puVar3;
    param_1[0x813] = puVar3;
    param_1[3] = param_1 + 0x12;
    uVar6 = 0;
  }
  if (uVar6 < param_2) {
    param_2 = param_2 - uVar6;
    while( true ) {
      iVar5 = param_1[0x813];
      uVar2 = param_1[0x814] - iVar5;
      if (param_2 <= uVar2) {
        uVar2 = param_2;
      }
      param_2 = param_2 - uVar2;
      param_1[0x813] = iVar5 + uVar2;
      *puVar3 = uVar2 + uVar6;
      if (param_2 == 0) goto LAB_0004c614;
      iVar5 = FUN_0004c548(param_1);
      if (iVar5 != 0) break;
      uVar6 = *puVar3;
    }
  }
  else {
LAB_0004c614:
    if (param_4 != 0) {
      iVar5 = 0;
      piVar4 = param_1 + 0x813;
      do {
        uVar6 = param_1[0x814] - *piVar4;
        if (param_4 <= uVar6) {
          uVar6 = param_4;
        }
        iVar5 = iVar5 + uVar6;
        memcpy(param_3,(void *)*piVar4,uVar6);
        param_4 = param_4 - uVar6;
        *piVar4 = *piVar4 + uVar6;
        *puVar3 = *puVar3 + uVar6;
      } while ((param_4 != 0) &&
              (iVar1 = FUN_0004c548(param_1), param_3 = (void *)((int)param_3 + uVar6), iVar1 == 0))
      ;
      return iVar5;
    }
  }
  return 0;
}
