// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b1260，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006dd7c
// 地址：0x6dd7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0006dd7c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            int param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 *param_10)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char cVar5;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [4];
  undefined4 auStack_14 [2];

  if (param_1 == 1) {
    local_38 = param_6;
    cVar5 = param_6 != 0;
    local_30 = param_5;
    local_34 = param_8;
    local_2c = param_7;
    local_28 = param_9;
    if (param_4 != 0) {
      cVar5 = cVar5 + '\x01';
    }
    if (param_8 != 0) {
      cVar5 = cVar5 + '\x01';
    }
    puVar4 = local_24;
    local_3c = param_4;
    iVar1 = FUN_000b1260(param_2,param_3,cVar5,&local_3c,&local_30,puVar4);
    if (-1 < iVar1) {
      do {
        uVar2 = *puVar4;
        uVar3 = puVar4[1];
        puVar4 = puVar4 + 2;
        *param_10 = uVar2;
        param_10[1] = uVar3;
        param_10 = param_10 + 2;
      } while (puVar4 != auStack_14);
      return 0;
    }
  }
  return 0xffffffff;
}
