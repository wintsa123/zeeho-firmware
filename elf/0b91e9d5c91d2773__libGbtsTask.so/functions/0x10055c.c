// 功能：实现 validate_data：检查条件或比较数据并返回判断结果；调用 __stack_chk_fail，操作全局量 LAB_00100594、LAB_00100584，根据条件分支处理，包含循环遍历。
// 名称：validate_data
// 地址：0x10055c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void validate_data(char *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;

  iVar2 = __stack_chk_guard;
  uVar4 = 0;
  if (param_2 != 0) {
    uVar4 = 0;
    uVar3 = 0;
    pcVar6 = param_1;
LAB_00100594:
    do {
      cVar1 = *pcVar6;
      if ((int)uVar4 < (int)(param_2 - 1)) {
        if (cVar1 != '\r') goto LAB_00100584;
        if (pcVar6[1] != '\n') {
          param_1[uVar3] = '\n';
          goto LAB_001005a6;
        }
      }
      else {
        if (cVar1 == '\r') {
          param_1[uVar3] = '\n';
LAB_001005a6:
          uVar3 = uVar3 + 1 & 0xffff;
          uVar4 = uVar4 + 1;
          pcVar6 = pcVar6 + 1;
          if (param_2 <= (uVar4 & 0xffff)) break;
          goto LAB_00100594;
        }
LAB_00100584:
        param_1[uVar3] = cVar1;
        uVar3 = uVar3 + 1 & 0xffff;
      }
      uVar4 = uVar4 + 1;
      pcVar6 = pcVar6 + 1;
    } while ((uVar4 & 0xffff) < param_2);
    if (uVar3 < 2) goto LAB_001005ec;
    uVar4 = 0;
    uVar5 = 0;
    do {
      while (((pcVar6 = param_1 + uVar5, (int)uVar5 < (int)(uVar3 - 1) && (*pcVar6 == '=')) &&
             (param_1[uVar5 + 1] == '\n'))) {
        uVar5 = (uVar5 + 1 & 0xffff) + 1 & 0xffff;
        if (uVar3 <= uVar5) goto LAB_001005ea;
      }
      uVar5 = uVar5 + 1 & 0xffff;
      param_1[uVar4] = *pcVar6;
      uVar4 = uVar4 + 1 & 0xffff;
    } while (uVar5 < uVar3);
  }
LAB_001005ea:
  uVar3 = uVar4;
LAB_001005ec:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
