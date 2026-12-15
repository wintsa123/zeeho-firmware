// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、FUN_4198222c、QHashData::firstNode、QHashData::previousNode、FUN_419822c0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41982320
// 地址：0x41982320
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41982320(undefined4 param_1,int *param_2)

{
  Node *pNVar1;
  Node *pNVar2;
  undefined4 uStack_18;
  Node *local_14;

  local_14 = (Node *)*param_2;
  uStack_18 = param_1;
  FUN_4186dff2(local_14 + 8);
  if (-1 < (int)((uint)(byte)local_14[0x20] << 0x1f)) {
    FUN_4198222c(&local_14);
  }
  pNVar2 = local_14;
  while (pNVar1 = (Node *)QHashData::firstNode((QHashData *)local_14), pNVar2 != pNVar1) {
    pNVar2 = (Node *)QHashData::previousNode(pNVar2);
    FUN_419822c0(param_1,pNVar2 + 8,&uStack_18);
  }
  FUN_41981fa8(&local_14);
  return param_1;
}
