// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011900、FUN_00011804、strlen、FUN_000118c0、FUN_000116e0，操作全局量 DAT_000251cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011a74
// 地址：0x11a74
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00011a74(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,uint param_5,
                undefined4 *param_6)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  char *__s;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  pcVar1 = DAT_000251cc;
  if (DAT_000251cc == (code *)0x0) {
    iVar3 = -1;
  }
  else {
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_3c = 0;
    local_30 = 0;
    uStack_2c = uStack_38;
    uStack_28 = uStack_34;
    FUN_00011900(&local_3c,param_2,0);
    uVar2 = FUN_00011804(&local_3c);
    if (param_5 < uVar2) {
      iVar3 = -2;
      *param_6 = 0x22;
    }
    else {
      iVar3 = (*pcVar1)(param_1,param_2,param_4,param_5 - uVar2,param_6);
      if (iVar3 == 1) {
        __s = (char *)*param_2;
        sVar4 = strlen(__s);
        iVar3 = FUN_000118c0(__s,sVar4,param_3 + 0xc);
        if (iVar3 == 0) {
          FUN_00011900(param_2,&local_3c,param_4 + (param_5 - uVar2));
          FUN_000116e0(&local_3c);
          return 1;
        }
        return 0;
      }
    }
  }
  return iVar3;
}
