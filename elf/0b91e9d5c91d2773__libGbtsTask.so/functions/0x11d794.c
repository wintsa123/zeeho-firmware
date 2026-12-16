// 功能：实现 a2dp_get_connection：查询、读取或获取所需数据；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_0011d7bc、LAB_0011d7f2，根据条件分支处理，包含循环遍历。
// 名称：a2dp_get_connection
// 地址：0x11d794
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void a2dp_get_connection(int param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  if (Av2Instance == 0 || param_1 == 0) {
LAB_0011d7bc:
    uVar3 = 0xff;
  }
  else {
    uVar6 = 0;
    iVar7 = Av2Instance + 0x110;
    iVar4 = Av2Instance;
    if (*(char *)(Av2Instance + 0x25) != '\0') goto LAB_0011d7f2;
    do {
      do {
        uVar6 = uVar6 + 1;
        iVar5 = iVar4 + 0x30;
        iVar7 = iVar7 + 8;
        if (uVar6 == 3) goto LAB_0011d7bc;
        pcVar1 = (char *)(iVar4 + 0x55);
        iVar4 = iVar5;
      } while (*pcVar1 == '\0');
LAB_0011d7f2:
      uVar3 = uVar6 & 0xff;
      iVar5 = CsrBtBdAddrEq(param_1,iVar7);
    } while (iVar5 == 0);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
