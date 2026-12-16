// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033204、FUN_00034734，操作全局量 LAB_00034942，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003492a
// 地址：0x3492a
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003492a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00033204(param_2,param_3,8,param_4,param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    iVar1 = FUN_00034734(param_1,param_2,iVar1,param_3,0,0x80,param_1 + 0x7fdc);
    if (((iVar1 != 0) && (7 < *(ushort *)(param_1 + 0x7fec))) &&
       (*(short *)(*(int *)(param_1 + 0x8000) + 4) == 2)) {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x8000) + 8);
      goto LAB_00034942;
    }
  }
  uVar2 = 0;
LAB_00034942:
  *(undefined1 *)(param_1 + 0x7fe0) = 0;
  return uVar2;
}
