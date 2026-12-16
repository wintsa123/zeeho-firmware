// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qstrcmp、FUN_414dabe4、FUN_414f8bc8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415cedf2
// 地址：0x415cedf2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_415cedf2(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,QByteArray *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_30;
  undefined4 uStack_2c;
  int iStack_28;

  iVar7 = 0;
  uVar3 = *(uint *)(*(int *)(param_3 + 8) + param_4);
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar4 = *(uint *)(*(int *)(param_3 + 8) + uVar3);
  iVar5 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
          ) - 1;
  local_30 = param_1;
  uStack_2c = param_2;
  iStack_28 = param_3;
  while( true ) {
    while( true ) {
      if (iVar5 < iVar7) {
        *param_1 = QArrayData::shared_null;
        return param_1;
      }
      iVar1 = iVar7 + iVar5 >> 1;
      iVar6 = uVar3 + 4 + iVar1 * 8;
      uVar4 = *(uint *)(*(int *)(param_3 + 8) + iVar6);
      iVar2 = qstrcmp(param_5,(char *)(*(int *)(param_3 + 8) +
                                      (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                       (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18)));
      if (iVar2 < 1) break;
      iVar7 = iVar1 + 1;
    }
    if (iVar2 == 0) break;
    iVar5 = iVar1 + -1;
  }
  uVar3 = *(uint *)(*(int *)(param_3 + 8) + iVar6 + 4);
  FUN_414dabe4(&local_30,
               *(int *)(param_3 + 8) +
               (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18));
  FUN_414f8bc8(param_1,local_30,uStack_2c);
  return param_1;
}
