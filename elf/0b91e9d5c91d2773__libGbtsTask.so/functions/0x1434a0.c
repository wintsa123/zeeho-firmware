// 功能：实现 spp_get_connection_by_addr_ex：查询、读取或获取所需数据；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_001434e6，根据条件分支处理，包含循环遍历。
// 名称：spp_get_connection_by_addr_ex
// 地址：0x1434a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_get_connection_by_addr_ex(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  if (sppAppInstCount != 0) {
    uVar3 = 0;
    do {
      iVar2 = CsrBtBdAddrEq(param_1,*(int *)(sppAppInstData + uVar3 * 4) + 0x34);
      if ((iVar2 != 0) && (*(byte *)(*(int *)(sppAppInstData + uVar3 * 4) + 0x19) < 3))
      goto LAB_001434e6;
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < sppAppInstCount);
  }
  uVar3 = 0xff;
LAB_001434e6:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
