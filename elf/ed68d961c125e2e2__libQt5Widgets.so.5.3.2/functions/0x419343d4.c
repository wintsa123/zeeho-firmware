// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4193505c、FUN_41935504、FUN_41935bf8、FUN_418cdada、FUN_418cdba8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419343d4
// 地址：0x419343d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419343d4(undefined4 *param_1,int param_2,int *param_3,QRect *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  _func_void_Node_ptr *local_70;
  undefined1 auStack_6c [4];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  piVar6 = *(int **)(param_2 + 4);
  iVar5 = 0;
  local_68 = 0;
  local_64 = 0;
  iVar4 = *(int *)(*(int *)(param_2 + 0x150) + 0x14);
  local_60 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
  local_5c = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
  *param_1 = &QListData::shared_null;
  iVar4 = (**(code **)(*piVar6 + 0x148))(piVar6);
  iStack_3c = (**(code **)(*piVar6 + 0x14c))(piVar6);
  local_48 = local_68 + iVar4;
  local_40 = local_60 + iVar4;
  iStack_44 = local_64 + iStack_3c;
  iStack_3c = iStack_3c + local_5c;
  FUN_4193505c(auStack_6c,param_2,&local_48,1);
  FUN_41935504(&local_58,auStack_6c);
  FUN_41935bf8(&local_70,&local_58);
  FUN_418cdada(&local_58);
  FUN_418cdba8(auStack_6c);
  while( true ) {
    if (*(int *)(*param_3 + 0xc) - *(int *)(*param_3 + 8) <= iVar5) break;
    puVar1 = (undefined4 *)FUN_419351da(param_3,iVar5);
    piVar2 = (int *)FUN_41935574(&local_70,puVar1,0);
    if ((_func_void_Node_ptr *)*piVar2 != local_70) {
      (**(code **)(*piVar6 + 0xe4))(&local_58,piVar6,puVar1);
      local_48 = local_58;
      iStack_44 = iStack_54;
      local_40 = iStack_50;
      iStack_3c = iStack_4c;
      local_38 = *puVar1;
      uStack_34 = puVar1[1];
      uStack_30 = puVar1[2];
      uStack_2c = puVar1[3];
      if (*(uint *)*param_1 < 2) {
        uVar3 = QListData::append();
      }
      else {
        uVar3 = FUN_41929fb8(param_1,0x7fffffff,1);
      }
      FUN_4192fe30(uVar3,&local_48);
      FUN_41934f0c(param_4,&local_58);
    }
    iVar5 = iVar5 + 1;
  }
  QRect::operator&((QRect *)&local_80,param_4);
  *(undefined4 *)param_4 = local_80;
  *(undefined4 *)(param_4 + 4) = uStack_7c;
  *(undefined4 *)(param_4 + 8) = uStack_78;
  *(undefined4 *)(param_4 + 0xc) = uStack_74;
  iVar4 = FUN_4186e0b6(local_70 + 8);
  if (iVar4 == 0) {
    QHashData::free_helper(local_70);
  }
  return param_1;
}
