// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032286，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00032458
// 地址：0x32458
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined1 *
FUN_00032458(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 *param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  puVar1 = (undefined1 *)FUN_00032286(param_1,param_2,param_5,param_3);
  puVar2 = puVar1;
  if (puVar1 != (undefined1 *)0x0) {
    puVar2 = puVar1 + 10;
    if (puVar2 < param_5) {
      puVar1[1] = (char)param_4;
      puVar1[2] = 0;
      *puVar1 = (char)((uint)param_4 >> 8);
      puVar1[7] = 0;
      puVar1[3] = 0xff;
      puVar1[6] = 0;
      puVar1[5] = 0;
      puVar1[4] = 0;
      puVar1[9] = 0;
      puVar1[8] = 0;
      *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
    }
    else {
      puVar2 = (undefined1 *)0x0;
    }
  }
  return puVar2;
}
