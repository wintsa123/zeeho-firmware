// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、SDS_create_pdu_header、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00259224
// 地址：0x259224
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00259224(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;

  iVar3 = __stack_chk_guard;
  iVar1 = sdscb;
  *(undefined2 *)(sdscb + 0x24) = 10;
  uVar4 = CsrPmemAlloc(10);
  iVar2 = sdscb;
  *(undefined4 *)(iVar1 + 0x20) = uVar4;
  SDS_create_pdu_header(**(char **)(iVar2 + 0x18) + '\x01',5);
  iVar1 = sdscb;
  bVar5 = iVar3 != __stack_chk_guard;
  *(undefined1 *)(*(int *)(sdscb + 0x20) + 5) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x20) + 6) = 2;
  *(undefined1 *)(*(int *)(iVar1 + 0x20) + 7) = 0x35;
  *(undefined1 *)(*(int *)(iVar1 + 0x20) + 8) = 0;
  *(undefined1 *)(*(int *)(iVar1 + 0x20) + 9) = 0;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
