// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_surfacemanager_allocate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011594
// 地址：0x11594
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

void FUN_00011594(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_14;

  iVar1 = dfb_surfacemanager_allocate
                    (*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_2 + 4),param_4,param_5,
                     &local_14);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(local_14 + 4);
    uVar3 = *(undefined4 *)(local_14 + 8);
    uVar4 = *(undefined4 *)(local_14 + 0xc);
    *(undefined4 *)(param_6 + 4) = uVar2;
    *(undefined4 *)(param_6 + 8) = uVar4;
    *(undefined4 *)(param_6 + 0xc) = uVar3;
    *(int *)(param_6 + 0x10) = local_14;
    *(undefined4 *)(param_5 + 0xd0) = uVar3;
    *(undefined4 *)(param_5 + 0xd4) = uVar2;
  }
  return;
}
