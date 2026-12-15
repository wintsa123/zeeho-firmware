// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015076c
// 地址：0x15076c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015076c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *param_1;
  uVar2 = (uint)*(ushort *)(iVar5 + 10) - param_2;
  uVar3 = param_3 << (uVar2 & 0xff) | *(uint *)(iVar5 + 0xc);
  *(short *)(iVar5 + 10) = (short)uVar2;
  *(uint *)(iVar5 + 0xc) = uVar3;
  if ((uVar2 & 0xffff) < 0x11) {
    puVar4 = *(undefined1 **)(iVar5 + 0x10);
    *(undefined1 **)(iVar5 + 0x10) = puVar4 + 1;
    *puVar4 = (char)(uVar3 >> 0x18);
    iVar5 = *param_1;
    puVar4 = *(undefined1 **)(iVar5 + 0x10);
    *(undefined1 **)(iVar5 + 0x10) = puVar4 + 1;
    *puVar4 = (char)*(undefined2 *)(iVar5 + 0xe);
    iVar5 = *param_1;
    *(short *)(iVar5 + 10) = *(short *)(iVar5 + 10) + 0x10;
    *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) << 0x10;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
