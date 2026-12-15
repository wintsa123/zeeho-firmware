// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00085074、FUN_00085e10、software_interrupt，操作全局量 DAT_00084000，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009856e
// 地址：0x9856e
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009856e(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00085074(param_1,&DAT_00084000);
  if (iVar1 < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00085e10(1,0x818);
    if (iVar2 == 0) {
      software_interrupt(0);
    }
    else {
      *(int *)(iVar2 + 8) = iVar1;
    }
  }
  return iVar2;
}
