// 功能：实现 cJSON_AddItemToObjectCS：设置、写入或发送数据；调用 __stack_chk_fail，操作全局量 DAT_004784f0，根据条件分支处理，包含循环遍历。
// 名称：cJSON_AddItemToObjectCS
// 地址：0x2bdb34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_AddItemToObjectCS(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  if (param_3 == 0) {
    return;
  }
  uVar5 = *(uint *)(param_3 + 0xc);
  if ((-1 < (int)(uVar5 << 0x16)) && (*(int *)(param_3 + 0x20) != 0)) {
    (*DAT_004784f0)();
    uVar5 = *(uint *)(param_3 + 0xc);
  }
  iVar2 = __stack_chk_guard;
  *(uint *)(param_3 + 0xc) = uVar5 | 0x200;
  *(undefined4 *)(param_3 + 0x20) = param_2;
  iVar3 = __stack_chk_guard;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (param_3 != 0) {
    piVar4 = *(int **)(param_1 + 8);
    if (*(int **)(param_1 + 8) == (int *)0x0) {
      *(int *)(param_1 + 8) = param_3;
    }
    else {
      while ((int *)*piVar4 != (int *)0x0) {
        piVar4 = (int *)*piVar4;
      }
      *piVar4 = param_3;
      *(int **)(param_3 + 4) = piVar4;
    }
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
