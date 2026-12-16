// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut，操作全局量 DAT_0047f2b0、LAB_001bb9d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_001bb9a4
// 地址：0x1bb9a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001bb9a4(uint param_1,ushort *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  int iVar7;

  iVar3 = __stack_chk_guard;
  iVar7 = 0;
  puVar5 = &DAT_0047f2b0;
  while (((((ushort)puVar5[1] != param_1 || (puVar5[2] != *param_2)) || (puVar5[3] != param_2[1]))
         || (puVar5[4] != param_2[2]))) {
    iVar7 = iVar7 + 1;
    puVar5 = puVar5 + 5;
    if (iVar7 == 5) {
      uVar4 = 0;
LAB_001bb9d0:
      if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar4);
      }
      return;
    }
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(8);
  uVar2 = *param_2;
  uVar1 = (&DAT_0047f2b0)[iVar7 * 5];
  *(undefined4 *)(puVar5 + 2) = param_3;
  if ((uVar2 & 0x100) == 0) {
    uVar6 = 0x10e;
  }
  else {
    uVar6 = 0x110;
  }
  *puVar5 = uVar6;
  puVar5[1] = uVar1;
  CsrSchedMessagePut(uVar1,0x111,puVar5);
  uVar4 = 1;
  goto LAB_001bb9d0;
}
