// 功能：实现 av_hmac_init：初始化、分配或创建对象并建立所需关联；调用 memcpy、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_hmac_init
// 地址：0x2190c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_hmac_init(undefined4 *param_1,void *param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte bStack_91;
  byte local_90 [128];

  if ((uint)param_1[1] < param_3) {
    (*(code *)param_1[5])(*param_1);
    (*(code *)param_1[4])(*param_1,param_2,param_3);
    (*(code *)param_1[3])(*param_1,param_1 + 6);
    param_1[0x26] = param_1[2];
  }
  else {
    memcpy(param_1 + 6,param_2,param_3);
    param_1[0x26] = param_3;
  }
  (*(code *)param_1[5])(*param_1);
  iVar1 = param_1[0x26];
  if (0 < iVar1) {
    pbVar3 = (byte *)((int)param_1 + 0x17);
    pbVar2 = &bStack_91;
    pbVar4 = pbVar3 + iVar1;
    do {
      pbVar3 = pbVar3 + 1;
      pbVar2 = pbVar2 + 1;
      *pbVar2 = *pbVar3 ^ 0x36;
    } while (pbVar3 != pbVar4);
  }
  iVar5 = param_1[1];
  if (iVar1 < iVar5) {
    memset(local_90 + iVar1,0x36,iVar5 - iVar1);
  }
  (*(code *)param_1[4])(*param_1,local_90,iVar5);
  return;
}
