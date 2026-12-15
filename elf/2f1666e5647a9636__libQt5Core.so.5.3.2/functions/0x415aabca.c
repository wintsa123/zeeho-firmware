// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415ae4e2、FUN_415ae42c、FUN_415ae436、QObject::objectName、FUN_414d7bdc，操作全局量 LAB_415aac34，根据条件分支处理，包含循环遍历。
// 名称：FUN_415aabca
// 地址：0x415aabca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415aabca(int param_1,undefined4 param_2,QString *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iStack_28;
  undefined4 uStack_24;

  iStack_28 = param_1;
  uStack_24 = param_2;
  FUN_415ae4e2(&iStack_28,*(int *)(param_1 + 4) + 0xc);
  iVar2 = FUN_415ae42c(&iStack_28);
  if (iVar2 != 0) {
    for (iVar2 = 0; iVar3 = FUN_415ae42c(&iStack_28), iVar2 < iVar3; iVar2 = iVar2 + 1) {
      puVar4 = (undefined4 *)FUN_415ae436(&iStack_28,iVar2);
      piVar5 = (int *)*puVar4;
      QObject::objectName();
      iVar3 = operator==(param_3,(QString *)&uStack_24);
      bVar1 = false;
      if ((iVar3 != 0) &&
         (iVar3 = (**(code **)(*piVar5 + 4))(piVar5,param_2), bVar1 = false, iVar3 != 0)) {
        bVar1 = true;
      }
      FUN_414d7bdc((QString *)&uStack_24);
      if (bVar1) goto LAB_415aac34;
    }
  }
  piVar5 = (int *)0x0;
LAB_415aac34:
  FUN_415ae684(&iStack_28);
  return piVar5;
}
