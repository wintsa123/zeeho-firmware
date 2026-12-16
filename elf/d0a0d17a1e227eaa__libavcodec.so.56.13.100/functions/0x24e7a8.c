// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB_0024e81c、LAB_0024e7fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_0024e7a8
// 地址：0x24e7a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0024e7a8(int *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  size_t __n;
  uint __c;
  int iVar6;

  pbVar3 = (byte *)param_1[0x102];
  pbVar1 = (byte *)param_1[0x103];
  iVar5 = (int)pbVar1 - (int)pbVar3;
  if (pbVar3 != pbVar1) {
    iVar2 = *param_1;
    iVar6 = 0;
    iVar4 = 0;
    do {
      if (*(int *)(iVar2 + 0x7c) <= iVar6) {
        return 0;
      }
      if (iVar5 < 1) {
        __n = 2;
LAB_0024e81c:
        if ((int)pbVar1 - (int)pbVar3 < 1) {
          __c = 0;
        }
        else {
          param_1[0x102] = (int)(pbVar3 + 1);
          __c = (uint)*pbVar3;
        }
      }
      else {
        param_1[0x102] = (int)(pbVar3 + 1);
        __c = (uint)*pbVar3;
        if (-1 < (int)(__c << 0x18)) {
          __n = (__c & 0x7f) + 2;
          pbVar3 = pbVar3 + 1;
          goto LAB_0024e81c;
        }
        __n = 1;
      }
      if (param_2 != 0) {
        __n = __n << 1;
      }
      iVar5 = *(int *)(iVar2 + 0x78);
      if (iVar5 - iVar4 < (int)__n) {
        return 0xbebbb1b7;
      }
      if (__c != 0) {
        memset((void *)(*(int *)param_1[1] + ((int *)param_1[1])[8] * iVar6 + iVar4),__c,__n);
        iVar2 = *param_1;
        if (param_3 != 0) {
          if (*(int *)(iVar2 + 0x7c) <= iVar6 + 1) {
            iVar5 = *(int *)(iVar2 + 0x78);
            pbVar1 = (byte *)param_1[0x103];
            goto LAB_0024e7fa;
          }
          memset((void *)(*(int *)param_1[1] + ((int *)param_1[1])[8] * (iVar6 + 1) + iVar4),__c,__n
                );
          iVar2 = *param_1;
        }
        pbVar1 = (byte *)param_1[0x103];
        iVar5 = *(int *)(iVar2 + 0x78);
      }
LAB_0024e7fa:
      iVar4 = iVar4 + __n;
      pbVar3 = (byte *)param_1[0x102];
      if (iVar5 <= iVar4) {
        iVar6 = iVar6 + param_3 + 1;
        iVar4 = 0;
      }
      iVar5 = (int)pbVar1 - (int)pbVar3;
    } while (pbVar1 != pbVar3);
  }
  return 0;
}
