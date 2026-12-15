// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d86c
// 地址：0x3d86c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003d86c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  void *pvVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  void *__src;
  int *piVar4;
  size_t *psVar5;
  sbyte *psVar6;
  int iVar7;
  uint local_40;
  int *local_3c;

  if (*(int *)(param_1 + 8) != 0) {
    piVar4 = (int *)(param_4 + -4);
    local_3c = (int *)(param_3 + -4);
    local_40 = 1;
    psVar5 = (size_t *)(param_1 + 0xc);
    psVar6 = (sbyte *)(param_1 + 0x20);
    while( true ) {
      __n = *psVar5;
      piVar4 = piVar4 + 1;
      iVar7 = *piVar4;
      iVar3 = -param_8 >> psVar6[4];
      local_3c = local_3c + 1;
      iVar2 = -param_7 >> *psVar6;
      __src = (void *)(*local_3c + iVar7 * (param_6 >> psVar6[4]) + __n * (param_5 >> *psVar6));
      if (iVar3 == 0) break;
      if (iVar2 < 0) {
        iVar7 = 0;
        pvVar1 = __src;
        do {
          pvVar1 = memcpy(pvVar1,(void *)(param_2 + local_40 * 4),__n);
          iVar7 = iVar7 + 1;
          __n = *psVar5;
          pvVar1 = (void *)((int)pvVar1 + __n);
        } while (-iVar7 != iVar2 && iVar7 <= -iVar2);
        iVar7 = *piVar4;
      }
      pvVar1 = (void *)(iVar7 + (int)__src);
      if (iVar3 < -1) {
        iVar7 = 1;
        do {
          iVar7 = iVar7 + 1;
          pvVar1 = memcpy(pvVar1,__src,__n * -iVar2);
          pvVar1 = (void *)((int)pvVar1 + *piVar4);
        } while (-iVar7 != iVar3 && iVar7 <= -iVar3);
      }
      if (*(uint *)(param_1 + 8) <= local_40) {
        return;
      }
      psVar5 = psVar5 + 1;
      psVar6 = psVar6 + 1;
      local_40 = local_40 + 1;
    }
  }
  return;
}
