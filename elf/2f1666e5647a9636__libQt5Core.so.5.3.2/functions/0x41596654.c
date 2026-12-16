// 功能：实现 thunk_FUN_415974ac：处理相关业务逻辑；调用 QMutex::lock、FUN_41597334、FUN_414d552c、FUN_41595342、FUN_4159500e，操作全局量 DAT_4178d808，根据条件分支处理，读写参数对象字段。
// 名称：thunk_FUN_415974ac
// 地址：0x41596654
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void thunk_FUN_415974ac(void *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  QMapNodeBase *pQVar3;
  undefined *puStack_1c;
  undefined4 uStack_18;

  puStack_1c = &DAT_4178d808;
  uStack_18 = param_3;
  QMutex::lock();
  puStack_1c = (undefined *)((uint)puStack_1c | 1);
  puVar1 = (undefined4 *)FUN_41597334();
  iVar2 = FUN_414d552c((int)param_1 + 0x2c);
  if (iVar2 == 0) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_41595342(puVar1);
      iVar2 = FUN_4159500e(*puVar1,(int)param_1 + 4);
      if (iVar2 != 0) {
        pQVar3 = (QMapNodeBase *)*puVar1;
        FUN_414d7bdc(iVar2 + 0xc);
        QMapDataBase::freeNodeAndRebalance(pQVar3);
      }
    }
    if (param_1 != (void *)0x0) {
      FUN_415965b4(param_1);
      operator_delete(param_1);
    }
  }
  FUN_41596230(&puStack_1c);
  return;
}
