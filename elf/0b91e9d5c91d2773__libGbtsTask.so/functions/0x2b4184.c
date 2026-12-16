// 功能：实现 CsrUtf16StringToUint32：处理相关业务逻辑；调用 CsrUtf16StrLen、__stack_chk_fail，操作全局量 LAB_002b41ee，根据条件分支处理，包含循环遍历。
// 名称：CsrUtf16StringToUint32
// 地址：0x2b4184
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf16StringToUint32(int param_1)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrUtf16StrLen();
  if (uVar2 - 1 < 10) {
    uVar3 = 0;
    puVar6 = (ushort *)(param_1 + -2);
    uVar4 = 0;
    do {
      puVar6 = puVar6 + 1;
      uVar5 = *puVar6 - 0x30;
      if ((9 < (uVar5 & 0xffff)) || (0x19999999 < uVar4 || 0x35 < *puVar6 && uVar4 == 0x19999999))
      goto LAB_002b41ee;
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 * 10 + uVar5;
    } while ((uVar3 & 0xffff) < (uint)uVar2);
  }
  else {
LAB_002b41ee:
    uVar4 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
