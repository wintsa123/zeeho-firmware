// 功能：实现 CsrBtSdGattDbRemoveSubscriber：清理、释放相关资源或注销对象；调用 __stack_chk_fail，操作全局量 LAB_00195532，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdGattDbRemoveSubscriber
// 地址：0x1954f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDbRemoveSubscriber(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  bVar4 = *(byte *)(param_1 + 0x40);
  uVar5 = (uint)bVar4;
  if (uVar5 != 0) {
    if (*(ushort *)(param_1 + 0x42) == param_2) {
      uVar6 = 0;
    }
    else {
      puVar3 = (ushort *)(param_1 + 0x42);
      uVar2 = 1;
      do {
        uVar6 = uVar2;
        if (uVar5 <= (uVar6 & 0xff)) goto LAB_00195532;
        puVar3 = puVar3 + 1;
        uVar2 = uVar6 + 1;
      } while (*puVar3 != param_2);
    }
    bVar4 = (byte)(uVar5 - 1);
    *(byte *)(param_1 + 0x40) = bVar4;
    *(undefined2 *)(param_1 + uVar6 * 2 + 0x42) =
         *(undefined2 *)(param_1 + (uVar5 - 1 & 0xff) * 2 + 0x42);
  }
LAB_00195532:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((int)(char)bVar4);
  }
  return;
}
