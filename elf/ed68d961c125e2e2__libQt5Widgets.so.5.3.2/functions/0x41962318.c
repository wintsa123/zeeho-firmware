// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 thunk_FUN_41961978、FUN_41962666、FUN_41962684、QListData::append、FUN_419626a2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41962318
// 地址：0x41962318
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41962318(float param_1,float param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  int *local_30;
  int *piStack_2c;
  int *local_28;
  int *local_24;

  iVar1 = thunk_FUN_41961978(param_5);
  if (iVar1 != 0) {
    FUN_41962666(&local_28,param_4);
    FUN_41962684(&local_24,param_4);
    iVar1 = (int)local_24 - (int)local_28 >> 2;
    while (0 < iVar1) {
      iVar4 = iVar1 >> 1;
      if (*(float *)local_28[iVar4] < param_1) {
        local_28 = local_28 + iVar4 + 1;
        iVar4 = (iVar1 - iVar4) + -1;
      }
      iVar1 = iVar4;
    }
    FUN_41962684(&local_24,param_4);
    if ((local_24 == local_28) || (param_1 < *(float *)*local_28)) {
      if (*(uint *)*param_4 < 2) {
        puVar2 = (undefined4 *)QListData::append();
      }
      else {
        puVar2 = (undefined4 *)FUN_419626a2(param_4,0x7fffffff,1);
      }
      pfVar3 = operator_new(8);
      pfVar3[1] = param_2;
      *pfVar3 = param_1;
      *puVar2 = pfVar3;
      FUN_41962666(&local_30,param_4);
      FUN_41962684(&piStack_2c,param_4);
      if (local_30 != piStack_2c) {
        local_28 = local_30;
        local_24 = piStack_2c;
        FUN_41962ac4(&local_28,&local_24,(0x1f - LZCOUNT((int)piStack_2c - (int)local_30 >> 2)) * 2,
                     0);
        local_24 = local_30;
        if ((int)piStack_2c - (int)local_30 < 0x41) {
          local_28 = piStack_2c;
          FUN_419628ae(&local_24,&local_28,0);
        }
        else {
          piVar5 = local_30 + 0x10;
          local_28 = piVar5;
          FUN_419628ae(&local_24,&local_28,0);
          for (; piStack_2c != piVar5; piVar5 = piVar5 + 1) {
            local_24 = piVar5;
            FUN_41962874(&local_24,0);
          }
        }
      }
    }
    else {
      ((float *)*local_28)[1] = param_2;
    }
  }
  return;
}
