// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094568、FUN_0008b2c4、FUN_0009463c、FUN_0003d810，使用字符串 "_BHRfS_M"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e33c
// 地址：0x3e33c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e33c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;

  iVar3 = 2;
  iVar2 = 0x40;
  uVar5 = param_2;
  while( true ) {
    iVar2 = iVar2 << 10;
    iVar1 = FUN_00094568(param_1,param_2,iVar2,0,0x22b,uVar5);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar4 = FUN_0008b2c4(iVar1 + 0x40,"_BHRfS_M",8);
    param_2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 != 0) break;
    if (iVar3 == 1) {
      FUN_0009463c(param_1,iVar1 + 299,0x40);
      FUN_0003d810(param_1,iVar1 + 0x20,2);
      return 0;
    }
    iVar3 = 1;
  }
  return 0xffffffff;
}
