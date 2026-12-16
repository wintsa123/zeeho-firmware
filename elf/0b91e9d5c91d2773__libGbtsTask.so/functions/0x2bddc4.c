// 功能：实现 cJSON_ReplaceItemInArray：处理相关业务逻辑；调用 __stack_chk_fail、cJSON_Delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cJSON_ReplaceItemInArray
// 地址：0x2bddc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_ReplaceItemInArray(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  piVar4 = *(int **)(param_1 + 8);
  iVar2 = 0;
  if (piVar4 != (int *)0x0) {
    iVar2 = param_2;
  }
  piVar3 = piVar4;
  if ((piVar4 != (int *)0x0 && param_2 != 0) && -1 < iVar2) {
    do {
      piVar3 = (int *)*piVar3;
      param_2 = param_2 + -1;
      iVar2 = 0;
      if (piVar3 != (int *)0x0) {
        iVar2 = param_2;
      }
    } while ((piVar3 != (int *)0x0 && param_2 != 0) && -1 < iVar2);
  }
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar2 = *piVar3;
  iVar5 = piVar3[1];
  *param_3 = iVar2;
  param_3[1] = iVar5;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = param_3;
  }
  if (piVar3 == piVar4) {
    *(int **)(param_1 + 8) = param_3;
  }
  else {
    *(int **)param_3[1] = param_3;
  }
  iVar2 = __stack_chk_guard;
  piVar3[1] = 0;
  *piVar3 = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  cJSON_Delete(piVar3);
  return;
}
