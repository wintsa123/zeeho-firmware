// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_0001f492、QHashData::free_helper、FUN_0002418e、QHashData::rehash，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024228
// 地址：0x24228
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00024228(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_20;
  undefined4 *local_1c;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_00023fa0 + 1,
                       (int)(FUN_000240da + 1),0x10);
    iVar2 = FUN_0001f492(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  piVar3 = (int *)FUN_0002418e(param_1,param_2,&local_20);
  iVar1 = *piVar3;
  if (iVar1 == *param_1) {
    if (*(int *)(iVar1 + 0x18) <= *(int *)(iVar1 + 0xc)) {
      QHashData::rehash(iVar1);
      piVar3 = (int *)FUN_0002418e(param_1,param_2,&local_20);
    }
    local_1c = &QListData::shared_null;
    piVar4 = (int *)QHashData::allocateNode(*param_1);
    *piVar4 = *piVar3;
    piVar4[1] = local_20;
    piVar5 = piVar4 + 3;
    piVar4[2] = *param_2;
    FUN_0001f3dc();
    FUN_00023f60(piVar5,&local_1c);
    iVar1 = *param_1;
    *piVar3 = (int)piVar4;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    FUN_000240c4(&local_1c);
  }
  else {
    piVar5 = (int *)(iVar1 + 0xc);
  }
  return piVar5;
}
