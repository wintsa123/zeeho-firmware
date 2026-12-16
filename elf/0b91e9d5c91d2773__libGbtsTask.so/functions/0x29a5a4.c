// 功能：实现 CsrGetThreadIndex：查询、读取或获取所需数据；调用 CsrThreadGetHandle、CsrThreadEqual、__stack_chk_fail，操作全局量 DAT_00485c24、LAB_0029a5ca，根据条件分支处理，包含循环遍历。
// 名称：CsrGetThreadIndex
// 地址：0x29a5a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrGetThreadIndex(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_20 [4];
  int local_1c;

  local_1c = __stack_chk_guard;
  if ((DAT_00485c24 != 0) && (iVar1 = CsrThreadGetHandle(auStack_20), iVar1 == 0)) {
    uVar3 = 0;
    do {
      uVar2 = uVar3 & 0xff;
      if ((*(char *)(DAT_00485c24 + uVar3 * 0x240 + 0x238) != '\0') &&
         (iVar1 = CsrThreadEqual(DAT_00485c24 + uVar3 * 0x240 + 0x230,auStack_20), iVar1 == 0))
      goto LAB_0029a5ca;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0xf);
  }
  uVar2 = 0xff;
LAB_0029a5ca:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
