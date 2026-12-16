// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、jcopy_sample_rows，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003142c
// 地址：0x3142c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_0003142c(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  void *__s;
  void *pvVar2;
  uint __n;
  byte *pbVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  undefined4 *local_30;

  iVar1 = *(int *)(param_1 + 0x1c4) + *(int *)(param_2 + 4);
  iVar7 = *param_4;
  __n = (uint)*(byte *)(iVar1 + 0x8c);
  uVar6 = (uint)*(byte *)(iVar1 + 0x96);
  if (0 < *(int *)(param_1 + 0x138)) {
    local_30 = (undefined4 *)(param_3 + -4);
    iVar1 = 0;
    do {
      while( true ) {
        __s = *(void **)(iVar7 + iVar1 * 4);
        local_30 = local_30 + 1;
        pvVar5 = (void *)((int)__s + *(int *)(param_1 + 0x70));
        if ((__s < pvVar5) && (pbVar3 = (byte *)*local_30, __n != 0)) {
          do {
            pvVar2 = (void *)((int)__s + __n);
            memset(__s,(uint)*pbVar3,__n);
            __s = pvVar2;
            pbVar3 = pbVar3 + 1;
          } while (pvVar2 < pvVar5);
        }
        if (uVar6 < 2) break;
        iVar4 = iVar1 + uVar6;
        jcopy_sample_rows(iVar7,iVar1,iVar7,iVar1 + 1,uVar6 - 1,*(undefined4 *)(param_1 + 0x70));
        iVar1 = iVar4;
        if (*(int *)(param_1 + 0x138) <= iVar4) {
          return;
        }
      }
      iVar1 = iVar1 + uVar6;
    } while (iVar1 < *(int *)(param_1 + 0x138));
  }
  return;
}
