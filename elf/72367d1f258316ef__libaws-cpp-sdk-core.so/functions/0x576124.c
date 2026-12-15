// 功能：在 cJSON 数组指定下标插入节点：下标超出末尾时追加；若目标为头部或前驱存在则插入其前并修正头指针
// 名称：cJSON_InsertItemInArray
// 地址：0x576124
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_InsertItemInArray(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 < 0) || (param_3 == (int *)0x0)) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00575968(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = FUN_00575b48(param_1,param_3);
    }
    else if ((iVar1 == *(int *)(param_1 + 8)) || (*(int *)(iVar1 + 4) != 0)) {
      *param_3 = iVar1;
      param_3[1] = *(int *)(iVar1 + 4);
      *(int **)(iVar1 + 4) = param_3;
      if (iVar1 == *(int *)(param_1 + 8)) {
        *(int **)(param_1 + 8) = param_3;
      }
      else {
        *(int **)param_3[1] = param_3;
      }
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
