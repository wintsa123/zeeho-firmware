// 功能：实现 cJSON_GetObjectItem：查询、读取或获取所需数据；调用 FUN_002bc620、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cJSON_GetObjectItem
// 地址：0x2bda50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_GetObjectItem(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  piVar3 = *(int **)(param_1 + 8);
  while ((piVar3 != (int *)0x0 && (iVar2 = FUN_002bc620(piVar3[8],param_2), iVar2 != 0))) {
    piVar3 = (int *)*piVar3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar3);
  }
  return;
}
