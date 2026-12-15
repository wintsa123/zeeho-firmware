// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00270654
// 地址：0x270654
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00270654(undefined4 *param_1,ushort param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  ushort *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (ushort *)*param_1;
  if (puVar3 != (ushort *)0x0) {
    if (param_3 == 0) {
      param_2 = param_2 & 0xffa6;
    }
    else {
      param_2 = param_2 & 0xffc9;
    }
    uVar2 = *puVar3 & ~param_2;
    *puVar3 = uVar2;
    if ((uVar2 & 4) == 0) {
      CsrPmemFree(*(undefined4 *)(puVar3 + 8));
      uVar2 = *puVar3;
      puVar3[8] = 0;
      puVar3[9] = 0;
    }
    if ((uVar2 & 8) == 0) {
      CsrPmemFree(*(undefined4 *)(puVar3 + 10));
      uVar2 = *puVar3;
      puVar3[10] = 0;
      puVar3[0xb] = 0;
    }
    if ((uVar2 & 0x20) == 0) {
      CsrPmemFree(*(undefined4 *)(puVar3 + 0xe));
      puVar3[0xe] = 0;
      puVar3[0xf] = 0;
      if (*puVar3 == 0) {
        CsrPmemFree(puVar3);
        *param_1 = 0;
      }
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
