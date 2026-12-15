// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x124、0x2a8、0x51c。
// 名称：FUN_0009817c
// 地址：0x9817c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009817c(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined4 local_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined2 local_10;
  undefined2 uStack_e;
  int local_c;

  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  local_18 = 0;
  iStack_20 = param_2 + 8;
  _local_10 = CONCAT22((short)((uint)uStack_1c >> 0x10),(short)param_3);
  if (((param_3 == 0) && (*(int *)(param_2 + 0x124) != 0)) &&
     (*(int *)(*(int *)(param_1 + 8) + 0x2a8) == 0)) {
    local_c = *(int *)(param_2 + 0x124) + 0x26;
  }
  if (((*(int *)(param_1 + 0x51c) != 0) && (*(int *)(param_1 + 0x520) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 0x51c) + 0x28c), pcVar1 != (code *)0x0)) {
    (*pcVar1)(*(int *)(param_1 + 0x520),&local_24);
  }
  return;
}
