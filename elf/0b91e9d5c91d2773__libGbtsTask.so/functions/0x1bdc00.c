// 功能：实现 CircBufferGet：查询、读取或获取所需数据；调用 __stack_chk_fail，操作全局量 LAB_001bdc22、LAB_001bdc52，根据条件分支处理，包含循环遍历。
// 名称：CircBufferGet
// 地址：0x1bdc00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CircBufferGet(uint *param_1,undefined2 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  uVar2 = __stack_chk_guard;
  uVar10 = *param_1;
  uVar6 = param_1[1];
  if (uVar10 < uVar6) {
    uVar5 = (param_1[4] + uVar10) - uVar6;
LAB_001bdc22:
    uVar8 = param_1[2];
    if ((int)uVar8 <= (int)uVar5) {
      if (0 < (int)uVar8) {
        uVar9 = param_1[4];
        uVar5 = param_1[6];
        puVar3 = param_2;
        do {
          iVar1 = uVar6 * 2;
          uVar6 = uVar6 + 1;
          if (uVar6 == uVar9) {
            uVar6 = 0;
          }
          puVar4 = puVar3 + 1;
          *puVar3 = *(undefined2 *)(uVar5 + iVar1);
          puVar3 = puVar4;
        } while (puVar4 != param_2 + uVar8);
        param_1[1] = uVar6;
      }
      if (uVar10 == uVar6) {
        uVar7 = 2;
        *(undefined1 *)(param_1 + 5) = 0;
      }
      else {
        uVar7 = 2;
      }
      goto LAB_001bdc52;
    }
  }
  else {
    uVar5 = __stack_chk_guard;
    if (uVar10 != uVar6) {
      uVar5 = uVar10 - uVar6;
    }
    if (uVar6 < uVar10) goto LAB_001bdc22;
    if ((char)param_1[5] == '\x01') {
      uVar5 = param_1[4];
      goto LAB_001bdc22;
    }
  }
  uVar7 = 3;
LAB_001bdc52:
  if (uVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
