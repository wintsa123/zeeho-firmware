// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ee12，操作全局量 LAB_0002ee8a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ee4c
// 地址：0x2ee4c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002ee4c(int param_1,int param_2,uint param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;

  uVar2 = *(uint *)(param_2 + 0x14);
  uVar4 = param_3;
  while( true ) {
    uVar3 = *(uint *)(uVar4 + 0x14);
    bVar6 = uVar2 < uVar3;
    bVar5 = uVar2 != uVar3;
    if (uVar2 <= uVar3) {
      uVar3 = 0;
    }
    if (!bVar6 && bVar5) {
      uVar3 = 1;
    }
    if (bVar6) {
      uVar3 = uVar3 - 1;
    }
    if (uVar3 == 0xffffffff) break;
    if (uVar3 != 1) goto LAB_0002ee8a;
    uVar4 = *(uint *)(uVar4 + 0xc) & 0xfffffffe;
  }
  iVar1 = FUN_0002ee4c(param_1,param_2,*(undefined4 *)(uVar4 + 8),param_4,param_5,param_2,param_3);
  if (iVar1 != param_1 + 4) {
    return;
  }
LAB_0002ee8a:
  iVar1 = (*param_4)(param_1,uVar4,param_5);
  if (iVar1 == 0) {
    FUN_0002ee12(param_1,*(uint *)(uVar4 + 0xc) & 0xfffffffe,param_4,param_5);
    return;
  }
  return;
}
