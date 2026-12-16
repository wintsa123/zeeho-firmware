// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0ca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419218f4
// 地址：0x419218f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419218f4(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_2c;
  int iStack_28;

  iVar3 = param_2;
  local_2c = param_2;
  iStack_28 = param_3;
  while (iVar3 < (param_3 + -1) / 2) {
    iVar1 = iVar3 + 1;
    iVar5 = iVar1 * 2;
    iVar1 = operator<((QString *)(param_1 + iVar1 * 8),
                      (QString *)(param_1 + (iVar1 * 2 + 0x3fffffff) * 4));
    if (iVar1 != 0) {
      iVar5 = iVar5 + -1;
    }
    uVar2 = *(undefined4 *)(param_1 + iVar3 * 4);
    *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
    *(undefined4 *)(param_1 + iVar5 * 4) = uVar2;
    iVar3 = iVar5;
  }
  if ((-1 < param_3 << 0x1f) && (iVar3 == (param_3 + -2) / 2)) {
    uVar2 = *(undefined4 *)(param_1 + iVar3 * 4);
    iVar1 = (iVar3 + 1) * 2 + 0x3fffffff;
    *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + iVar1 * 4);
    iVar3 = (iVar3 + 1) * 2 + -1;
    *(undefined4 *)(param_1 + iVar1 * 4) = uVar2;
  }
  local_2c = *param_4;
  iVar1 = (iVar3 + -1) - (iVar3 + -1 >> 0x1f);
  *param_4 = &QArrayData::shared_null;
  while( true ) {
    iVar5 = iVar1 >> 1;
    puVar4 = (undefined4 *)(param_1 + iVar3 * 4);
    if ((iVar3 <= param_2) ||
       (iVar1 = operator<((QString *)(param_1 + iVar5 * 4),(QString *)&local_2c), iVar1 == 0))
    break;
    uVar2 = *(undefined4 *)(param_1 + iVar3 * 4);
    *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
    *(undefined4 *)(param_1 + iVar5 * 4) = uVar2;
    iVar1 = (iVar5 + -1) - (iVar5 + -1 >> 0x1f);
    iVar3 = iVar5;
  }
  uVar2 = *puVar4;
  *puVar4 = local_2c;
  local_2c = uVar2;
  FUN_4186e0ca((QString *)&local_2c);
  return;
}
