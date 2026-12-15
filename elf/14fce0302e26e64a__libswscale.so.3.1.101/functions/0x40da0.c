// 功能：实现 sws_getCachedContext：查询、读取或获取所需数据；调用 sws_freeContext、sws_alloc_context、sws_init_context，操作全局量 UNK_000479f8，根据条件分支处理，读写参数对象字段。
// 名称：sws_getCachedContext
// 地址：0x40da0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int sws_getCachedContext
              (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
              int param_8,undefined4 param_9,undefined4 param_10,double *param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (param_11 == (double *)0x0) {
    param_11 = (double *)&UNK_000479f8;
  }
  if (param_1 != 0) {
    if ((((((*(int *)(param_1 + 8) == param_2) && (*(int *)(param_1 + 0xc) == param_3)) &&
          (*(int *)(param_1 + 0x38) == param_4)) &&
         ((*(int *)(param_1 + 0x5cb8) == param_5 && (*(int *)(param_1 + 0x10) == param_6)))) &&
        ((*(int *)(param_1 + 0x34) == param_7 &&
         ((*(int *)(param_1 + 0x914) == param_8 && (*(double *)(param_1 + 0x68) == *param_11))))))
       && (*(double *)(param_1 + 0x70) == param_11[1])) {
      return param_1;
    }
    sws_freeContext();
  }
  iVar1 = sws_alloc_context();
  iVar3 = iVar1;
  if (iVar1 != 0) {
    uVar4 = *(undefined4 *)param_11;
    uVar5 = *(undefined4 *)((int)param_11 + 4);
    *(int *)(iVar1 + 8) = param_2;
    *(int *)(iVar1 + 0xc) = param_3;
    *(undefined4 *)(iVar1 + 0x68) = uVar4;
    *(undefined4 *)(iVar1 + 0x6c) = uVar5;
    *(int *)(iVar1 + 0x38) = param_4;
    *(int *)(iVar1 + 0x10) = param_6;
    *(int *)(iVar1 + 0x34) = param_7;
    *(int *)(iVar1 + 0x914) = param_8;
    uVar4 = *(undefined4 *)(param_11 + 1);
    uVar5 = *(undefined4 *)((int)param_11 + 0xc);
    *(int *)(iVar1 + 0x5cb8) = param_5;
    *(undefined4 *)(iVar1 + 0x70) = uVar4;
    *(undefined4 *)(iVar1 + 0x74) = uVar5;
    iVar2 = sws_init_context(iVar1,param_9,param_10);
    if (iVar2 < 0) {
      iVar3 = 0;
      sws_freeContext(iVar1);
    }
  }
  return iVar3;
}
