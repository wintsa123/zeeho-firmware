// 功能：实现 cJSON_ReplaceItemInObject：处理相关业务逻辑；调用 __stack_chk_fail、FUN_002bc620、FUN_002bc208、cJSON_Delete，操作全局量 LAB_002bdea2，根据条件分支处理，包含循环遍历。
// 名称：cJSON_ReplaceItemInObject
// 地址：0x2bde38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_ReplaceItemInObject(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar6 = __stack_chk_guard;
  piVar4 = *(int **)(param_1 + 8);
  iVar5 = 0;
  do {
    if (piVar4 == (int *)0x0) {
      if (iVar6 == __stack_chk_guard) {
        return;
      }
LAB_002bdea2:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar1 = FUN_002bc620(piVar4[8],param_2);
    if (iVar1 == 0) {
      iVar2 = FUN_002bc208(param_2);
      iVar1 = __stack_chk_guard;
      param_3[8] = iVar2;
      iVar2 = __stack_chk_guard;
      if (iVar6 == iVar1) {
        piVar4 = *(int **)(param_1 + 8);
        iVar6 = 0;
        if (piVar4 != (int *)0x0) {
          iVar6 = iVar5;
        }
        piVar3 = piVar4;
        if ((piVar4 != (int *)0x0 && iVar5 != 0) && -1 < iVar6) {
          do {
            piVar3 = (int *)*piVar3;
            iVar5 = iVar5 + -1;
            iVar6 = 0;
            if (piVar3 != (int *)0x0) {
              iVar6 = iVar5;
            }
          } while ((piVar3 != (int *)0x0 && iVar5 != 0) && -1 < iVar6);
        }
        if (piVar3 == (int *)0x0) {
          return;
        }
        iVar5 = *piVar3;
        iVar6 = piVar3[1];
        *param_3 = iVar5;
        param_3[1] = iVar6;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 4) = param_3;
        }
        if (piVar3 == piVar4) {
          *(int **)(param_1 + 8) = param_3;
        }
        else {
          *(int **)param_3[1] = param_3;
        }
        iVar5 = __stack_chk_guard;
        piVar3[1] = 0;
        *piVar3 = 0;
        if (iVar2 != iVar5) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        cJSON_Delete(piVar3);
        return;
      }
      goto LAB_002bdea2;
    }
    piVar4 = (int *)*piVar4;
    iVar5 = iVar5 + 1;
  } while( true );
}
