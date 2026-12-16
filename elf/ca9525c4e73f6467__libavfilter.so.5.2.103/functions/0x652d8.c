// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000652d8
// 地址：0x652d8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000652d8(void *param_1,void *param_2,size_t param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  void *pvVar2;
  int iVar3;

  param_4 = param_4 >> 1;
  iVar1 = 1 - param_8;
  if (param_7 == 1) {
    if (0 < param_4) {
      param_1 = (void *)((int)param_1 + param_5 * param_8);
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        memcpy(param_1,param_2,param_3);
        memcpy((void *)((param_5 * iVar1 - param_5 * param_8) + (int)param_1),
               (void *)(param_6 * param_4 + (int)param_2),param_3);
        param_2 = (void *)((int)param_2 + param_6);
        param_1 = (void *)((int)param_1 + param_5 * 2);
      } while (param_4 != iVar3);
      return;
    }
  }
  else if (param_7 == 2) {
    if (0 < param_4) {
      iVar3 = 0;
      param_2 = (void *)((int)param_2 + param_6 * param_8);
      do {
        iVar3 = iVar3 + 1;
        memcpy(param_1,param_2,param_3);
        pvVar2 = (void *)((param_6 * iVar1 - param_6 * param_8) + (int)param_2);
        param_2 = (void *)((int)param_2 + param_6 * 2);
        memcpy((void *)(param_5 * param_4 + (int)param_1),pvVar2,param_3);
        param_1 = (void *)((int)param_1 + param_5);
      } while (param_4 != iVar3);
      return;
    }
  }
  else if ((param_7 == 0) && (0 < param_4)) {
    param_2 = (void *)((int)param_2 + param_6 * param_8);
    iVar3 = 0;
    do {
      pvVar2 = (void *)(param_5 + (int)param_1);
      memcpy(param_1,param_2,param_3);
      iVar3 = iVar3 + 1;
      param_1 = (void *)((int)pvVar2 + param_5);
      memcpy(pvVar2,(void *)((param_6 * iVar1 - param_6 * param_8) + (int)param_2),param_3);
      param_2 = (void *)((int)param_2 + param_6 * 2);
    } while (param_4 != iVar3);
    return;
  }
  return;
}
