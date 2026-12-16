// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41960ea4、FUN_41961014、QHashData::freeNode、FUN_41954498，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41961058
// 地址：0x41961058
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41961058(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  bool bVar6;

  iVar4 = 0;
  if (*(int *)(*param_1 + 0xc) != 0) {
    FUN_41960ea4();
    iVar4 = *(int *)(*param_1 + 0xc);
    piVar1 = (int *)FUN_41961014(param_1,param_2,0);
    if (*piVar1 != *param_1) {
      do {
        pvVar5 = *(void **)*piVar1;
        if (pvVar5 == (void *)*param_1) {
          bVar6 = false;
        }
        else {
          bVar6 = *(int *)((int)pvVar5 + 8) == ((undefined4 *)*piVar1)[2];
        }
        QHashData::freeNode((void *)*param_1);
        *piVar1 = (int)pvVar5;
        iVar2 = *param_1;
        iVar3 = *(int *)(iVar2 + 0xc) + -1;
        *(int *)(iVar2 + 0xc) = iVar3;
      } while (bVar6);
      if (iVar3 <= *(int *)(iVar2 + 0x18) >> 3) {
        FUN_41954498();
      }
    }
    iVar4 = iVar4 - *(int *)(*param_1 + 0xc);
  }
  return iVar4 != 0;
}
