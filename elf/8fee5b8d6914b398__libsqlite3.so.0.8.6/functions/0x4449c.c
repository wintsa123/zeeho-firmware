// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032260、FUN_0007d338、FUN_00042288、FUN_00040854、FUN_0004264c，操作全局量 DAT_00099410、LAB_00044536，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004449c
// 地址：0x4449c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004449c(undefined4 *param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_24;

  if (*param_5 != 0) {
    return;
  }
  if (param_2 == 0) {
    iVar1 = FUN_00032260(0xe730);
    *param_5 = iVar1;
    return;
  }
  if (param_2 < 2) {
    iVar1 = 0;
  }
  else {
    iVar5 = (uint)param_1[9] / 5 + 1;
    iVar1 = FUN_0007d338(param_2 - 2,iVar5,param_3,param_1[9] * -0x33333333);
    iVar5 = iVar5 * iVar1;
    iVar2 = FUN_0007d338(DAT_00099410,param_1[8]);
    iVar1 = iVar5 + 2;
    if (iVar1 == iVar2 + 1) {
      iVar1 = iVar5 + 3;
    }
  }
  iVar2 = FUN_00042288(*param_1,iVar1,&local_24,0);
  if (iVar2 != 0) {
    *param_5 = iVar2;
    return;
  }
  iVar1 = (param_2 - iVar1) * 5;
  iVar2 = iVar1 + -5;
  if (iVar2 < 0) {
    iVar1 = FUN_00032260(0xe73b);
    *param_5 = iVar1;
  }
  else {
    iVar5 = *(int *)(local_24 + 4);
    if ((*(byte *)(iVar5 + iVar2) == param_3) &&
       (uVar4 = *(uint *)(iVar5 + iVar1 + -4),
       param_4 ==
       (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18)))
    goto LAB_00044536;
    iVar3 = FUN_00040854();
    *param_5 = iVar3;
    if (iVar3 == 0) {
      *(char *)(iVar5 + iVar2) = (char)param_3;
      *(uint *)(iVar1 + iVar5 + -4) =
           param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
           param_4 >> 0x18;
    }
  }
  if (local_24 == 0) {
    return;
  }
LAB_00044536:
  FUN_0004264c();
  return;
}
