// 功能：实现 cJSON_DetachItemFromObject：清理、释放相关资源或注销对象；调用 __stack_chk_fail、FUN_002bc620、cJSON_DetachItemFromArray，操作全局量 LAB_002bdd0a，根据条件分支处理，包含循环遍历。
// 名称：cJSON_DetachItemFromObject
// 地址：0x2bdcac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_DetachItemFromObject(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  piVar3 = *(int **)(param_1 + 8);
  iVar4 = 0;
  do {
    if (piVar3 == (int *)0x0) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
LAB_002bdd0a:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(0);
    }
    iVar2 = FUN_002bc620(piVar3[8],param_2);
    if (iVar2 == 0) {
      if (iVar1 == __stack_chk_guard) {
        cJSON_DetachItemFromArray(param_1,iVar4);
        return;
      }
      goto LAB_002bdd0a;
    }
    piVar3 = (int *)*piVar3;
    iVar4 = iVar4 + 1;
  } while( true );
}
