// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009805c、FUN_0009905c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000980e6
// 地址：0x980e6
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000980e6(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar3 = *(int *)(param_1 + 0xc);
  puVar4 = *(undefined4 **)(iVar3 + 0xc);
  *(undefined4 **)(iVar3 + 0xc) = puVar4 + 1;
  if (*(undefined4 **)(iVar3 + 0x10) < puVar4 + 1) {
    *(undefined4 **)(iVar3 + 0xc) = puVar4;
    *(undefined4 *)(iVar3 + 0x18) = 1;
    iVar1 = FUN_0009805c(iVar3,0);
    if (iVar1 == 0) {
      return 0;
    }
    puVar4 = *(undefined4 **)(iVar3 + 0xc);
    *(undefined4 **)(iVar3 + 0xc) = puVar4 + 1;
  }
  uVar2 = FUN_0009905c(*param_2);
  *puVar4 = uVar2;
  return 1;
}
