// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、FUN_418cdfb8、QListData::append、FUN_419207ec、FUN_41934ef2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41935504
// 地址：0x41935504
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_41935504(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *param_2;
  *param_1 = &QListData::shared_null;
  if (__QTextEngine < *(int *)(iVar2 + 4)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      FUN_418cdfb8();
    }
  }
  for (iVar2 = 0; iVar3 = *param_2, iVar2 < *(int *)(iVar3 + 4); iVar2 = iVar2 + 1) {
    iVar4 = *(int *)(iVar3 + 0xc);
    if (*(uint *)*param_1 < 2) {
      uVar1 = QListData::append();
    }
    else {
      uVar1 = FUN_419207ec(param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
    }
    FUN_41934ef2(uVar1,iVar4 + iVar2 * 0x10 + iVar3);
  }
  return param_1;
}
