// 功能：实现 staticInstances：处理相关业务逻辑；调用 QPluginLoader::staticInstances、FUN_41593050、QListData::append、FUN_41593acc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：staticInstances
// 地址：0x415934ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::staticInstances() */

void QPluginLoader::staticInstances(void)

{
  QListData *in_r0;
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  *(undefined1 **)in_r0 = QListData::shared_null;
  piVar1 = (int *)FUN_41593050();
  if (piVar1 != (int *)0x0) {
    for (iVar5 = 0; iVar4 = *piVar1, iVar5 < *(int *)(iVar4 + 4); iVar5 = iVar5 + 1) {
      uVar2 = (**(code **)(iVar4 + iVar5 * 8 + *(int *)(iVar4 + 0xc)))();
      if (**(uint **)in_r0 < 2) {
        puVar3 = (undefined4 *)QListData::append(in_r0);
        *puVar3 = uVar2;
      }
      else {
        puVar3 = (undefined4 *)FUN_41593acc();
        *puVar3 = uVar2;
      }
    }
  }
  return;
}
