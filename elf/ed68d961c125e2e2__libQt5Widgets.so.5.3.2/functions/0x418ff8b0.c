// 功能：实现 forward：处理相关业务逻辑；调用 QTextBrowser::forward、FUN_419000a8、FUN_418ff4ec、FUN_418ffdfa、FUN_419000f8，根据条件分支处理，返回处理结果。
// 名称：forward
// 地址：0x418ff8b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::forward() */

void __thiscall QTextBrowser::forward(QTextBrowser *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar4 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar4 + 0x1c4) + 4) != 0) {
    iVar5 = iVar4 + 0x1c0;
    if (*(int *)(*(int *)(iVar4 + 0x1c0) + 4) != 0) {
      puVar1 = (undefined4 *)FUN_419000a8(iVar5);
      FUN_418ff4ec(&local_30,iVar4);
      uVar2 = *puVar1;
      *puVar1 = local_30;
      uVar3 = puVar1[1];
      puVar1[1] = local_2c;
      puVar1[2] = local_28;
      puVar1[3] = local_24;
      puVar1[4] = local_20;
      puVar1[5] = local_1c;
      local_30 = uVar2;
      local_2c = uVar3;
      FUN_418ffdfa(&local_30);
    }
    FUN_419000f8(&local_30,iVar4 + 0x1c4);
    FUN_41900014(iVar5,&local_30);
    FUN_418ffdfa(&local_30);
    uVar2 = FUN_419000a8(iVar5);
    FUN_418ffdd4(&local_30,uVar2);
    FUN_418ff318(iVar4,&local_30);
    FUN_418ffdfa(&local_30);
    backwardAvailable(SUB41(this,0));
    forwardAvailable(SUB41(this,0));
    historyChanged(this);
  }
  return;
}
