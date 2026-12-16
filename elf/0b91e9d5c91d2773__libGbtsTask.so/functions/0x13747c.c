// 功能：实现 bd_addr_to_str：处理相关业务逻辑；调用 char_for_nibble、__stack_chk_fail，操作全局量 DAT_0047db59、DAT_0047db48，根据条件分支处理，包含循环遍历。
// 名称：bd_addr_to_str
// 地址：0x13747c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void bd_addr_to_str(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  byte *pbVar4;

  iVar1 = __stack_chk_guard;
  pbVar4 = (byte *)(param_1 + -1);
  iVar3 = 0x47db4b;
  do {
    pbVar4 = pbVar4 + 1;
    uVar2 = char_for_nibble(*pbVar4 >> 4);
    *(undefined1 *)(iVar3 + -3) = uVar2;
    uVar2 = char_for_nibble(*pbVar4 & 0xf);
    *(undefined1 *)(iVar3 + -1) = 0x3a;
    *(undefined1 *)(iVar3 + -2) = uVar2;
    iVar3 = iVar3 + 3;
  } while (pbVar4 != (byte *)(param_1 + 5));
  DAT_0047db59 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(&DAT_0047db48);
  }
  return;
}
