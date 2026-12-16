// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0009d99a、FUN_00025150、FUN_00093444、FUN_000859b8，使用字符串 "out of memory"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003c010
// 地址：0x3c010
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_0003c010(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = 0xb080;
  if (param_3 == -1) {
    uVar1 = 0xa080;
  }
  iVar2 = FUN_000976be(uVar1);
  *(int *)(iVar2 + 8) = param_3;
  *param_2 = iVar2;
  *(undefined4 *)(iVar2 + 0x44) = param_1;
  if (param_3 == -1) {
    *(undefined4 *)(iVar2 + 0x18) = param_4;
  }
  else {
    *(int *)(iVar2 + 0x18) = iVar2 + 0xa080;
    FUN_0009d99a(iVar2 + 0xa080,param_4,param_5);
  }
  *(undefined4 *)(iVar2 + 0x10) = param_5;
  FUN_00025150(iVar2 + 0x48,1);
  iVar3 = FUN_00093444(iVar2,0x10);
  if (iVar3 - 0x6831U < 9) {
    iVar3 = iVar3 * 100000 + 0x6105c200;
    *(int *)(iVar2 + 0x40) = iVar3;
    iVar3 = FUN_000859b8(iVar3 * 4);
    if (iVar3 == 0) {
      FUN_000974ac("out of memory");
      FUN_0008603c(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_00080764();
    }
    *(int *)(iVar2 + 0x3c) = iVar3;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
