// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d73f4、FUN_418d742a、FUN_418d6bc2、FUN_418a77c0、QRect::contains，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d9748
// 地址：0x418d9748
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418d9748(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_38;
  undefined4 local_34;
  QPoint aQStack_30 [16];

  *param_1 = &QListData::shared_null;
  local_38 = 0;
  do {
    if (3 < local_38) {
      return param_1;
    }
    iVar3 = local_38 * 0x34;
    iVar4 = iVar3 + 0x38 + param_2;
    iVar1 = FUN_418d73f4(iVar4);
    if (iVar1 == 0) {
      FUN_418d742a(aQStack_30,param_2,local_38);
      iVar1 = FUN_418d6bc2(aQStack_30);
      if ((iVar1 == 0) && (*(int *)(param_2 + 0x108) == 1)) {
        FUN_418a77c0(aQStack_30,0xfffffffe,0xfffffffe,2,2);
      }
      iVar1 = QRect::contains(aQStack_30,SUB41(param_3,0));
      if ((iVar1 != 0) && (iVar1 = FUN_418d9716(iVar4), iVar1 == 0)) {
        FUN_418dc500(param_1,&local_38);
        return param_1;
      }
      iVar1 = QRect::contains((QPoint *)(iVar3 + 0x48 + param_2),SUB41(param_3,0));
      if (iVar1 != 0) {
        FUN_418d91b0(&local_34,local_38 * 0x34 + param_2 + 0x38,param_3);
        uVar2 = *param_1;
        *param_1 = local_34;
        local_34 = uVar2;
        FUN_4189290c(&local_34);
        iVar1 = FUN_418dc2e8(param_1);
        if (iVar1 == 0) {
          FUN_418dc4dc(param_1,&local_38);
          return param_1;
        }
      }
    }
    local_38 = local_38 + 1;
  } while( true );
}
