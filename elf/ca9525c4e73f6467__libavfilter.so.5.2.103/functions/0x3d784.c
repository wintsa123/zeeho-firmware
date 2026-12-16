// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d784
// 地址：0x3d784
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003d784(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  sbyte sVar1;
  sbyte sVar2;
  sbyte *psVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  sbyte *psVar9;
  sbyte *psVar10;
  int *piVar11;
  void *__src;
  int *local_48;
  int *local_44;
  int *local_40;

  psVar3 = *(sbyte **)(param_1 + 8);
  if (psVar3 != (sbyte *)0x0) {
    local_48 = (int *)(param_4 + -4);
    local_44 = (int *)(param_2 + -4);
    piVar8 = (int *)(param_3 + -4);
    piVar11 = (int *)(param_5 + -4);
    psVar9 = (sbyte *)(param_1 + 0x20);
    local_40 = (int *)(param_1 + 0xc);
    do {
      psVar10 = psVar9 + 1;
      sVar1 = psVar9[4];
      iVar7 = *local_40;
      piVar11 = piVar11 + 1;
      piVar8 = piVar8 + 1;
      sVar2 = *psVar9;
      local_48 = local_48 + 1;
      __src = (void *)(*local_48 + *piVar11 * (param_9 >> sVar1) + iVar7 * (param_8 >> sVar2));
      iVar5 = -param_11 >> sVar1;
      local_44 = local_44 + 1;
      pvVar4 = (void *)(*piVar8 * (param_7 >> sVar1) + iVar7 * (param_6 >> sVar2) + *local_44);
      if (iVar5 < 0) {
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          pvVar4 = memcpy(pvVar4,__src,iVar7 * -(-param_10 >> sVar2));
          __src = (void *)((int)__src + *piVar11);
          pvVar4 = (void *)((int)pvVar4 + *piVar8);
        } while (-iVar6 != iVar5 && iVar6 <= -iVar5);
        psVar3 = *(sbyte **)(param_1 + 8);
      }
      psVar9 = psVar10;
      local_40 = local_40 + 1;
    } while (psVar10 + (-0x20 - param_1) < psVar3);
  }
  return;
}
