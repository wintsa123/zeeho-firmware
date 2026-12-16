// 功能：实现 Nvs_FindInList：查询、读取或获取所需数据；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 DAT_0047a7c4、LAB_0010181a，根据条件分支处理，包含循环遍历。
// 名称：Nvs_FindInList
// 地址：0x1017d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Nvs_FindInList(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  uVar3 = 0;
  puVar4 = &DAT_0047a7c4;
  do {
    uVar5 = uVar3 & 0xff;
    if ((*(char *)(puVar4 + -1) != '\0') && (iVar2 = CsrBtBdAddrEq(param_1,puVar4), iVar2 != 0))
    goto LAB_0010181a;
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 3;
  } while (uVar3 != 10);
  uVar5 = 0xff;
LAB_0010181a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
