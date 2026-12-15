// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，操作全局量 LAB_000fbf5e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000fbf30
// 地址：0xfbf30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000fbf30(char *param_1,uint param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;

  iVar2 = __stack_chk_guard;
  if (param_2 == 0) {
LAB_000fbf5e:
    *param_3 = 0;
  }
  else {
    if (*param_1 == '\"') {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
      pcVar4 = param_1;
      do {
        uVar3 = uVar3 + 1 & 0xffff;
        if (uVar3 == param_2) goto LAB_000fbf5e;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar4 != '\"');
      uVar3 = uVar3 + 1 & 0xffff;
    }
    pcVar4 = param_1 + uVar3;
    *param_3 = pcVar4;
    if (uVar3 < param_2) {
      cVar1 = param_1[uVar3];
      while (cVar1 != '\"') {
        uVar3 = uVar3 + 1 & 0xffff;
        if (param_2 <= uVar3) {
          pcVar4 = param_1 + uVar3;
          break;
        }
        pcVar4 = param_1 + uVar3;
        cVar1 = param_1[uVar3];
      }
    }
    *pcVar4 = '\0';
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
