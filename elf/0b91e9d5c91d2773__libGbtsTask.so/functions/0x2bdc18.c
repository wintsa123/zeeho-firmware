// 功能：实现 cJSON_DetachItemFromArray：清理、释放相关资源或注销对象；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cJSON_DetachItemFromArray
// 地址：0x2bdc18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_DetachItemFromArray(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  iVar1 = __stack_chk_guard;
  piVar5 = *(int **)(param_1 + 8);
  iVar2 = 0;
  if (piVar5 != (int *)0x0) {
    iVar2 = param_2;
  }
  piVar4 = piVar5;
  if ((piVar5 != (int *)0x0 && param_2 != 0) && -1 < iVar2) {
    do {
      piVar4 = (int *)*piVar4;
      param_2 = param_2 + -1;
      iVar2 = 0;
      if (piVar4 != (int *)0x0) {
        iVar2 = param_2;
      }
    } while ((piVar4 != (int *)0x0 && param_2 != 0) && -1 < iVar2);
  }
  if (piVar4 != (int *)0x0) {
    piVar3 = (int *)piVar4[1];
    if (piVar3 != (int *)0x0) {
      *piVar3 = *piVar4;
    }
    iVar2 = *piVar4;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar3;
    }
    if (piVar4 == piVar5) {
      *(int *)(param_1 + 8) = iVar2;
    }
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar4);
  }
  return;
}
