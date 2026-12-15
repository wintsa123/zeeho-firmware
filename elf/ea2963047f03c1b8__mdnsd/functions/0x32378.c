// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032286，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00032378
// 地址：0x32378
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined1 *
FUN_00032378(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
            undefined2 param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  puVar1 = (undefined1 *)FUN_00032286();
  puVar2 = puVar1;
  if (puVar1 != (undefined1 *)0x0) {
    puVar2 = puVar1 + 4;
    if (param_3 < puVar2) {
      puVar2 = (undefined1 *)0x0;
    }
    else {
      *puVar1 = 0;
      puVar1[2] = (char)param_5;
      puVar1[1] = 6;
      puVar1[3] = (char)((ushort)param_5 >> 8);
      *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 1;
    }
  }
  return puVar2;
}
