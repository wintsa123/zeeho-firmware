// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158b71e、FUN_4158b72e、_Temporary_buffer、FUN_4158cb9e、FUN_4158d9fa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41588888
// 地址：0x41588888
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41588888(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint in_stack_ffffff28;
  int local_60;
  undefined4 local_5c;
  void *local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  int local_44;
  undefined4 local_40;
  void *local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar6 = *(int *)(param_1 + 0x60);
  if (iVar6 < 0) {
    piVar2 = (int *)FUN_4158b71e(param_2);
    iVar6 = FUN_4158b72e(param_2);
    std::_Temporary_buffer<int*,int>::_Temporary_buffer
              ((_Temporary_buffer<int*,int> *)&local_44,piVar2,iVar6 - (int)piVar2 >> 2);
    if (local_3c == (void *)0x0) {
      FUN_4158cb9e(piVar2,iVar6);
    }
    else {
      FUN_4158d9fa(piVar2,iVar6,local_3c,local_40,in_stack_ffffff28 & 0xffffff00);
    }
    pvVar3 = local_3c;
  }
  else {
    uStack_48 = *(undefined4 *)(param_1 + 4);
    local_4c = *(undefined4 *)(param_1 + 0x58);
    local_60 = iVar6;
    local_44 = iVar6;
    local_30 = local_4c;
    local_2c = uStack_48;
    if (*(int *)(param_1 + 0x68) == 0) {
      uVar1 = *param_3;
      pvVar3 = (void *)param_3[1];
      uVar4 = param_3[2];
      uVar5 = param_3[3];
      piVar2 = (int *)FUN_4158b71e(param_2);
      iVar6 = FUN_4158b72e(param_2);
      local_5c = uVar1;
      local_58 = pvVar3;
      uStack_54 = uVar4;
      local_50 = uVar5;
      local_40 = uVar1;
      local_3c = pvVar3;
      uStack_38 = uVar4;
      local_34 = uVar5;
      std::_Temporary_buffer<int*,int>::_Temporary_buffer
                ((_Temporary_buffer<int*,int> *)&local_60,piVar2,iVar6 - (int)piVar2 >> 2);
      if (local_58 == (void *)0x0) {
        FUN_4158cd56(piVar2,iVar6,local_44,local_40,local_3c,uStack_38,local_34,local_30,local_2c);
      }
      else {
        FUN_4158d4e0(piVar2,iVar6,local_58,local_5c,local_44,local_40,local_3c,uStack_38,local_34,
                     local_30,local_2c);
      }
    }
    else {
      uVar1 = *param_3;
      pvVar3 = (void *)param_3[1];
      uVar4 = param_3[2];
      uVar5 = param_3[3];
      piVar2 = (int *)FUN_4158b71e(param_2);
      iVar6 = FUN_4158b72e(param_2);
      local_5c = uVar1;
      local_58 = pvVar3;
      uStack_54 = uVar4;
      local_50 = uVar5;
      local_40 = uVar1;
      local_3c = pvVar3;
      uStack_38 = uVar4;
      local_34 = uVar5;
      std::_Temporary_buffer<int*,int>::_Temporary_buffer
                ((_Temporary_buffer<int*,int> *)&local_60,piVar2,iVar6 - (int)piVar2 >> 2);
      if (local_58 == (void *)0x0) {
        FUN_4158ca42(piVar2,iVar6,local_44,local_40,local_3c,uStack_38,local_34,local_30,local_2c);
      }
      else {
        FUN_4158d7e0(piVar2,iVar6,local_58,local_5c,local_44,local_40,local_3c,uStack_38,local_34,
                     local_30,local_2c);
      }
    }
    pvVar3 = local_58;
  }
  operator_delete(pvVar3);
  return;
}
