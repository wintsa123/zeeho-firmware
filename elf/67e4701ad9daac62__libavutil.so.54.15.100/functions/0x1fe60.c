// 功能：实现 av_fifo_generic_write：设置、写入或发送数据；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_fifo_generic_write
// 地址：0x1fe60
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_fifo_generic_write(uint *param_1,void *param_2,size_t param_3,code *param_4)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  void *__dest;
  void *pvVar4;
  size_t sVar5;
  uint uVar6;
  code *pcVar7;

  uVar6 = param_1[5];
  __dest = (void *)param_1[2];
  pvVar2 = (void *)param_1[3];
  pvVar4 = __dest;
  sVar5 = param_3;
  pcVar7 = param_4;
  if (param_4 == (code *)0x0) {
    do {
      sVar3 = (int)pvVar2 - (int)__dest;
      if ((int)sVar5 <= (int)pvVar2 - (int)__dest) {
        sVar3 = sVar5;
      }
      pvVar4 = (void *)((int)__dest + sVar3);
      sVar5 = sVar5 - sVar3;
      memcpy(__dest,param_2,sVar3);
      pvVar2 = (void *)param_1[3];
      param_2 = (void *)((int)param_2 + sVar3);
      uVar6 = uVar6 + sVar3;
      if (pvVar2 <= pvVar4) {
        pvVar4 = (void *)*param_1;
      }
      __dest = pvVar4;
    } while (0 < (int)sVar5);
  }
  else {
    do {
      sVar3 = (int)pvVar2 - (int)pvVar4;
      if ((int)sVar5 <= (int)pvVar2 - (int)pvVar4) {
        sVar3 = sVar5;
      }
      iVar1 = (*param_4)(param_2,pvVar4,sVar3,pvVar2,pcVar7);
      if (iVar1 < 1) break;
      pvVar2 = (void *)param_1[3];
      pvVar4 = (void *)((int)pvVar4 + sVar3);
      sVar5 = sVar5 - sVar3;
      uVar6 = uVar6 + sVar3;
      if (pvVar2 <= pvVar4) {
        pvVar4 = (void *)*param_1;
      }
    } while (0 < (int)sVar5);
  }
  param_1[5] = uVar6;
  param_1[2] = (uint)pvVar4;
  return param_3 - sVar5;
}
