// 功能：实现 is_a2dp_playing_by_addr：检查条件或比较数据并返回判断结果；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_0011d4a4，根据条件分支处理，包含循环遍历。
// 名称：is_a2dp_playing_by_addr
// 地址：0x11d460
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void is_a2dp_playing_by_addr(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar1 = Av2Instance;
  if (Av2Instance != 0 && param_1 != 0) {
    iVar5 = 0;
    iVar6 = Av2Instance + 0x110;
    do {
      iVar4 = CsrBtBdAddrEq(param_1,iVar6);
      if (iVar4 != 0) {
        bVar3 = *(char *)(iVar1 + iVar5 * 0x30 + 0x25) == '\x03';
        goto LAB_0011d4a4;
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 8;
    } while (iVar5 != 3);
  }
  bVar3 = false;
LAB_0011d4a4:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}
