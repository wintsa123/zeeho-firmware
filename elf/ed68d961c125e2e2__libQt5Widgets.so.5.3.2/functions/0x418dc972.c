// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、FUN_4188b0b4、FUN_41873d10、QHashData::previousNode、FUN_418dc902，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418dc972
// 地址：0x418dc972
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418dc972(undefined4 param_1,int *param_2,undefined4 param_3)

{
  Node *pNVar1;
  Node *pNVar2;
  int iVar3;
  Node *local_20;
  int *piStack_1c;
  undefined4 uStack_18;

  local_20 = (Node *)*param_2;
  piStack_1c = param_2;
  uStack_18 = param_3;
  FUN_4186dff2(local_20 + 8);
  if (-1 < (int)((uint)(byte)local_20[0x20] << 0x1f)) {
    FUN_4188b0b4(&local_20);
  }
  pNVar2 = local_20;
  do {
    iVar3 = 0;
    do {
      pNVar1 = local_20;
      if (*(int *)(local_20 + 0x18) == iVar3) break;
      iVar3 = iVar3 + 1;
      pNVar1 = *(Node **)(*(int *)(local_20 + 4) + -4 + iVar3 * 4);
    } while (local_20 == pNVar1);
    if (pNVar1 == pNVar2) {
      FUN_41873d10(&local_20);
      return param_1;
    }
    pNVar2 = (Node *)QHashData::previousNode(pNVar2);
    FUN_418dc902(&piStack_1c,param_1,pNVar2 + 8);
  } while( true );
}
