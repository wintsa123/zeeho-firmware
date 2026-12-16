// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415cfa9a、QString::toLower、FUN_415d0ee4、FUN_415d0d10、FUN_415ceae0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415cfbc0
// 地址：0x415cfbc0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415cfbc0(undefined4 *param_1,int param_2,int *param_3,QString *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_4c [4];
  undefined1 *local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined1 *local_3c;
  undefined1 auStack_38 [4];
  int local_34;
  int *local_30;

  FUN_415cfa9a(param_2);
  if (*(int *)(*param_3 + 4) == 0) {
    *param_1 = QListData::shared_null;
  }
  else {
    QString::toLower();
    local_44 = 0;
    uStack_40 = 0;
    local_48 = QListData::shared_null;
    local_3c = QArrayData::shared_null;
    FUN_415d0ee4(auStack_38,param_2 + 0xc);
    while (iVar1 = FUN_415d0d10(auStack_38), iVar1 != 0) {
      iVar1 = *local_30;
      for (; local_34 != 0; local_34 = local_34 + -1) {
        uVar3 = *(uint *)(*(int *)(iVar1 + 8) + 0xc);
        FUN_415ceae0(param_2,&local_48,iVar1,
                     uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18,param_3);
        uVar3 = *(uint *)(*(int *)(iVar1 + 8) + 0x14);
        FUN_415ceae0(param_2,&local_48,iVar1,
                     uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18,param_3);
        iVar4 = *(int *)(iVar1 + 8);
        uVar3 = *(uint *)(iVar4 + 0x10);
        uVar2 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
        uVar3 = *(uint *)(iVar4 + uVar2);
        uVar2 = *(uint *)(iVar4 + uVar2 + 4);
        uVar5 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
        uVar3 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
        FUN_415cec18(param_2,&local_48,iVar1,uVar5,uVar3,auStack_4c,*(int *)(*param_3 + 4) + -1,0);
        if (*(int *)(local_48 + 0xc) == *(int *)(local_48 + 8)) {
          FUN_415cec18(param_2,&local_48,iVar1,uVar5,uVar3,param_3,*(int *)(*param_3 + 4) + -1,1);
        }
      }
      local_30 = local_30 + 1;
    }
    FUN_415d0cfa(auStack_38);
    if (param_4 != (QString *)0x0) {
      QString::operator=(param_4,(QString *)&local_3c);
    }
    FUN_414e5ca0(param_1,&local_48);
    FUN_414d7bdc((QString *)&local_3c);
    FUN_414dac86(&local_48);
    FUN_414d7bdc(auStack_4c);
  }
  return param_1;
}
