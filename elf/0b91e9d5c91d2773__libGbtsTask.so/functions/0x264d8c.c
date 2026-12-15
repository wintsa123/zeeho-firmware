// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、tbdaddr_copy_to_bd_addr、__stack_chk_fail、send_to_hci，操作全局量 DAT_0047f394，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00264d8c
// 地址：0x264d8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00264d8c(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  bool bVar6;

  iVar2 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
  tbdaddr_copy_to_bd_addr(puVar4 + 2,param_1);
  *(undefined1 *)(puVar4 + 6) = *param_2;
  uVar5 = (uint)DAT_0047f394;
  *(bool *)((int)puVar4 + 0xd) = *(int *)(param_2 + 4) != 0;
  uVar5 = uVar5 << 0x1a;
  bVar6 = (int)uVar5 < 0;
  if (bVar6) {
    uVar5 = (uint)(byte)param_2[3];
  }
  uVar1 = param_2[2];
  if (bVar6) {
    param_2[3] = (byte)uVar5 | 1;
  }
  *puVar4 = 0x42b;
  *(undefined1 *)(puVar4 + 1) = 4;
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(puVar4 + 7) = uVar1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar4);
  return;
}
