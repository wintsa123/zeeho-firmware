// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、memcpy、memset，使用字符串 "RLE overread "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000cbb08
// 地址：0xcbb08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000cbb08(byte *param_1,int param_2,void *param_3,int param_4)

{
  byte bVar1;
  size_t __n;
  size_t sVar2;
  size_t sVar3;
  byte *__src;
  byte *pbVar4;
  void *pvVar5;
  byte *pbVar6;

  pvVar5 = (void *)((int)param_3 + param_4);
  pbVar6 = param_1 + param_2;
  __src = param_1 + 1;
  if (__src < pbVar6 && param_3 < pvVar5) {
    do {
      bVar1 = *param_1;
      __n = (int)pvVar5 - (int)param_3;
      sVar2 = (int)pbVar6 - (int)__src;
      sVar3 = bVar1 + 1;
      if ((bVar1 & 0x80) == 0) {
        if ((int)sVar2 < (int)sVar3) {
          av_log(0,0x10,"RLE overread\n",sVar2,param_4);
          return 0xbebbb1b7;
        }
        pbVar4 = __src + sVar3;
        if ((int)sVar2 <= (int)__n) {
          __n = sVar2;
        }
        if ((int)sVar3 <= (int)__n) {
          __n = sVar3;
        }
        memcpy(param_3,__src,__n);
      }
      else {
        sVar3 = bVar1 - 0x7f;
        pbVar4 = param_1 + 2;
        if ((int)sVar3 <= (int)__n) {
          __n = sVar3;
        }
        memset(param_3,(uint)param_1[1],__n);
      }
      __src = pbVar4 + 1;
      param_3 = (void *)((int)param_3 + sVar3);
      param_1 = pbVar4;
    } while (param_3 < pvVar5 && __src < pbVar6);
  }
  return 0;
}
