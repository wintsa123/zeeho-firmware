// 功能：实现 cJSON_AddItemToArray：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cJSON_AddItemToArray
// 地址：0x2bda94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_AddItemToArray(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  if (param_2 != 0) {
    piVar2 = *(int **)(param_1 + 8);
    if (*(int **)(param_1 + 8) == (int *)0x0) {
      *(int *)(param_1 + 8) = param_2;
    }
    else {
      while ((int *)*piVar2 != (int *)0x0) {
        piVar2 = (int *)*piVar2;
      }
      *piVar2 = param_2;
      *(int **)(param_2 + 4) = piVar2;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
