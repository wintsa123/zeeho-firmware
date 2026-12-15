// 功能：实现 CsrMessageQueuePush：输出日志或调试信息；调用 CsrPmemAlloc、__stack_chk_fail，操作全局量 LAB_002b5d08、LAB_002b5cf8，根据条件分支处理，包含循环遍历。
// 名称：CsrMessageQueuePush
// 地址：0x2b5cb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMessageQueuePush(undefined4 *param_1,ushort param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  uint uVar5;
  ushort *puVar6;

  iVar1 = __stack_chk_guard;
  puVar3 = (ushort *)*param_1;
  if (puVar3 == (ushort *)0x0) {
    puVar6 = (ushort *)CsrPmemAlloc(0x808);
    *param_1 = puVar6;
LAB_002b5d08:
    *puVar6 = 0x100;
    uVar5 = 0;
    uVar4 = 1;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
  }
  else {
    puVar6 = *(ushort **)(puVar3 + 2);
    if (puVar6 == (ushort *)0x0) {
      uVar5 = (uint)puVar3[1];
      puVar6 = puVar3;
      if (*puVar3 <= uVar5) {
LAB_002b5cf8:
        puVar6 = (ushort *)CsrPmemAlloc(0x808);
        *(ushort **)(puVar3 + 2) = puVar6;
        goto LAB_002b5d08;
      }
    }
    else {
      uVar5 = (uint)puVar6[1];
      puVar3 = puVar6;
      if (*puVar6 == uVar5) {
        do {
          puVar6 = *(ushort **)(puVar3 + 2);
          if (puVar6 == (ushort *)0x0) goto LAB_002b5cf8;
          uVar5 = (uint)puVar6[1];
          puVar3 = puVar6;
        } while (*puVar6 == uVar5);
      }
    }
    uVar4 = (short)uVar5 + 1;
  }
  iVar2 = __stack_chk_guard;
  puVar6[uVar5 * 4 + 4] = param_2;
  puVar6[1] = uVar4;
  *(undefined4 *)(puVar6 + uVar5 * 4 + 6) = param_3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
