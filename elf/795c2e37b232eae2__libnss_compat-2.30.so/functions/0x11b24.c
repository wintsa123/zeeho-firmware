// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011900、FUN_00011804、FUN_000116e0，操作全局量 DAT_000251d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011b24
// 地址：0x11b24
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00011b24(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  pcVar1 = DAT_000251d0;
  if (DAT_000251d0 == (code *)0x0) {
    uVar4 = 0xffffffff;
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
    if (param_4 < uVar2) {
      uVar4 = 0xfffffffe;
      *param_5 = 0x22;
    }
    else {
      iVar3 = (*pcVar1)(param_1,param_2,param_3,param_4 - uVar2,param_5);
      if (iVar3 == 1) {
        FUN_00011900(param_2,&local_3c,param_3 + (param_4 - uVar2));
        FUN_000116e0(&local_3c);
        return 1;
      }
      uVar4 = 2;
      FUN_000116e0(&local_3c);
    }
  }
  return uVar4;
}
