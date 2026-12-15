// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，操作全局量 DAT_0047f2b0、LAB_001bc1a2，根据条件分支处理，包含循环遍历。
// 名称：FUN_001bc144
// 地址：0x1bc144
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001bc144(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  short sVar9;

  iVar3 = __stack_chk_guard;
  sVar9 = 0;
  iVar7 = 0;
  psVar8 = &DAT_0047f2b0;
  do {
    sVar1 = *psVar8;
    if ((sVar1 != sVar9) && (psVar8[2] != 0xb0f)) {
      if (iVar7 == 0) {
LAB_001bc1a2:
        puVar4 = (undefined2 *)CsrPmemAlloc(8);
        uVar2 = DAT_0047f2ac;
        if (param_1 == 0x108) {
          puVar4[2] = DAT_0047f2e2;
          puVar4[3] = uVar2;
        }
        else {
          *(undefined1 *)puVar4 = 0;
          *(undefined1 *)((int)puVar4 + 1) = 0;
          *(undefined1 *)(puVar4 + 1) = 0;
          *(undefined1 *)((int)puVar4 + 3) = 0;
          *(undefined1 *)(puVar4 + 2) = 0;
          *(undefined1 *)((int)puVar4 + 5) = 0;
          *(undefined1 *)(puVar4 + 3) = 0;
          *(undefined1 *)((int)puVar4 + 7) = 0;
        }
        puVar4[1] = sVar1;
        *puVar4 = (short)param_1;
        CsrSchedMessagePut(sVar1,0x111,puVar4);
        sVar9 = sVar1;
      }
      else if (DAT_0047f2b0 != sVar1) {
        psVar5 = &DAT_0047f2b0;
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          if (iVar6 == iVar7) goto LAB_001bc1a2;
          psVar5 = psVar5 + 5;
        } while (*psVar5 != sVar1);
      }
    }
    iVar7 = iVar7 + 1;
    psVar8 = psVar8 + 5;
    if (iVar7 == 5) {
      if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}
