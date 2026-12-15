// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c47ec，操作全局量 LAB_00094534，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000944e2
// 地址：0x944e2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_000944e2(int *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 uVar2;

  if (*(int *)(param_1[1] + 0x120) == 0) {
    return param_2;
  }
  if (*(char *)(param_1[2] + 0x3f4) != '\0') {
    return param_2;
  }
  iVar1 = FUN_000c47ec(*(undefined1 *)(param_1[1] + 0x18));
  if (iVar1 != 0) {
    return param_2;
  }
  *param_2 = 0x3d;
  param_2[1] = 0x16;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 6) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_2 + 10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar1 = param_1[1];
  param_2[2] = *(undefined1 *)(iVar1 + 0x19);
  iVar1 = *(int *)(iVar1 + 0x124);
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(*param_1 + 0x4a0);
  if (iVar1 == 1) {
    uVar2 = 5;
  }
  else {
    if (iVar1 != -1) goto LAB_00094534;
    uVar2 = 7;
  }
  param_2[3] = uVar2;
LAB_00094534:
  return param_2 + 0x18;
}
