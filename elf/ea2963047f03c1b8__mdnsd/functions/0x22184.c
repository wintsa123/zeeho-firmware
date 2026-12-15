// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000129c0、FUN_0003132a、FUN_000312c0、FUN_0002215c，操作全局量 DAT_00046e38、DAT_00041dcf，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022184
// 地址：0x22184
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4
FUN_00022184(undefined4 param_1,int param_2,uint param_3,undefined *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;

  *(undefined4 *)(param_2 + 0x154) = 0;
  *(undefined4 *)(param_2 + 0x150) = param_5;
  *(undefined4 *)(param_2 + 0x158) = 0;
  *(undefined4 *)(param_2 + 0x15c) = 0;
  *(undefined4 *)(param_2 + 0x160) = 0;
  *(undefined4 *)(param_2 + 0x164) = 0;
  *(undefined4 *)(param_2 + 0x168) = 0;
  *(undefined4 *)(param_2 + 0x278) = 0;
  *(undefined2 *)(param_2 + 0x27c) = 0;
  *(undefined4 *)(param_2 + 0x270) = 0x1000c;
  *(undefined4 *)(param_2 + 0x274) = 0;
  *(undefined1 *)(param_2 + 0x27e) = 0;
  *(undefined1 *)(param_2 + 0xcc) = 0;
  *(undefined2 *)(param_2 + 0x280) = 0;
  *(undefined4 *)(param_2 + 0x29c) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  uVar1 = FUN_000129c0();
  *(undefined4 *)(param_2 + 0x298) = 0;
  *(undefined4 *)(param_2 + 0x2a0) = param_6;
  *(undefined4 *)(param_2 + 0x2a4) = param_7;
  *(undefined4 *)(param_2 + 0x284) = uVar1;
  if (param_3 < 5) {
    iVar2 = FUN_0003132a(param_2 + 0x170,(&DAT_00046e38)[param_3]);
    if (iVar2 != 0) {
      puVar3 = &DAT_00041dcf;
      if (param_4 != (undefined *)0x0) {
        puVar3 = param_4;
      }
      iVar2 = FUN_000312c0(param_2 + 0x170,puVar3);
      if (iVar2 != 0) {
        uVar1 = FUN_0002215c(param_1,param_2);
        return uVar1;
      }
    }
  }
  return 0xfffefffc;
}
