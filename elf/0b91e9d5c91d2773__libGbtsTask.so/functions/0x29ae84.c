// 功能：实现 CsrSchedMessageGet：输出日志或调试信息；调用 CsrGetThreadIndex、CsrPanic、CsrPmemFree、__stack_chk_fail，使用字符串 "CsrSchedMessageGet not called from scheduler …"，并访问全局量 DAT_00485c24，根据条件分支处理。
// 名称：CsrSchedMessageGet
// 地址：0x29ae84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSchedMessageGet(undefined2 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrGetThreadIndex();
  if (0xe < uVar2) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,0,"CsrSchedMessageGet not called from scheduler thread");
  }
  iVar6 = DAT_00485c24 + uVar2 * 0x240;
  iVar5 = (*(ushort *)(iVar6 + 2) & 0x7ff) * 0x1c + *(int *)(iVar6 + 0x10);
  puVar7 = *(undefined4 **)(iVar5 + 0x10);
  if (puVar7 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    if (param_1 != (undefined2 *)0x0) {
      *param_1 = *(undefined2 *)(puVar7 + 3);
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = puVar7[1];
    }
    puVar4 = *(undefined4 **)(iVar5 + 0x14);
    bVar8 = puVar4 == puVar7;
    if (bVar8) {
      puVar4 = (undefined4 *)0x0;
    }
    *(undefined4 *)(iVar5 + 0x10) = *puVar7;
    if (bVar8) {
      *(undefined4 **)(iVar5 + 0x14) = puVar4;
    }
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
    if (*(byte *)(iVar6 + 8) < 10) {
      uVar3 = 1;
      *puVar7 = *(undefined4 *)(iVar6 + 0xc);
      *(undefined4 **)(iVar6 + 0xc) = puVar7;
      *(char *)(iVar6 + 8) = *(char *)(iVar6 + 8) + '\x01';
    }
    else {
      CsrPmemFree(puVar7);
      uVar3 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
