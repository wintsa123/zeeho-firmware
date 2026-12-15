// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030ea2、FUN_0003debc、FUN_0003dc60、FUN_00015f06，操作全局量 DAT_0006414c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015fb8
// 地址：0x15fb8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00015fb8(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  uint uVar3;

  uVar3 = DAT_0006414c * 5;
  if ((uint)(DAT_0006414c * 5) < param_3) {
    uVar3 = param_3;
  }
  if (0xfffffff < uVar3) {
    uVar3 = 0x10000000;
  }
  if ((int)((uVar3 << 2) / 3) <
      *(int *)(param_2 + 0xc) * DAT_0006414c +
      (*(int *)(param_2 + 0x34) - *(int *)(param_1 + 0x234))) {
    if (*(int *)(param_1 + 0x26c) == 0) {
      iVar1 = FUN_00030ea2(0x3fffffff);
      *(int *)(param_1 + 0x26c) = iVar1 + 1;
    }
    FUN_0003debc(*(undefined4 *)(param_1 + 0x26c),uVar3 / 3 + 1,(int)((ulonglong)uVar3 * 0xaaaaaaab)
                 ,(int)((ulonglong)uVar3 * 0xaaaaaaab >> 0x20),param_4);
    iVar1 = DAT_0006414c + -1;
    *(uint *)(param_2 + 0x34) = *(int *)(param_1 + 0x234) + (uVar3 + extraout_r1) * -3;
    uVar2 = FUN_0003dc60(iVar1 + (uVar3 + extraout_r1) * 4);
    *(undefined4 *)(param_2 + 0xc) = uVar2;
    FUN_00015f06(param_1,param_2);
  }
  return 0;
}
