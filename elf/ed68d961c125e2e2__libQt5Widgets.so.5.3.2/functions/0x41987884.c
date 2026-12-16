// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41987862、FUN_41987410、QHashData::firstNode、QHashData::nextNode、FUN_41987084，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41987884
// 地址：0x41987884
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41987884(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  Node *pNVar2;
  undefined4 *puVar3;
  undefined4 local_24 [2];
  undefined4 *local_1c [2];

  local_24[0] = param_3;
  piVar1 = (int *)FUN_41987862(param_2,local_24);
  *param_1 = &QListData::shared_null;
  if (piVar1 != (int *)0x0) {
    local_1c[0] = &QListData::shared_null;
    FUN_41987410(local_1c,*(undefined4 *)(*piVar1 + 0xc));
    for (pNVar2 = (Node *)QHashData::firstNode((QHashData *)*piVar1); (Node *)*piVar1 != pNVar2;
        pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
      FUN_41987084(local_1c,pNVar2 + 8);
    }
    puVar3 = (undefined4 *)*param_1;
    *param_1 = local_1c[0];
    local_1c[0] = puVar3;
    FUN_4198699c(local_1c);
  }
  return param_1;
}
